/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags[100,102,103,150]: -O2 -frename-registers -fno-builtin */
/* cflags: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "likely.h"
#include "lfatfs_decls.h"

/* SCE assert helper (lflash.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers loaded in the prologue. */
static inline void lflashAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_0000D874, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION < 201
#if FW_VERSION == 152
#define NODE_ATTACH(iob, out, unit, path, par) node_attach((iob), (out), (unit), (path), (par))
#else
#define NODE_ATTACH(iob, out, unit, path, par) node_attach((out), (unit), (path), (par))
#endif
/* the cluster number is not an end-of-chain mark */
#if FW_VERSION < 150
#define FAT_CLUS_OK(unit, clus) (((clus) | ~(unit)->fatMask) < 0xFFFFFFF6U)
#else
#define FAT_CLUS_OK(unit, clus) ((s32)((clus) | ~(unit)->fatMask) < -10)
#endif
/* finds the mounted unit of an iob */
static inline s32 iob2unit(SceIoIob *iob, UFatUnit **out) {
    s32 unitNum = iob->i_unit;
    UFatUnit *unit;

#if FW_VERSION == 152
    if (unitNum < 0 || unitNum >= D_0000EA74) {
        Kprintf(D_0000D32C, D_0000D358, unitNum);
        return 0x80010018;
    }
    unit = &D_0000EA78[unitNum];
#else
    if (unitNum < 0 || unitNum >= D_0000D604) {
        Kprintf(D_0000D218, D_0000D244, unitNum);
        return 0x80010018;
    }
    unit = &D_0000D608[unitNum];
#endif
    if (!(unit->flags & 1)) {
        return 0x80020321;
    }
    *out = unit;
    return 0;
}

/* writes the free cluster count and the search start to the FSInfo sector */
static inline void sync_fsinfo(UFatUnit *unit) {
    s32 info[2];

    if (unit->fsInfoSector != 0) {
        info[0] = unit->freeCount;
        info[1] = unit->nextFree;
        func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, info, sizeof(info));
    }
}

static inline u16 fat_get_le16(const u8 *p) {
    return (p[1] << 8) | p[0];
}

static inline u16 tm_to_fat_date(const u8 *tm) {
    return (u16)(((fat_get_le16(tm + 6) - 1980) << 9) | ((tm[5] << 5) & 0x1E0) | (tm[4] & 0x1F));
}

static inline u16 tm_to_fat_time(const u8 *tm) {
    return (u16)((tm[3] << 11) | ((tm[2] << 5) & 0x7F0) | ((tm[1] >> 1) & 0x1F));
}

static inline void fat_store_le16(u8 *p, u32 v) {
    p[0] = v;
    p[1] = v >> 8;
}

/* moves a buffer to the head of the buffer list */
static inline void buf_move_to_head(UFatBuf *b) {
    if (b->prev != NULL) {
        UFatBuf *next = b->next;
        if (next != NULL) {
            next->prev = b->prev;
        } else {
            D_0000D61C = b->prev;
        }
        b->prev->next = next;
        D_0000D618->prev = b;
        b->prev = NULL;
        b->next = D_0000D618;
        D_0000D618 = b;
    }
}

/* takes a node off the list of open nodes */
static inline void node_detach(UFatNode *node) {
    if (node != NULL) {
        UFatNode *next = node->next;
        UFatNode *prev = node->prev;

        node->unit->nodeCount--;
        if (next != NULL) {
            next->prev = prev;
        } else {
            D_0000D610 = prev;
        }
        if (node->prev != NULL) {
            node->prev->next = next;
        } else {
            D_0000D60C = next;
        }
        node->next = D_0000D614;
        D_0000D614 = node;
    }
}
#endif

/* "not supported" status of the unimplemented lflash/UFat entries */

#if FW_VERSION >= 201
#define LFATFS_ENOTSUP 0x80010086
#else
#define LFATFS_ENOTSUP 0x8001B000
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000BF7C);
#endif

#if FW_VERSION >= 350
s32 func_00000000(s32 arg0) {
    if (arg0 != 0x200) {

    } else if (sceKernelLockMutex(D_0000E3D4, 1, NULL) == 0) {
        func_000004C4();
        sceKernelUnlockMutex(D_0000E3D4, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 340
s32 func_00000000_v340(s32 arg0) {
    if (arg0 != 0x200) {

    } else if (sceKernelLockMutex(D_0000E3D4, 1, NULL) == 0) {
        func_000004C4();
        sceKernelUnlockMutex(D_0000E3D4, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 330
s32 func_00000000_v330(s32 arg0) {
    if (arg0 != 0x200) {

    } else if (sceKernelLockMutex(D_0000E3D4, 1, NULL) == 0) {
        func_000004C4();
        sceKernelUnlockMutex(D_0000E3D4, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 311
s32 func_00000000_v311(s32 arg0) {
    if (arg0 != 0x200) {

    } else if (sceKernelLockMutex(D_0000E3D4, 1, NULL) == 0) {
        func_000004C4();
        sceKernelUnlockMutex(D_0000E3D4, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 310
s32 func_00000000_v310(s32 arg0) {
    if (arg0 != 0x200) {

    } else if (sceKernelLockMutex(D_0000E3D4, 1, NULL) == 0) {
        func_000004C4();
        sceKernelUnlockMutex(D_0000E3D4, 1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00000060);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000000F0);

INCLUDE_ASM("nonmatchings/lfatfs", func_000004C4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B264);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B268);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B27C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B29C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B2B4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B2CC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B2E4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B2F8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B30C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B320);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B338);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B350);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B368);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B3A0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B3B4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B3D4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B3DC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B3E4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B410);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B418);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B43C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B498);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B4D4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B4D8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B4E0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B4E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C4EC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C94C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00000658);
#endif

#if FW_VERSION < 201
/* long name of the directory entry being read */
extern u8 D_0000D62C[0x100];
s32 func_00000FF8(UFatUnit *unit, s32 cluster);
s32 func_00000F4C(u8 *name, u8 *sfn, s32 num, s32 clearAttr);
s32 func_00001258(u8 *name, u8 *sfn, s32 num, s32 clearAttr);
s32 func_00001620(const u8 *a, const char *b);
void func_000019E8(UFatUnit *u, u8 *buf);
s32 func_000017FC(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk);
s32 func_00001AF0(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk);
void func_00006894(const u8 *sfn, u8 *dst);

static inline UFatNode *node_alloc_inline(UFatUnit *unit, s32 dirCluster) {
    UFatNode *node = D_0000D614;
    if (node == NULL) {
        return NULL;
    }
    D_0000D614 = node->next;
    bzero(node, sizeof(UFatNode));
    node->unit = unit;
    unit->nodeCount++;
    node->prev = D_0000D610;
    node->curCluster = dirCluster;
    node->startCluster = dirCluster;
    if (D_0000D610 != NULL) {
        D_0000D610->next = node;
    } else {
        D_0000D60C = node;
    }
    D_0000D610 = node;
    node->next = NULL;
    return node;
}

static inline u32 dir_size_inline(UFatUnit *unit, u32 startClus) {
    if (startClus != 0) {
        u32 clus = startClus;
        s32 count = 0;
        while (FAT_CLUS_OK(unit, clus)) {
            clus = func_00000FF8(unit, clus);
            count++;
        }
        return count * unit->clusterSize;
    } else {
        return unit->rootEntries << 5;
    }
}

static inline s32 get_start_cluster_inline(UFatUnit *unit, const u8 *ent) {
    s32 clus = (((ent[0x15] << 8) | ent[0x14]) << 16) | ((ent[0x1B] << 8) | ent[0x1A]);
    if (clus == 0) {
        return unit->rootCluster;
    }
    return clus;
}

static inline s32 ufat_lfn_checksum(const u8 *p) {
#if FW_VERSION >= 151
    u32 chk = 0;
    s32 i = 0;
    while (i++ < 11) {
        chk = ((chk << 7) | (chk >> 1)) & 0xFF;
        chk = (chk + *p++) & 0xFF;
    }
    return chk;
#else
    u32 chk = 0;
    s32 i = 0;
    while (i++ < 11) {
        chk = (((chk << 7) | (chk >> 1)) + *p++) & 0xFF;
    }
    return chk;
#endif
}

/* compares the first component of a path with a long name; returns the rest of the path or NULL */
static inline const char *lfn_match(const char *path, const char *lfn) {
    const char *q = lfn;
    const char *p = path;

    while (*q != '\0' && *p != '\0' && *p != '/') {
        if (*q++ != *p++) {
            return NULL;
        }
    }
    if (*q == '\0' && (*p == '\0' || *p == '/')) {
        return p;
    }
    return NULL;
}
#endif

/* less than one directory entry was read */
#if FW_VERSION < 150
#define DIR_ENT_SHORT(n) ((u32)(n) < 0x20)
#else
#define DIR_ENT_SHORT(n) ((n) < 0x20)
#endif

#if FW_VERSION < 152
s32 func_00000000(u8 *entOut, UFatUnit *unit, const char *path, s32 startClus, s32 *parentClus, s32 *dirOff, s32 *lfnOff) {
    u8 ent[0x20];
    char shortName[0x10];
    UFatNode *node;
    s32 lfnChk = -1;
    s32 ret;

    node = node_alloc_inline(unit, startClus);
    if (node == NULL) {
        Kprintf("lfatfs.c:%s:Can't allocate node for path[%s].\n", "dir_lookup", path);
        return 0x80010018;
    }
    node->size = dir_size_inline(unit, node->startCluster);

    if (unit->nameMode != 1) {
        /* long names first */
        for (;;) {
            const char *next;
            u8 *lfn;

            ret = func_0000168C(node, ent, 0x20, 1);
            if (ret < 0) {
                goto out;
            }
            if (DIR_ENT_SHORT(ret) || ent[0] == 0) {
                break;
            }
            if (ent[0] == 0xE5) {
                goto reset;
            }
            if (ent[0xB] == 0xF) {
                if (lfnChk == -1) {
                    bzero(D_0000D62C, 0x100);
                }
#if FW_VERSION < 151
                lfnChk = func_000017FC(unit, D_0000D62C, ent, lfnChk);
#else
                lfnChk = func_00001AF0(unit, D_0000D62C, ent, lfnChk);
#endif
                continue;
            }
            if (ent[0xB] & 8) {
                goto reset;
            }
            if (lfnChk != ufat_lfn_checksum(ent)) {
                goto reset;
            }
            lfn = D_0000D62C;
            func_000019E8(unit, lfn);
            next = lfn_match(path, (const char *)lfn);
            if (next == NULL) {
                goto reset;
            }
            path = next;
            goto found;
reset:
            lfnChk = -1;
        }
        node->clusterOff = 0;
        node->curCluster = node->startCluster;
        node->pos = 0;
    }

#if FW_VERSION < 151
    ret = func_00000F4C(path, shortName, 0, 1);
#else
    ret = func_00001258(path, shortName, 0, 1);
#endif
    while (*path != '\0' && *path != '/') {
        path++;
    }
    if (ret == 0) {
        Kprintf("lfatfs.c:%s:SCE_LFATFS_ERROR_INVAL [%s][%s]\n", "dir_lookup", path, shortName);
        ret = 0x80010016;
        goto out;
    }
    if (ret == 3) {
        ret = 0x80010002;
        if (parentClus != NULL) {
            *parentClus = (*path == '\0') ? startClus : -1;
        }
        goto out;
    }
again:
    ret = func_0000168C(node, ent, 0x20, 1);
    if (ret < 0) {
        goto out;
    }
    if (DIR_ENT_SHORT(ret) || ent[0] == 0) {
        ret = 0x80010002;
        if (parentClus != NULL) {
            *parentClus = (*path == '\0') ? startClus : -1;
        }
        goto out;
    }
    if (ent[0] == 0xE5 || (ent[0xB] & 8) || !func_00001620(ent, shortName)) {
        goto again;
    }

found:
    if (*path == '\0' || (*path == '/' && path[1] == '\0')) {
        bcopy(ent, entOut, 0x20);
        ret = 0;
        if (parentClus != NULL) {
            *parentClus = (startClus == 0) ? 0 : node->curCluster;
        }
        if (dirOff != NULL) {
            *dirOff = ((startClus == 0) ? node->pos : node->clusterOff) - 0x20;
        }
        if (lfnOff != NULL) {
            *lfnOff = node->prevCluster;
        }
    } else if (ent[0xB] & 0x10) {
        s32 nextClus;

        node_detach(node);
        node = NULL;
        nextClus = get_start_cluster_inline(unit, ent);
        ret = func_00000000(entOut, unit, path + 1, nextClus, parentClus, dirOff, lfnOff);
    }

out:
    node_detach(node);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00000000);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CAC4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C9C4);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CA1C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CA28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CB3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
extern s32 D_0000EA74;
extern UFatUnit *D_0000EA78;
#define LF_NUNITS_05EC D_0000EA74
#define LF_UNITS_05EC D_0000EA78
#else
#define LF_NUNITS_05EC D_0000D604
#define LF_UNITS_05EC D_0000D608
#endif
s32 func_000005EC(void) {
    s32 i;

    for (i = 0; i < LF_NUNITS_05EC; i++) {
        UFatUnit *u = &LF_UNITS_05EC[i];

        if (u->flags & 1) {
            if (func_00005DC0(u) < 0)
                Kprintf("lfatfs.c:%s:fatbuf sync error\n", "sync_all_unit");
        }
    }
    func_00009150();
    return 0;
}
#undef LF_NUNITS_05EC
#undef LF_UNITS_05EC
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000005EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C5B4);
#endif

#if FW_VERSION == 271
s32 func_000006AC(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000EC14, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf("lfatfs.c:%s:sceKernelWaitSema -> 0x%08x\n", "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000005EC();
            sceKernelSignalSema(D_0000EC14, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_000006AC(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000EC14, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf(D_0000C5B4, "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000005EC();
            sceKernelSignalSema(D_0000EC14, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000006AC(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000E554, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf(D_0000C5B4, "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000005EC();
            sceKernelSignalSema(D_0000E554, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000006AC(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000D354, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf(D_0000C5B4, "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000005EC();
            sceKernelSignalSema(D_0000D354, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CA38);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000004C4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_00000584(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000E8F4, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf("lfatfs.c:%s:sceKernelWaitSema -> 0x%08x\n", "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000004C4();
            sceKernelSignalSema(D_0000E8F4, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00000584(s32 arg0) {
    s32 temp_v0;

    if (arg0 != 0x200) {

    } else {
        temp_v0 = sceKernelWaitSema(D_0000EB24, 1, NULL);
        if (temp_v0 != 0) {
            Kprintf("lfatfs.c:%s:sceKernelWaitSema -> 0x%08x\n", "_sceLfatfsSysEventHandler", temp_v0);
        } else {
            func_000004C4();
            sceKernelSignalSema(D_0000EB24, 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 151
/* option value: an unsigned decimal number */
static inline s32 opt_isdigit(u8 c) {
    return c >= '0' && c <= '9';
}

static inline s32 opt_atoi(const char *p, s32 *out) {
    s32 n = 0;

    for (; *p != '\0'; p++) {
        /* scaled before the digit test: reproduces the original source */
        n *= 10;
        if (!opt_isdigit(*p)) {
            return -1;
        }
        n += *p - '0';
    }
    *out = n;
    return 0;
}

static inline SceUID create_lock(const char *name) {
    SceUID id = sceKernelCreateSema(name, 0x101, 1, 1, NULL);

    if (id <= 0) {
        Kprintf("CreateSema -> %d\n", id);
    }
    return id;
}

/* usbfat driver setup: parses the options, allocates the unit/node/buffer tables from one block
   (units, nodes, buffer headers, sector data) and registers the driver */
#endif

#if FW_VERSION < 151
s32 func_00000604(s32 argc, char **argv) {
    s32 nUnits = 2;
    s32 nNodes = 40;
    s32 nBufs = 4;
    void *mem;
    s32 unitSize;
    s32 nodeSize;
    s32 bufSize;
    s32 total;
    s32 intr;
    s32 i;
    s32 j;
    s32 n;
    UFatUnit *unit;
    UFatNode *node;
    UFatBuf *buf;
    UFatBuf *first;
    UFatBuf *next;
    UFatBuf *prev;
    u8 *data;

    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strncmp("-unit=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nUnits) < 0) {
                return 1;
            }
        } else if (strncmp("-node=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nNodes) < 0) {
                return 1;
            }
        } else if (strncmp("-buf=", *argv, 5) == 0) {
            if (opt_atoi(*argv + 5, &nBufs) < 0) {
                return 1;
            }
        } else if (**argv != '\0') {
            goto usage;
        }
    }
    if (nUnits < 2 || nNodes < 40 || nBufs < 4) {
        goto usage;
    }
    unitSize = nUnits * sizeof(UFatUnit);
    nodeSize = nNodes * sizeof(UFatNode);
    bufSize = nBufs * (sizeof(UFatBuf) + 0x200);
    D_0000D354 = create_lock("SceLFatFs");
    if (D_0000D354 <= 0) {
        return 1;
    }
    intr = sceKernelCpuSuspendIntr();
    total = unitSize + nodeSize + bufSize;
    D_0000D350 = sceKernelCreateVpl("SceLFatFs", 1, 0x101, total * 2, NULL);
    mem = NULL;
    if (D_0000D350 > 0) {
        if (sceKernelTryAllocateVpl(D_0000D350, total, &mem) < 0) {
            mem = NULL;
        }
    }
    sceKernelCpuResumeIntr(intr);
    if (mem == NULL) {
        goto del_sema;
    }
    D_0000D604 = i = nUnits;
    D_0000D600 = mem;
    D_0000D608 = unit = mem;
    for (; i-- > 0; unit++) {
        unit->flags = 0;
    }
    /* mem is written back after every table: reproduces the original source */
    mem = unit;
    D_0000D614 = node = mem;
    for (j = nNodes; j-- > 0; node++) {
        node->next = j != 0 ? node + 1 : NULL;
    }
    mem = node;
    first = mem;
    /* the counter is set ahead of the loop: reproduces the original source */
    n = nBufs;
    buf = mem;
    data = (u8 *)(buf + nBufs);
    for (; n-- > 0; buf++) {
        next = buf + 1;
        if (n == 0) {
            D_0000D61C = buf;
            next = NULL;
        }
        buf->next = next;
        prev = buf - 1;
        if (buf == first) {
            D_0000D618 = buf;
            prev = NULL;
        }
        buf->prev = prev;
        buf->flags = 0;
        buf->sector = -1;
        buf->data = data;
        data += 0x200;
    }
    D_0000D620 = D_0000D618;
    D_0000D624 = D_0000D61C + 1;
    mem = data;
    sceIoDelDrv(D_0000CA1C);
    if (sceIoAddDrv(&D_0000D5BC) >= 0) {
        return 0;
    }
    intr = sceKernelCpuSuspendIntr();
    sceKernelDeleteVpl(D_0000D350);
    sceKernelCpuResumeIntr(intr);
del_sema:
    sceKernelDeleteSema(D_0000D354);
    return 1;
usage:
    Kprintf("Usage: usbfat [<option>...]\n");
    Kprintf("  <option>:\n");
    Kprintf("    -unit=<U>    # %d <= <U>\n", 2);
    Kprintf("    -node=<N>    # %d <= <N>\n", 40);
    Kprintf("    -buf=<B>     # %d <= <B>\n", 4);
    Kprintf("  This driver manages up to <U> drive(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per unit. default: <U>=%d)\n", sizeof(UFatUnit), 2);
    Kprintf("  This driver manages up to <N> node(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per node. default: <N>=%d)\n", sizeof(UFatNode), 40);
    Kprintf("  The number of disk buffer entries is <B>.\n");
    Kprintf("    (allocate %d bytes per entry. default: <B>=%d)\n", sizeof(UFatBuf) + 0x200, 4);
    Kprintf(" <U>,<N> and <B> must be specified by decimal.\n");
    return 1;
}
#endif

#if FW_VERSION == 152
extern UFatBuf *D_0000EA90; /* buffer array: start */

extern UFatUnit *D_0000EA70; /* pool block of the driver tables */

extern SceUID D_0000E7C0; /* VPL of the driver tables */

extern SceIoDeviceTable D_0000EA2C;

static inline s32 opt_isdigit(u8 c) {
    return c >= '0' && c <= '9';
}

static inline s32 opt_atoi(const char *p, s32 *out) {
    s32 n = 0;

    for (; *p != '\0'; p++) {
        /* scaled before the digit test: reproduces the original source */
        n *= 10;
        if (!opt_isdigit(*p)) {
            return -1;
        }
        n += *p - '0';
    }
    *out = n;
    return 0;
}

static inline SceUID create_lock(const char *name) {
    SceUID id = sceKernelCreateSema(name, 0x101, 1, 1, NULL);

    if (id <= 0) {
        Kprintf("CreateSema -> %d\n", id);
    }
    return id;
}

s32 func_00000604(s32 argc, char **argv) {
    s32 nUnits = 2;
    s32 nNodes = 40;
    s32 nBufs = 4;
    void *mem;
    s32 unitSize;
    s32 nodeSize;
    s32 bufSize;
    s32 total;
    s32 intr;
    s32 i;
    s32 j;
    s32 n;
    UFatUnit *unit;
    UFatNode *node;
    UFatBuf *buf;
    UFatBuf *first;
    UFatBuf *next;
    UFatBuf *prev;
    u8 *data;

    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strncmp("-unit=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nUnits) < 0) {
                return 1;
            }
        } else if (strncmp("-node=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nNodes) < 0) {
                return 1;
            }
        } else if (strncmp("-buf=", *argv, 5) == 0) {
            if (opt_atoi(*argv + 5, &nBufs) < 0) {
                return 1;
            }
        } else if (**argv != '\0') {
            goto usage;
        }
    }
    if (nUnits < 2 || nNodes < 40 || nBufs < 4) {
        goto usage;
    }
    unitSize = nUnits * sizeof(UFatUnit);
    nodeSize = nNodes * sizeof(UFatNode);
    bufSize = nBufs * (sizeof(UFatBuf) + 0x200);
    D_0000D354 = create_lock("SceLFatFs");
    if (D_0000D354 <= 0) {
        return 1;
    }
    intr = sceKernelCpuSuspendIntr();
    total = unitSize + nodeSize + bufSize;
    D_0000E7C0 = sceKernelCreateVpl("SceLFatFs", 1, 0x101, total * 2, NULL);
    mem = NULL;
    if (D_0000E7C0 > 0) {
        if (sceKernelTryAllocateVpl(D_0000E7C0, total, &mem) < 0) {
            mem = NULL;
        }
    }
    sceKernelCpuResumeIntr(intr);
    if (mem == NULL) {
        goto del_sema;
    }
    D_0000EA74 = i = nUnits;
    D_0000EA70 = mem;
    D_0000EA78 = unit = mem;
    for (; i-- > 0; unit++) {
        unit->flags = 0;
    }
    /* mem is written back after every table: reproduces the original source */
    mem = unit;
    D_0000D614 = node = mem;
    for (j = nNodes; j-- > 0; node++) {
        node->next = j != 0 ? node + 1 : NULL;
    }
    mem = node;
    first = mem;
    /* the counter is set ahead of the loop: reproduces the original source */
    n = nBufs;
    buf = mem;
    data = (u8 *)(buf + nBufs);
    for (; n-- > 0; buf++) {
        next = buf + 1;
        if (n == 0) {
            D_0000D61C = buf;
            next = NULL;
        }
        buf->next = next;
        prev = buf - 1;
        if (buf == first) {
            D_0000D618 = buf;
            prev = NULL;
        }
        buf->prev = prev;
        buf->flags = 0;
        buf->sector = -1;
        buf->data = data;
        data += 0x200;
    }
    D_0000EA90 = D_0000D618;
    D_0000D624 = D_0000D61C + 1;
    mem = data;
    sceIoDelDrv(D_0000CA1C);
    if (sceIoAddDrv(&D_0000EA2C) >= 0) {
        return 0;
    }
    intr = sceKernelCpuSuspendIntr();
    sceKernelDeleteVpl(D_0000E7C0);
    sceKernelCpuResumeIntr(intr);
del_sema:
    sceKernelDeleteSema(D_0000D354);
    return 1;
usage:
    Kprintf("Usage: usbfat [<option>...]\n");
    Kprintf("  <option>:\n");
    Kprintf("    -unit=<U>    # %d <= <U>\n", 2);
    Kprintf("    -node=<N>    # %d <= <N>\n", 40);
    Kprintf("    -buf=<B>     # %d <= <B>\n", 4);
    Kprintf("  This driver manages up to <U> drive(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per unit. default: <U>=%d)\n", sizeof(UFatUnit), 2);
    Kprintf("  This driver manages up to <N> node(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per node. default: <N>=%d)\n", sizeof(UFatNode), 40);
    Kprintf("  The number of disk buffer entries is <B>.\n");
    Kprintf("    (allocate %d bytes per entry. default: <B>=%d)\n", sizeof(UFatBuf) + 0x200, 4);
    Kprintf(" <U>,<N> and <B> must be specified by decimal.\n");
    return 1;
}
#endif

#if FW_VERSION == 151
extern UFatBuf *D_0000E2F0; /* buffer array: start */

extern UFatUnit *D_0000E2D0; /* pool block of the driver tables */

extern SceUID D_0000E020; /* VPL of the driver tables */

extern SceIoDeviceTable D_0000E28C;

static inline s32 opt_isdigit(u8 c) {
    return c >= '0' && c <= '9';
}

static inline s32 opt_atoi(const char *p, s32 *out) {
    s32 n = 0;

    for (; *p != '\0'; p++) {
        /* scaled before the digit test: reproduces the original source */
        n *= 10;
        if (!opt_isdigit(*p)) {
            return -1;
        }
        n += *p - '0';
    }
    *out = n;
    return 0;
}

static inline SceUID create_lock(const char *name) {
    SceUID id = sceKernelCreateSema(name, 0x101, 1, 1, NULL);

    if (id <= 0) {
        Kprintf("CreateSema -> %d\n", id);
    }
    return id;
}

s32 func_00000604(s32 argc, char **argv) {
    s32 nUnits = 2;
    s32 nNodes = 40;
    s32 nBufs = 4;
    void *mem;
    s32 unitSize;
    s32 nodeSize;
    s32 bufSize;
    s32 total;
    s32 intr;
    s32 i;
    s32 j;
    s32 n;
    UFatUnit *unit;
    UFatNode *node;
    UFatBuf *buf;
    UFatBuf *first;
    UFatBuf *next;
    UFatBuf *prev;
    u8 *data;

    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strncmp("-unit=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nUnits) < 0) {
                return 1;
            }
        } else if (strncmp("-node=", *argv, 6) == 0) {
            if (opt_atoi(*argv + 6, &nNodes) < 0) {
                return 1;
            }
        } else if (strncmp("-buf=", *argv, 5) == 0) {
            if (opt_atoi(*argv + 5, &nBufs) < 0) {
                return 1;
            }
        } else if (**argv != '\0') {
            goto usage;
        }
    }
    if (nUnits < 2 || nNodes < 40 || nBufs < 4) {
        goto usage;
    }
    unitSize = nUnits * sizeof(UFatUnit);
    nodeSize = nNodes * sizeof(UFatNode);
    bufSize = nBufs * (sizeof(UFatBuf) + 0x200);
    D_0000D354 = create_lock("SceLFatFs");
    if (D_0000D354 <= 0) {
        return 1;
    }
    intr = sceKernelCpuSuspendIntr();
    total = unitSize + nodeSize + bufSize;
    D_0000E020 = sceKernelCreateVpl("SceLFatFs", 1, 0x101, total * 2, NULL);
    mem = NULL;
    if (D_0000E020 > 0) {
        if (sceKernelTryAllocateVpl(D_0000E020, total, &mem) < 0) {
            mem = NULL;
        }
    }
    sceKernelCpuResumeIntr(intr);
    if (mem == NULL) {
        goto del_sema;
    }
    D_0000D604 = i = nUnits;
    D_0000E2D0 = mem;
    D_0000D608 = unit = mem;
    for (; i-- > 0; unit++) {
        unit->flags = 0;
    }
    /* mem is written back after every table: reproduces the original source */
    mem = unit;
    D_0000D614 = node = mem;
    for (j = nNodes; j-- > 0; node++) {
        node->next = j != 0 ? node + 1 : NULL;
    }
    mem = node;
    first = mem;
    /* the counter is set ahead of the loop: reproduces the original source */
    n = nBufs;
    buf = mem;
    data = (u8 *)(buf + nBufs);
    for (; n-- > 0; buf++) {
        next = buf + 1;
        if (n == 0) {
            D_0000D61C = buf;
            next = NULL;
        }
        buf->next = next;
        prev = buf - 1;
        if (buf == first) {
            D_0000D618 = buf;
            prev = NULL;
        }
        buf->prev = prev;
        buf->flags = 0;
        buf->sector = -1;
        buf->data = data;
        data += 0x200;
    }
    D_0000E2F0 = D_0000D618;
    D_0000D624 = D_0000D61C + 1;
    mem = data;
    sceIoDelDrv(D_0000CA1C);
    if (sceIoAddDrv(&D_0000E28C) >= 0) {
        return 0;
    }
    intr = sceKernelCpuSuspendIntr();
    sceKernelDeleteVpl(D_0000E020);
    sceKernelCpuResumeIntr(intr);
del_sema:
    sceKernelDeleteSema(D_0000D354);
    return 1;
usage:
    Kprintf("Usage: usbfat [<option>...]\n");
    Kprintf("  <option>:\n");
    Kprintf("    -unit=<U>    # %d <= <U>\n", 2);
    Kprintf("    -node=<N>    # %d <= <N>\n", 40);
    Kprintf("    -buf=<B>     # %d <= <B>\n", 4);
    Kprintf("  This driver manages up to <U> drive(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per unit. default: <U>=%d)\n", sizeof(UFatUnit), 2);
    Kprintf("  This driver manages up to <N> node(s) simultaneously.\n");
    Kprintf("    (allocate %d bytes per node. default: <N>=%d)\n", sizeof(UFatNode), 40);
    Kprintf("  The number of disk buffer entries is <B>.\n");
    Kprintf("    (allocate %d bytes per entry. default: <B>=%d)\n", sizeof(UFatBuf) + 0x200, 4);
    Kprintf(" <U>,<N> and <B> must be specified by decimal.\n");
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00000604);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD10);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD18);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD24);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD2C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD34);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00000C00(SceSize args, void *argp);
#endif
#if FW_VERSION >= 150
s32 func_000091C0(void);
s32 assign_thread(void);
#endif
s32 module_start(SceSize args, void *argp) {
    LfatfsInitCfg cfg = D_0000CD34;
    s32 ret;

#if FW_VERSION >= 150
    ret = func_000091C0();
#else
    ret = func_00008958();
#endif
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:register failed\n", "sceLfatfsEntry");
        return ret;
    }
    ret = func_00000604(2, cfg.argv);
    if (ret < 0) {
        Kprintf("fatfs failed\n");
        return ret;
    }
    if (args == 0) {
#if FW_VERSION == 100
        D_0000D360 = sceKernelCreateThread("SceLfatfsAssign", assign_thread, 0x64, 0x1000, 0, NULL);
        if (D_0000D360 < 0) {
            return D_0000D360;
        }
        sceKernelStartThread(D_0000D360, 0, NULL);
#elif FW_VERSION == 102
        D_0000D360 = sceKernelCreateThread("SceLfatfsAssign", func_00000C00, 0x64, 0x1000, 0, NULL);
        if (D_0000D360 < 0) {
            return D_0000D360;
        }
        sceKernelStartThread(D_0000D360, 0, NULL);
#elif FW_VERSION == 103
        D_0000D910 = sceKernelCreateThread("SceLfatfsAssign", func_00000C00, 0x64, 0x1000, 0, NULL);
        if (D_0000D910 < 0) {
            return D_0000D910;
        }
        sceKernelStartThread(D_0000D910, 0, NULL);
#else
        D_0000E0A0 = sceKernelCreateThread("SceLfatfsAssign", assign_thread, 0x64, 0x1000, 0, NULL);
        if (D_0000E0A0 < 0) {
            return D_0000E0A0;
        }
        sceKernelStartThread(D_0000E0A0, 0, NULL);
#endif
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", module_start);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF8C);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00000C00(SceSize args, void *argp) {
    s32 ret;

    ret = sceIoAssign(D_0000CD94, "lflash0:0,0", "flashfat0:", 1, NULL, 0);
    if (ret < 0) {
#if FW_VERSION == 102
        D_0000D360 = -1;
#else
        D_0000D910 = -1;
#endif
        sceKernelExitDeleteThread(ret);
    }
    ret = sceIoAssign(D_0000CDB4, D_0000CDBC, D_0000CDC8, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_0000CE20, D_0000CE50, ret, D_0000CDB4, D_0000CDBC, D_0000CDC8);
#if FW_VERSION == 102
        D_0000D360 = -1;
#else
        D_0000D910 = -1;
#endif
        sceKernelExitDeleteThread(ret);
    }
#if FW_VERSION == 102
    D_0000D360 = -1;
#else
    D_0000D910 = -1;
#endif
    sceKernelExitDeleteThread(0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CEA0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CEAC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION >= 150
#define LF_ASSIGN_TID D_0000E0A0
s32 assign_thread(void) {
#else
#define LF_ASSIGN_TID D_0000D360
void assign_thread(void) {
#endif
    s32 ret;

    ret = sceIoAssign(D_0000CD94, "lflash0:0,0", "flashfat0:", 1, NULL, 0);
    if (ret < 0) {
        LF_ASSIGN_TID = -1;
        sceKernelExitDeleteThread(ret);
    }
    ret = sceIoAssign(D_0000CDB4, D_0000CDBC, D_0000CDC8, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_0000CE20, D_0000CE50, ret, D_0000CDB4, D_0000CDBC, D_0000CDC8);
        LF_ASSIGN_TID = -1;
        sceKernelExitDeleteThread(ret);
    }
    LF_ASSIGN_TID = -1;
    sceKernelExitDeleteThread(0);
#if FW_VERSION >= 150
    return 0;
#endif
}
#undef LF_ASSIGN_TID
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", assign_thread);
#endif

#if FW_VERSION == 100
void func_00000D10(s32 arg0) {
    sceKernelDeleteVpl(arg0);
}

s32 sceLfatfsWaitReady(void) {
    s32 ret = 0;

    if (D_0000D360 >= 0) {
        ret = sceKernelWaitThreadEnd(D_0000D360, NULL);
    }
    return ret;
}

s32 sceLfatfsStop(void) {
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD9C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDA8);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDB4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDBC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDC8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00000C48);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00000C1C);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CE20);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CE50);
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
s32 module_reboot_before(void) {
#if FW_VERSION == 103
    s32 nwait = 0;
#endif
    s32 ret;

#if FW_VERSION == 103
    func_00008D74();
    sceKernelCancelSema(D_0000D354, 1, &nwait);
    if (nwait > 0) {
        sceKernelPowerUnlock(0);
    }
#endif
    func_00002B88();
    ret = sceIoUnassign(D_0000CD94);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CD94, ret);
    }
    ret = sceIoUnassign(D_0000CDB4);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CDB4, ret);
    }
    func_00008914();
    return 0;
}
#endif

#if FW_VERSION == 103
void func_00000DE8(s32 arg0) {
    sceKernelDeleteVpl(arg0);
}
#endif

#if FW_VERSION == 102
void func_00000DB4(s32 arg0) {
    sceKernelDeleteVpl(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000DD0(s32 eventId, char *name, void *param, s32 *result) {
    if (eventId == 0x200) {
        func_00002B88();
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000E00(void) {
    s32 ret = 0;

    if (D_0000D910 >= 0) {
        ret = sceKernelWaitThreadEnd(D_0000D910, NULL);
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000E00(void) {
    s32 ret = 0;

    if (D_0000D360 >= 0) {
        ret = sceKernelWaitThreadEnd(D_0000D360, NULL);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000E3C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", module_reboot_phase);

s32 sceLfatfsWaitReady(void) {
    s32 ret = 0;

    if (D_0000EB30 >= 0) {
        ret = sceKernelWaitThreadEnd(D_0000EB30, NULL);
    }
    return ret;
}

s32 sceLfatfsStop(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 module_reboot_before(void) {
    s32 ret;

    ret = sceIoUnassign(D_0000CD94);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CD94, ret);
    }
    ret = sceIoUnassign(D_0000CDB4);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CDB4, ret);
    }
    func_00008914();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 module_reboot_before(void) {
    s32 ret;

    func_000005EC();
    ret = sceIoUnassign(D_0000CD94);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CD94, ret);
    }
    ret = sceIoUnassign(D_0000CDB4);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:sceIoUnassign(%s) failed 0x%08x\n", "_sceLfatfsRebootBefore", D_0000CDB4, ret);
    }
    func_00009150();
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 module_reboot_before(void) {
    func_000004C4();
    sceIoUnassign(&D_0000CD94);
    sceIoUnassign(&D_0000CDB4);
    func_00009F04();
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", module_reboot_before);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C990);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C9C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_reboot_phase(s32 phase) {
    s32 ret;

    switch (phase) {
    case 2:
        ret = sceKernelWaitSema(D_0000D354, 1, NULL);
        if (ret < 0) {
            Kprintf(D_0000C990, D_0000C9C0, ret);
            Kprintf("lfatfs.c:%s:LockSema failed 0x%08x\n", "_sceLfatfsRebootPhase", ret);
        }
        break;
    case 1:
        ret = sceKernelSignalSema(D_0000D354, 1);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:sceKernelSignalSema failed 0x%08x\n", "UnlockSema", ret);
            Kprintf("lfatfs.c:%s:LockSema failed 0x%08x\n", "_sceLfatfsRebootPhase", ret);
        }
        break;
    case 0:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", module_reboot_phase);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000FB0(s32 arg0) {
    sceKernelDeleteVpl(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceLfatfsWaitReady(void) {
    s32 ret = 0;

    if (D_0000E0A0 >= 0) {
        ret = sceKernelWaitThreadEnd(D_0000E0A0, NULL);
    }
    return ret;
}

s32 sceLfatfsStop(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
s32 module_reboot_before(void) {
    func_000005EC();
    sceIoUnassign(&D_0000CD94);
    sceIoUnassign(&D_0000CDB4);
    func_00009150();
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00005DC0(UFatUnit *unit) {
    s32 ret = 0;
    s32 sec;

    if (unit->flags & 4) {
        if (unit->cachedSector >= 0) {
            if (unit->flags & 8) {
                sec = unit->cachedSector + unit->sectorsPerFat * (unit->numFats - 1);
                if (sec < unit->fatStart) {
                    goto clean;
                }
                for (;;) {
                    ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
                    if (ret < 0) {
                        return ret;
                    }
                    sec -= unit->sectorsPerFat;
                    if (sec < unit->fatStart) {
                        goto clean;
                    }
                }
            }
            sec = unit->cachedSector + unit->sectorsPerFat * unit->activeFat;
            ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
            if (ret < 0) {
                return ret;
            }
        }
clean:
        unit->flags &= ~4;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00005DC0(UFatUnit *unit) {
    s32 ret = 0;
    s32 sec;

    if (unit->flags & 4) {
        if (unit->cachedSector >= 0) {
            if (unit->flags & 8) {
                sec = unit->cachedSector + unit->sectorsPerFat * (unit->numFats - 1);
                if (sec < unit->fatStart) {
                    goto clean;
                }
                for (;;) {
                    ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
                    if (ret < 0) {
                        return ret;
                    }
                    sec -= unit->sectorsPerFat;
                    if (sec < unit->fatStart) {
                        goto clean;
                    }
                }
            }
            sec = unit->cachedSector + unit->sectorsPerFat * unit->activeFat;
            ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
            if (ret < 0) {
                return ret;
            }
        }
clean:
        unit->flags &= ~4;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00000EF8);
#endif

s32 func_00000FF8(UFatUnit *unit, s32 cluster) {
    u8 buf[4];
    s32 ret;
    u32 v;

    if (cluster < 2 || cluster >= unit->nClusters) {
        return 0x80010005;
    }
    switch ((s32)unit->fatMask) {
    case 0xFFF:
        ret = func_00003580(unit, unit->fatStart, cluster + (cluster >> 1), buf, 2);
        if (ret < 0) {
            return ret;
        }
        if (!(cluster & 1)) {
            v = ((buf[1] & 0xF) << 8) | buf[0];
        } else {
            v = (buf[1] << 4) | (buf[0] >> 4);
        }
        break;
    case 0xFFFF:
        ret = func_00003580(unit, unit->fatStart, cluster << 1, buf, 2);
        if (ret < 0) {
            return ret;
        }
        v = (buf[1] << 8) | buf[0];
        break;
    case 0xFFFFFFF:
        ret = func_00003580(unit, unit->fatStart, cluster << 2, buf, 4);
        if (ret < 0) {
            return ret;
        }
        v = (buf[3] << 24) | (buf[2] << 16) | (buf[1] << 8) | buf[0];
        break;
    default:
        return -1;
    }
    return v & unit->fatMask;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001258);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
#define LF_SFN_TBL D_0000E034
s32 func_00001258(u8 *name, u8 *sfn, s32 num, s32 clearAttr) {
#else
#define LF_SFN_TBL D_0000D364
s32 func_00000F4C(u8 *name, u8 *sfn, s32 num, s32 clearAttr) {
#endif
    s32 kind;
    s32 len;
    s32 i;
    s32 j;
    s32 extLen;
    u8 *p;
    u8 *dot;
    u8 *ext;
    u8 *end;
    u8 digits[6];
    u8 c;
    u8 u;

    kind = 1;
    memset(sfn, ' ', 11);
    if (clearAttr != 0) {
        sfn[11] = 0;
    }
    for (p = name, len = 0; *p != '\0' && *p != '/'; p++) {
        len++;
    }
    if (len == 1 && name[0] == '.') {
        sfn[0] = '.';
        return num < 2;
    }
    if (len == 2 && name[0] == '.' && name[1] == '.') {
        sfn[0] = sfn[1] = '.';
        return num < 2;
    }
    for (p = name, i = 0; i < len; i++, p++) {
        if (*p != ' ' && *p != '.') {
            break;
        }
    }
    if (i >= len) {
        return 0;
    }
    for (p = name, i = 0; i < len; i++, p++) {
        if (LF_SFN_TBL[*p] == 0) {
            return 0;
        }
    }
    dot = NULL;
    ext = NULL;
    for (i = 1, p = name + 1; i < len; i++, p++) {
        if (*p == '.') {
            if (dot == NULL) {
                dot = p + 1;
            }
        } else if (*p != ' ') {
            if (dot != NULL) {
                ext = dot;
            }
            dot = NULL;
        }
    }
    if (ext != NULL) {
        if (dot != NULL) {
            extLen = dot - ext;
        } else {
            extLen = len - (ext - name);
        }
        for (i = 0, j = 8; i < extLen && j < 11; i++, j++) {
            c = ext[i];
            sfn[j] = u = LF_SFN_TBL[c];
            if (u != c && kind != 3) {
                kind = 2;
            }
            if (u == 1) {
                kind = 3;
                sfn[j] = '_';
            } else if (u == 2) {
                kind = 3;
                sfn[j--] = ' ';
            }
        }
        if (i < extLen) {
            kind = 3;
        }
        ext--;
    } else {
        for (ext = p - 1; *ext == ' ' || *ext == '.'; ext--) {
        }
        ext++;
    }
    for (j = 0, p = name; p < ext && j < 8; j++, p++) {
        c = *p;
        sfn[j] = u = LF_SFN_TBL[c];
        if (u != c && kind != 3) {
            kind = 2;
        }
        if (u == 1) {
            kind = 3;
            sfn[j] = '_';
        } else if (u == 2) {
            kind = 3;
            sfn[j--] = ' ';
        }
    }
    if (p < ext) {
        kind = 3;
    }
    if (j == 0) {
        sfn[0] = '_';
    }
    if (sfn[0] == 0xE5) {
        sfn[0] = 5;
    }
    if (kind != 3) {
        return num < 2 ? kind : 0;
    }
    if (num == 0) {
        return kind;
    }
    end = digits + 6;
    p = end;
    while (digits < p && num != 0) {
        *--p = num % 10 + '0';
        num /= 10;
    }
    if (num != 0) {
        return 0;
    }
    for (i = 7; sfn[i] == ' '; i--) {
    }
    if (7 - i < digits - p + 7) {
        i = p - digits + 1;
    }
    sfn[i++] = '~';
    while (p < end) {
        sfn[i++] = *p++;
    }
    return 3;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001134);
#endif

s32 func_00001620(const u8 *a, const char *b) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (a[i + 8] != b[i + 8]) {
            return 0;
        }
    }
    return 1;
}

#if FW_VERSION < 151
s32 func_00003674(UFatNode *node, s32 isDir);
#endif

#if FW_VERSION < 201
s32 func_0000168C(UFatNode *node, u8 *buf, s32 len, s32 isDir){
    UFatUnit *unit = node->unit;
    s32 total = 0;
    s32 n;
    s32 ret;
    s32 avail;

    n = len;
    while (len > 0) {
        avail = node->size;
        if (isDir != 0 && node->startCluster == unit->rootCluster) {
            avail += 0x40;
        }
        avail -= node->pos;
        if (avail < len) {
            n = avail;
            if (avail <= 0) {
                break;
            }
        }
        if (isDir != 0 && node->startCluster == unit->rootCluster) {
            if (n != 0x20) {
                return 0x80010005;
            }
#if FW_VERSION >= 150
            if (node->pos < 0x40) {
#else
            if ((u32)node->pos < 0x40) {
#endif
                u32 clus;
                u32 rootSize;
                u8 *p;
                bzero(buf, 0x20);
                memset(buf, ' ', 11);
                buf[0xB] = 0x10;
                clus = node->startCluster;
                p = buf + 0x1C;
                if (clus != 0) {
                    s32 cnt = 0;
#if FW_VERSION >= 150
                    while ((s32)(clus | ~unit->fatMask) < -10) {
#else
                    while (FAT_CLUS_OK(unit, clus)) {
#endif
                        clus = func_00000FF8(unit, clus);
                        cnt++;
                    }
                    rootSize = cnt * unit->clusterSize;
                } else {
                    rootSize = unit->rootEntries << 5;
                }
                node->size = rootSize;
                p[0] = rootSize;
                p[1] = rootSize >> 8;
                p[2] = rootSize >> 16;
                p[3] = rootSize >> 24;
                buf[0] = '.';
                if (node->pos > 0) {
                    buf[1] = '.';
                }
                node->pos += n;
                return n;
            }
        }
        if (isDir != 0 && node->startCluster == 0) {
            ret = func_000033EC(unit, 0, node->pos, buf, n);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00003674(node, isDir);
            if (ret < 0) {
                return ret;
            }
            avail = unit->clusterSize - node->clusterOff;
            if (n > avail) {
                n = avail;
            }
            ret = func_000033EC(unit, node->curCluster, node->clusterOff, buf, n);
            if (ret < 0) {
                return ret;
            }
            node->clusterOff += n;
        }
        node->pos += n;
        buf += n;
        len -= n;
        total += n;
        n = len;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_0000168C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001918);

s32 func_000019B4(UFatNodeLink *arg0) {
    void **temp_v0;
    UFatNodeLink *temp_a1;
    UFatUnit *temp_a2;

    if (arg0 != NULL) {
        temp_a2 = arg0->unit;
        temp_a1 = arg0->next;
        temp_a2->nodeCount = temp_a2->nodeCount - 1;
        if (temp_a1 != NULL) {
            temp_a1->prev = arg0->prev;
        } else {
            D_0000E810 = arg0->prev;
        }
        temp_v0 = arg0->prev;
        if (temp_v0 == NULL) {
            D_0000E80C = temp_a1;
        } else {
            *temp_v0 = temp_a1;
        }
        arg0->next = (UFatNodeLink *) D_0000E814;
        D_0000E814 = arg0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000018E4);

s32 func_00001980(struct Unk_func_00001980_0 *arg0) {
    void **temp_v0;
    UFatNodeLink *temp_a1;
    struct Unk_func_00001980_temp_a2 *temp_a2;

    if (arg0 != NULL) {
        temp_a2 = arg0->unk8;
        temp_a1 = (UFatNodeLink *) arg0->unk0;
        temp_a2->unk8 = (s32) (temp_a2->unk8 - 1);
        if (temp_a1 != NULL) {
            temp_a1->prev = arg0->unk4;
        } else {
            D_0000EDB0 = arg0->unk4;
        }
        temp_v0 = arg0->unk4;
        if (temp_v0 == NULL) {
            D_0000EDAC = temp_a1;
        } else {
            *temp_v0 = temp_a1;
        }
        arg0->unk0 = (void *) D_0000EDB4;
        D_0000EDB4 = arg0;
    }
    return 0;
}
#endif

void func_000019E8(UFatUnit *u, u8 *buf) {
    u8 *dst;
    u8 *src;
    u32 c;

    if (u->nameMode == 1) {
        *buf = 0;
        return;
    }
    dst = buf;
    src = buf;
    c = (src[1] << 8) | src[0];
    while (c != 0) {
        if (u->nameMode == 2) {
            *dst++ = (c & 0xFF00) ? '?' : c;
        } else {
            c = u->nameConv(c);
            if (c & 0xFF00) {
                *dst++ = c >> 8;
            }
            *dst++ = c;
        }
        src += 2;
        c = (src[1] << 8) | src[0];
    }
    *dst = 0;
}

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001AF0(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk) {
    u8 seq = ent[0];
    s32 idx = seq & 0x3F;
    s32 off, n;

    if (idx == 0 || idx >= 10) {
        return -1;
    }
    if (seq & 0x40) {
        chk = ent[0xD];
    } else if (chk != ent[0xD]) {
        return -1;
    }
    off = ((ent[0] & 0x3F) * 13 - 13) << 1;
    n = func_0000372C(unit, dst + off, ent + 1, 10);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_0000372C(unit, dst + off, ent + 0xE, 12);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_0000372C(unit, dst + off, ent + 0x1C, 4);
    if (n < 0) {
        return -1;
    }
    return chk;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001AF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001C30);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", g_lfatfsEaccessFmt);
#endif

#if FW_VERSION == 152
extern s32 func_0000955C(SceIoIob *iob);
extern M2C_UNK D_0000E780;

s32 func_00001C6C(SceIoIob *iob) {
    if (func_0000955C(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatInit");
        return 0x8001000D;
    }
    sceKernelRegisterSysEventHandler(&D_0000E780);
    return 0;
}

s32 func_00001CC0(SceIoIob *iob) {
    if (func_0000955C(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatExit");
        return 0x8001000D;
    }
    sceKernelUnregisterSysEventHandler(&D_0000E780);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001C6C);

INCLUDE_ASM("nonmatchings/lfatfs", func_00001CC0);
#endif

#if FW_VERSION < 151
s32 func_000017FC(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk) {
    u8 seq = ent[0];
    s32 idx = seq & 0x3F;
    s32 off, n;

    if (idx == 0 || idx >= 10) {
        return -1;
    }
    if (seq & 0x40) {
        chk = ent[0xD];
    } else if (chk != ent[0xD]) {
        return -1;
    }
    off = ((ent[0] & 0x3F) * 13 - 13) << 1;
    n = func_0000372C(unit, dst + off, ent + 1, 10);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_0000372C(unit, dst + off, ent + 0xE, 12);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_0000372C(unit, dst + off, ent + 0x1C, 4);
    if (n < 0) {
        return -1;
    }
    return chk;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001954(void) {
    sceKernelRegisterSysEventHandler(&D_0000D8C0_v102);
    return 0;
}

s32 func_00001978(void) {
    sceKernelUnregisterSysEventHandler(&D_0000D8C0_v102);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00001C24(void) {
    sceKernelRegisterSysEventHandler(&D_0000E050);
    return 0;
}

s32 func_00001C48(void) {
    sceKernelUnregisterSysEventHandler(&D_0000E050);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00001920(void) {
    return 0;
}

s32 func_00001928(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001AD0);

INCLUDE_ASM("nonmatchings/lfatfs", func_00001BFC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00001C8C);

INCLUDE_ASM("nonmatchings/lfatfs", func_00001CE0);

INCLUDE_ASM("nonmatchings/lfatfs", UFatOpen);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00001C94);

INCLUDE_ASM("nonmatchings/lfatfs", func_00001D10);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF1C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CFE0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CFEC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D028);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00001C8C);

INCLUDE_ASM("nonmatchings/lfatfs", func_00001CE0);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 282 && FW_VERSION < 310)
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF5C);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF6C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF84);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CF9C);
#endif

#if FW_VERSION < 103
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatOpen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = flags;
    args[3] = mode;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002D98, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatOpen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = flags;
    args[3] = mode;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002D98, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lfatfs", UFatOpen);
#endif

#if FW_VERSION < 103
s32 UFatClose(SceIoIob *iob) {
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatClose", ret);
        return 0x80010005;
    }
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DC4, iob);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatClose(SceIoIob *iob) {
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatClose", ret);
        return 0x80010005;
    }
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DC4, iob);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatClose);
#endif

#if FW_VERSION < 103
s32 UFatRead(SceIoIob *iob, void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRead", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DE0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatRead(SceIoIob *iob, void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRead", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DE0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatRead);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatOpen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = flags;
    args[3] = mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002D98, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatOpen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = flags;
    args[3] = mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002D98, args);
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatOpen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = flags;
    args[3] = mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002D98, args);
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatClose(SceIoIob *iob) {
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatClose", ret);
        return 0x80010005;
    }
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DC4, iob);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatClose(SceIoIob *iob) {
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatClose", ret);
        return 0x80010005;
    }
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DC4, iob);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatClose(SceIoIob *iob) {
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatClose", ret);
        return 0x80010005;
    }
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DC4, iob);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatRead(SceIoIob *iob, void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRead", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DE0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatRead(SceIoIob *iob, void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRead", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DE0, args);
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatRead(SceIoIob *iob, void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRead", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002DE0, args);
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D13C);
#endif

#if FW_VERSION < 103
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        ret = 0x8001000D;
        Kprintf(D_0000D13C, "UFatWrite", ret);
        return ret;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        ret = 0x8001000D;
        Kprintf(D_0000D13C, "UFatWrite", ret);
        return ret;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        ret = 0x8001000D;
        Kprintf(D_0000D13C, "UFatWrite", ret);
        return ret;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatWrite", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)data;
    args[2] = (s32)size;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E0C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatWrite);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CFEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002034);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00001EC8);
#endif

#if FW_VERSION == 100
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = ufat_lseek(iob, (s32)offset, whence);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = ufat_lseek(iob, (s32)offset, whence);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = ufat_lseek(iob, (s32)offset, whence);
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = ufat_lseek(iob, (s32)offset, whence);
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 102
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = func_00003114(iob, (s32)offset, whence);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence) {
    s32 ret;

    if ((offset >> 31) > 0) {
        return 0x80010016;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatLseek", ret);
        return 0x80010005;
    }
    ret = func_00003114(iob, (s32)offset, whence);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatLseek);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000022B8);
#endif

#if FW_VERSION < 103
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatIoctl2");
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatIoctl2");
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatIoctl2");
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatIoctl2", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)cmd;
    args[2] = (s32)indata;
    args[3] = (s32)inlen;
    args[4] = (s32)outdata;
    args[5] = (s32)outlen;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B3C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatIoctl2);
#endif

#if FW_VERSION < 103
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatRemove(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRemove", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00003B70, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatRemove);
#endif

#if FW_VERSION < 103
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMkdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    args[2] = (s32)mode;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002E88, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatMkdir);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002534);
#endif

#if FW_VERSION < 103
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatRmdir(SceIoIob *iob, char *name) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatRmdir", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)name;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EB0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatRmdir);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00002428);

INCLUDE_ASM("nonmatchings/lfatfs", func_000024B4);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000251C);

INCLUDE_ASM("nonmatchings/lfatfs", func_000025A4);
#endif

#if FW_VERSION < 103
s32 UFatDopen(SceIoIob *iob, char *dirname) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDopen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dirname;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002ED0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatDopen(SceIoIob *iob, char *dirname) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDopen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dirname;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002ED0, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatDopen(SceIoIob *iob, char *dirname) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDopen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dirname;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002ED0, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatDopen(SceIoIob *iob, char *dirname) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDopen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dirname;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002ED0, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatDopen(SceIoIob *iob, char *dirname) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDopen", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dirname;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002ED0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatDopen);
#endif

#if FW_VERSION == 100
s32 UFatDclose(UFatIob *arg0) {
    s32 ret;
    SceUID sema;
    s32 r;

    sema = D_0000D354;
    ret = sceKernelWaitSema(sema, 1, NULL);
    if (ret != 0) {
        Kprintf(D_0000CF5C, D_0000CF6C, ret);
        Kprintf(D_0000CF9C, "UFatDclose", ret);
        r = 0x80010005;
    } else {
        func_00008914();
        node_detach(arg0->priv);
        func_00008914();
        sceKernelSignalSema(D_0000D354, 1);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 UFatDclose(UFatIob *arg0) {
    s32 ret;
    SceUID sema;
    s32 r;

#if FW_VERSION == 102
    sema = D_0000D354;
#else
    sema = D_0000D354;
#endif
    ret = sceKernelWaitSema(sema, 1, NULL);
    if (ret != 0) {
        Kprintf(D_0000CF5C, D_0000CF6C, ret);
        Kprintf(D_0000CF9C, "UFatDclose", ret);
        r = 0x80010005;
    } else {
        sceKernelPowerLock(0);
        func_00008914();
        node_detach(arg0->priv);
        func_00008914();
#if FW_VERSION == 102
        sceKernelSignalSema(D_0000D354, 1);
#else
        sceKernelSignalSema(D_0000D354, 1);
#endif
        sceKernelPowerUnlock(0);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 271
s32 UFatDclose(UFatIob *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000EC14;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000CF84, D_0000CF6C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009150();
        func_000019B4(arg0->priv);
        func_00009150();
        sceKernelSignalSema(D_0000EC14, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatDclose(UFatIob *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000EC14;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000C5B4, D_0000CF6C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009150();
        func_000019B4(arg0->priv);
        func_00009150();
        sceKernelSignalSema(D_0000EC14, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 UFatDclose(UFatIob *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000E554;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000C5B4, D_0000CF6C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009150();
        func_000019B4(arg0->priv);
        func_00009150();
        sceKernelSignalSema(D_0000E554, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatDclose(UFatIob *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000D354;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000C5B4, D_0000CF6C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009150();
        node_detach(arg0->priv);
        func_00009150();
        sceKernelSignalSema(D_0000D354, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_0000286C(struct Unk_func_0000286C_0 *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000E8F4;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000CF6C, D_0000CF5C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009F04();
        func_00001980((struct Unk_func_00001980_0 *) arg0->unk10);
        func_00009F04();
        sceKernelSignalSema(D_0000E8F4, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 func_0000286C(struct Unk_func_0000286C_0 *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_s0 = D_0000EB24;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelWaitSema(temp_s0, 1, NULL);
    if (temp_v0 != 0) {
        Kprintf(D_0000CF6C, D_0000CF5C, temp_v0);
        sceKernelPowerUnlock(0);
        Kprintf(D_0000CF9C, "UFatDclose", temp_v0);
        var_v0 = 0x80010005;
    } else {
        func_00009F04();
        func_00001980(arg0->unk10);
        func_00009F04();
        sceKernelSignalSema(D_0000EB24, 1);
        sceKernelPowerUnlock(0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 103
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDread", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dir;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EF0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDread", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dir;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EF0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDread", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dir;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EF0, args);
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDread", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dir;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EF0, args);
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir) {
    s32 args[2];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDread", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)dir;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002EF0, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatDread);
#endif

#if FW_VERSION < 103
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatGetstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F10, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatGetstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F10, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatGetstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F10, args);
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatGetstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F10, args);
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat) {
    s32 args[3];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatGetstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F10, args);
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatGetstat);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002B34);
#endif

#if FW_VERSION >= 300
s32 UFatRename(SceIoIob *iob, const char *oldname, const char *newname) {
    return 0x80010086;
}

s32 UFatChdir(SceIoIob *iob, char *name) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CC50);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCA8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCB4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCC4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCD8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCE0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCEC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCF4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CCFC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD94);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDB4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD1C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD28);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD34);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD40);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD4C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B638);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000B644);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00002CE4);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_000029C8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", UFatUmount);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00003074);

s32 func_000031DC(void) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD64);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD70);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD7C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD88);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDE4);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD94_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD94_v310);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDA0);

INCLUDE_ASM("nonmatchings/lfatfs", func_00002BA4);

s32 func_00002C24(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = D_0000E3D4;
    sceKernelPowerLock(0);
    temp_v0 = sceKernelLockMutex(temp_s0, 1, NULL);
    if (temp_v0 == 0) {

    } else {
        sceKernelPowerUnlock(0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00003218);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00002CC8);
#endif

#if FW_VERSION < 103
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    if (iob->i_unit == 0 && func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00009150();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits) {
    s32 args[4];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatChstat", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)file;
    args[2] = (s32)stat;
    args[3] = (s32)bits;
    func_00008914();
    ret = sceKernelExtendKernelStack(0x1000, func_00002F38, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/lfatfs", UFatChstat);
#endif

#if FW_VERSION < 300
s32 UFatRename(SceIoIob *iob, const char *oldname, const char *newname) {
#if FW_VERSION >= 201
    Kprintf("lfatfs.c:%s:(iob=%p oldname=%s newname=%s)\n", "UFatRename", iob, oldname, newname);
#else
    Kprintf("%s: iob=%p oldname=%s newname=%s\n", "UFatRename", iob, oldname, newname);
#endif
    return LFATFS_ENOTSUP;
}

s32 UFatChdir(SceIoIob *iob, char *name) {
#if FW_VERSION >= 201
    Kprintf("lfatfs.c:%s:(iob=%p name=%s)\n", "UFatChdir", iob, name);
#else
    Kprintf("%s: iob=%p name=%s\n", "UFatChdir", iob, name);
#endif
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION < 103
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)fs;
    args[2] = (s32)blockDev;
    args[3] = (s32)mode;
    args[4] = (s32)data;
    args[5] = (s32)len;
    ret = sceKernelExtendKernelStack(0x1000, func_00003C6C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)fs;
    args[2] = (s32)blockDev;
    args[3] = (s32)mode;
    args[4] = (s32)data;
    args[5] = (s32)len;
    ret = sceKernelExtendKernelStack(0x1000, func_00003C6C, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION < 103
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 UFatDevctl(SceIoIob *iob, const char *devname, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    s32 ret;

    /* wait_sema() written out: here the power lock is taken after the error check */
    ret = sceKernelWaitSema(D_0000D354, 1, NULL);
    if (ret != 0) {
        Kprintf(D_0000CF5C, D_0000CF6C, ret);
    }
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDevctl", ret);
        return 0x80010005;
    }
    sceKernelPowerLock(0);
    func_00008914();
    ret = 0x80010016;
    switch (cmd) {
    case 0x100:
    case 0x5802:
        ret = func_00002B88();
        if (ret >= 0) {
            func_00008914();
            ret = 0;
        }
        break;
    }
    func_00008914();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002D18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)fs;
    args[2] = (s32)blockDev;
    args[3] = (s32)mode;
    args[4] = (s32)data;
    args[5] = (s32)len;
    ret = sceKernelExtendKernelStack(0x1000, func_00003C6C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatMount");
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)fs;
    args[2] = (s32)blockDev;
    args[3] = (s32)mode;
    args[4] = (s32)data;
    args[5] = (s32)len;
    ret = sceKernelExtendKernelStack(0x1000, func_00003C6C, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatMount");
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatMount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)fs;
    args[2] = (s32)blockDev;
    args[3] = (s32)mode;
    args[4] = (s32)data;
    args[5] = (s32)len;
    ret = sceKernelExtendKernelStack(0x1000, func_00003C6C, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002CE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000E554);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00009150();
    signal_sema(D_0000E554);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 UFatUmount(SceIoIob *iob, char *blockDev) {
    s32 args[6];
    s32 ret;

    if (func_00009514(iob) != 0) {
        return 0x8001000D;
    }
    ret = wait_sema(D_0000EC14);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatUmount", ret);
        return 0x80010005;
    }
    args[0] = (s32)iob;
    args[1] = (s32)blockDev;
    ret = sceKernelExtendKernelStack(0x1000, func_00003CA0, args);
    func_00009150();
    signal_sema(D_0000EC14);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lfatfs", UFatUmount);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002DAC(SceIoIob *iob, const char *devname, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    s32 ret;

#if FW_VERSION == 152
    if (func_00009514(iob) != 0) {
        Kprintf(g_lfatfsEaccessFmt, "UFatDevctl");
        return 0x8001000D;
    }
#endif
    ret = wait_sema(D_0000D354);
    if (ret != 0) {
        Kprintf(D_0000CF9C, "UFatDevctl", ret);
        return 0x80010005;
    }
    func_00009150();
    ret = func_000035AC(iob, devname, cmd, indata, inlen, outdata, outlen);
    func_00009150();
    signal_sema(D_0000D354);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00002DAC);
#endif

#if FW_VERSION < 282
s32 func_000028E8(void) {
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002B88(void) {
    s32 i;

    for (i = 0; i < D_0000D604; i++) {
        UFatUnit *u = &D_0000D608[i];

        if (u->flags & 1) {
            if (func_00005DC0(u) < 0)
                Kprintf("lfatfs.c:%s:fatbuf sync error\n", "sync_all_unit");
        }
    }
    func_00008914();
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00003074);

s32 func_000031DC(void) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 282
s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size) {
    UFatBuf *b;
    s32 shift;
    s32 sec;
    s32 ofs;
    s32 n;
    s32 ret;

    shift = 9 - unit->devShift;
    if (shift >= 0) {
        ofs = offset & 0x1FF;
        sec = offset >> 9;
        while (size > 0) {
            n = size;
            if (0x200 - ofs < size) {
                n = 0x200 - ofs;
            }
            ret = func_00003A84(&b, unit, sec, (ofs > 0) | (n < 0x200));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec << shift, 1 << shift);
            size -= n;
            ofs = 0;
            sec++;
            if (ret < 0) {
                return ret;
            }
        }
    } else {
        sec = offset >> unit->devShift;
        shift = -shift;
        ofs = offset & (unit->devSectorSize - 1);
        while (size > 0) {
            n = size;
            if ((s32)unit->devSectorSize - ofs < size) {
                n = unit->devSectorSize - ofs;
            }
            ret = func_00003A84(&b, unit, sec << shift, (ofs > 0 || n < (s32)unit->devSectorSize));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec, 1);
            ofs = 0;
            if (ret < 0) {
                return ret;
            }
            size -= n;
            sec++;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_000031E8);
#endif
#endif

#if FW_VERSION < 151
s32 func_000033EC(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size) {
    s32 sec;
    s32 ret;

    if (clus != 0) {
        if (ofs + size > unit->clusterSize) {
            return 0x80010016;
        }
        sec = (clus - 2) * unit->sectorsPerCluster + unit->dataStart;
        if (buf != NULL && (s32)unit->devSectorSize == unit->bytesPerSector && size >= unit->clusterSize && ((u32)buf & 3) == 0) {
            s32 n;
            s32 rem = ofs & (unit->devSectorSize - 1);
            n = unit->devSectorSize - rem;
            if (n > size) {
                n = size;
            }
            if (rem > 0 && n > 0) {
                ret = buf_read(unit, (sec << unit->sectorShift) + ofs, buf, n);
                if (ret <= 0) {
                    return ret;
                }
                sec++;
                ofs += ret;
                buf = (u8 *)buf + ret;
                size -= ret;
            }
            n = size >> unit->devShift;
            if (n > 0) {
                s32 bytes;
                ret = disk_read(unit, buf, sec, n);
                if (ret < 0) {
                    return ret;
                }
                sec += n;
                bytes = n << unit->devShift;
                ofs += bytes;
                buf = (u8 *)buf + bytes;
                size -= bytes;
            }
            if (size <= 0) {
                return 0;
            }
        }
    } else {
        ofs -= 0x40;
        sec = unit->rootDirStart;
        if (ofs < 0) {
            return 0x80010016;
        }
    }
    return buf_read(unit, (sec << unit->sectorShift) + ofs, buf, size);
}
#else
s32 func_000033EC(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size) {
    s32 sec;
    s32 ret;

    if (clus != 0) {
        if (ofs + size > unit->clusterSize) {
            return 0x80010016;
        }
        sec = (clus - 2) * unit->sectorsPerCluster + unit->dataStart;
        if (buf != NULL && (s32)unit->devSectorSize == unit->bytesPerSector && size >= unit->clusterSize && ((u32)buf & 3) == 0) {
            s32 n;
            s32 rem = ofs & (unit->devSectorSize - 1);
            n = unit->devSectorSize - rem;
            if (n > size) {
                n = size;
            }
            if (rem > 0 && n > 0) {
                ret = buf_read(unit, (sec << unit->sectorShift) + ofs, buf, n);
                if (ret <= 0) {
                    return ret;
                }
                sec++;
                ofs += ret;
                buf = (u8 *)buf + ret;
                size -= ret;
            }
            n = size >> unit->devShift;
            if (n > 0) {
                s32 bytes;
                ret = disk_read(unit, buf, sec, n);
                if (ret < 0) {
                    return ret;
                }
                sec += n;
                bytes = n << unit->devShift;
                ofs += bytes;
                buf = (u8 *)buf + bytes;
                size -= bytes;
            }
            if (size <= 0) {
                return 0;
            }
        }
    } else {
        ofs -= 0x40;
        sec = unit->rootDirStart;
        if (ofs < 0) {
            return 0x80010016;
        }
    }
    return buf_read(unit, (sec << unit->sectorShift) + ofs, buf, size);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00005DC0(UFatUnit *unit) {
    s32 ret = 0;
    s32 sec;

    if (unit->flags & 4) {
        if (unit->cachedSector >= 0) {
            if (unit->flags & 8) {
                sec = unit->cachedSector + unit->sectorsPerFat * (unit->numFats - 1);
                if (sec < unit->fatStart) {
                    goto clean;
                }
                for (;;) {
                    ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
                    if (ret < 0) {
                        return ret;
                    }
                    sec -= unit->sectorsPerFat;
                    if (sec < unit->fatStart) {
                        goto clean;
                    }
                }
            }
            sec = unit->cachedSector + unit->sectorsPerFat * unit->activeFat;
            ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
            if (ret < 0) {
                return ret;
            }
        }
clean:
        unit->flags &= ~4;
        ret = 0;
    }
    return ret;
}
#endif

s32 func_00003580(UFatUnit *unit, s32 sector, s32 offset, u8 *buf, s32 size) {
    s32 n, ret;

    if (unit->bytesPerSector != 0x200) {
        return buf_read(unit, (sector << unit->sectorShift) + offset, buf, size);
    }
    sector += offset >> 9;
    offset &= 0x1FF;
    while (size > 0) {
        n = imin(size, 0x200 - offset);
        ret = func_00004268(unit, sector);
        if (ret < 0) {
            return ret;
        }
        bcopy(unit->sectorBuf + offset, buf, n);
        sector++;
        offset = 0;
        buf += n;
        size -= n;
    }
    return size;
}

#if FW_VERSION < 151
/* brings curCluster/clusterOff in line with the file position */
#endif

#if FW_VERSION < 151
s32 func_00003674(UFatNode *node, s32 isDir) {
    UFatUnit *unit = node->unit;
    u32 next;

    if (isDir != 0 && node->startCluster == 0) {
        return 0;
    }
    if (node->curCluster >= 0) {
        goto check; /* into the loop: reproduces the two copies of its test */
    }
    node->clusterOff = node->pos;
    node->curCluster = node->startCluster;
    while (unit->clusterSize <= node->clusterOff) {
        next = func_00000FF8(unit, node->curCluster);
#if FW_VERSION >= 150
        if ((s32)(next | ~unit->fatMask) >= -10) {
#else
        if (!FAT_CLUS_OK(unit, next)) {
#endif
            return 0x80010005;
        }
        node->curCluster = next;
        node->clusterOff -= unit->clusterSize;
check:
        ;
    }
    return 0;
}
#else
s32 func_00003674(UFatNode *node, s32 isDir) {
    UFatUnit *unit = node->unit;
    u32 next;

    if (isDir != 0 && node->startCluster == 0) {
        return 0;
    }
    if (node->curCluster >= 0) {
        goto check; /* into the loop: reproduces the two copies of its test */
    }
    node->clusterOff = node->pos;
    node->curCluster = node->startCluster;
    while (unit->clusterSize <= node->clusterOff) {
        next = func_00000FF8(unit, node->curCluster);
        if ((s32)(next | ~unit->fatMask) >= -10) {
            return 0x80010005;
        }
        node->curCluster = next;
        node->clusterOff -= unit->clusterSize;
check:
        ;
    }
    return 0;
}
#endif

#if FW_VERSION < 151
s32 func_0000372C(UFatUnit *unit, u8 *dst, u8 *src, s32 len) {
    s32 i;
    u32 ch;

    if (unit->nameMode == 1) {
        return -1;
    }
    i = 0;
    while (i < len) {
        u8 *next;
        ch = (src[1] << 8) | src[0];
        i += 2;
        if (unit->nameMode == 2 && (ch & 0xFF00)) {
            return -1;
        }
        next = dst + 2;
        dst[0] = ch;
        dst[1] = ch >> 8;
        if (ch == 0) {
            return 0;
        }
        src += 2;
        dst = next;
    }
    return i;
}
#else
s32 func_0000372C(UFatUnit *unit, u8 *dst, u8 *src, s32 len) {
    s32 i;
    u32 ch;

    if (unit->nameMode == 1) {
        return -1;
    }
    i = 0;
    while (i < len) {
        u8 *next;
        ch = (src[1] << 8) | src[0];
        i += 2;
        if (unit->nameMode == 2 && (ch & 0xFF00)) {
            return -1;
        }
        next = dst + 2;
        dst[0] = ch;
        dst[1] = ch >> 8;
        if (ch == 0) {
            return 0;
        }
        src += 2;
        dst = next;
    }
    return i;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003114(SceIoIob *iob, s32 offset, s32 whence) {
    UFatNode *f = iob->i_private;
    UFatUnit *u = f->unit;
    s32 pos = f->pos;
    s32 mask;
    s32 off;
    s32 np;

    switch (whence) {
    case 0:
        np = offset;
        break;
    case 1:
        np = pos + offset;
        break;
    case 2:
        np = f->size + offset;
        break;
    default:
        Kprintf("lfatfs.c:%s:unknown whence %d\n", "ufat_lseek", whence);
        return 0x80010016;
    }
    if (np < 0 || f->size < np) {
        return 0x80010016;
    }
    f->pos = np;
    if (f->startCluster != 0) {
        mask = u->clusterSize - 1;
        if (((pos & mask) == 0)) {
            pos--;
        }
        if (((pos ^ np) & ~mask) != 0) {
            f->curCluster = -1;
        } else {
            off = np & mask;
            f->clusterOff = off;
            if (off == 0) {
                f->curCluster = -1;
            }
        }
    }
    return f->pos;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_0000382C);

INCLUDE_ASM("nonmatchings/lfatfs", func_000038E4);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 300)
s32 ufat_lseek(SceIoIob *iob, s32 offset, s32 whence) {
    UFatNode *f = iob->i_private;
    UFatUnit *u = f->unit;
    s32 pos = f->pos;
    s32 mask;
    s32 off;
    s32 np;

    switch (whence) {
    case 0:
        np = offset;
        break;
    case 1:
        np = pos + offset;
        break;
    case 2:
        np = f->size + offset;
        break;
    default:
        Kprintf("lfatfs.c:%s:unknown whence %d\n", "ufat_lseek", whence);
        return 0x80010016;
    }
    if (np < 0 || f->size < np) {
        return 0x80010016;
    }
    f->pos = np;
    if (f->startCluster != 0) {
        mask = u->clusterSize - 1;
        if (((pos & mask) == 0)) {
            pos--;
        }
        if (((pos ^ np) & ~mask) != 0) {
            f->curCluster = -1;
        } else {
            off = np & mask;
            f->clusterOff = off;
            if (off == 0) {
                f->curCluster = -1;
            }
        }
    }
    return f->pos;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000379C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000035AC(SceIoIob *iob, s32 arg1, s32 cmd) {
    s32 n;
    s32 ret;

    switch (cmd) {
    case 0x100:
    case 0x5802:
        ret = func_000005EC();
        if (ret < 0)
            return ret;
        func_00009150();
        return 0;
    case 0xB803:
        n = 0;
        Kprintf(D_0000CBD4, D_0000CBC8);
        func_00008E38();
        sceKernelCancelSema(D_0000D354, 1, &n);
        Kprintf(D_0000CBE4, D_0000CBC8, n);
        if (n > 0)
            sceKernelPowerUnlock(0);
        return 0;
    }
    return 0x80010016;
}
#endif

#if FW_VERSION < 282
void func_00002D98(UFatKstackArgs *arg0) {
    func_00003214(arg0->a0, arg0->a1, arg0->a2, arg0->a3);
}

void func_00002DC4(s32 arg0) {
    func_0000362C(arg0);
}

void func_00002DE0(UFatKstackArgs *arg0) {
    func_0000168C((s32)((UFatIob *)arg0->a0)->priv, arg0->a1, arg0->a2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00002E0C(UFatKstackArgs *arg0) {
    func_00004458(arg0->a0, arg0->a1, arg0->a2);
}
#endif

#if FW_VERSION < 150
void func_00002E0C(UFatKstackArgs *arg0) {
    func_0000372C_v100(arg0->a0, arg0->a1, arg0->a2);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00003890);
#endif

#if FW_VERSION >= 282
void func_00003AA0(struct Unk_func_00003AA0_0 *arg0) {
    func_000042D8(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

void func_00003ACC(s32 arg0) {
    func_000045C8(arg0);
}

void func_00003AE8(struct Unk_func_00003AE8_0 *arg0) {
    func_0000168C(arg0->unk0->unk10, arg0->unk4, arg0->unk8, 0);
}

void func_00003B14(struct Unk_func_00003B14_0 *arg0) {
    func_0000466C(arg0->unk0, arg0->unk4, arg0->unk8);
}
#endif

void func_00003B3C(s32 *args) {
    func_00004918(args[0], args[1], args[2], args[3], args[4], args[5]);
}

void func_00003B70(s32 *args) {
    func_00004BA8(args[0], args[1]);
}

#if FW_VERSION < 282
void func_00002E88(UFatKstackArgs *arg0) {
    func_00003AD8(arg0->a0, arg0->a1, arg0->a2);
}

void func_00002EB0(UFatKstackArgs *arg0) {
    func_00003F94(arg0->a0, arg0->a1);
}

void func_00002ED0(UFatKstackArgs *arg0) {
    ufat_dopen(arg0->a0, arg0->a1);
}

void func_00002EF0(UFatKstackArgs *arg0) {
    func_00004398(arg0->a0, arg0->a1);
}

void func_00002F10(UFatKstackArgs *arg0) {
    func_00004510(arg0->a0, arg0->a1, arg0->a2);
}

void func_00002F38(UFatKstackArgs *arg0) {
    func_0000464C(arg0->a0, arg0->a1, arg0->a2, arg0->a3);
}
#else
void func_00003B90(struct Unk_func_00003B90_0 *arg0) {
    func_00004CFC(arg0->unk0, arg0->unk4, arg0->unk8);
}

void func_00003BB8(struct Unk_func_00003BB8_0 *arg0) {
    func_00005110(arg0->unk0, arg0->unk4);
}

void func_00003BD8(struct Unk_func_00003BD8_0 *arg0) {
    func_00005388(arg0->unk0, arg0->unk4);
}

void func_00003BF8(struct Unk_func_00003BF8_0 *arg0) {
    func_00005470(arg0->unk0, arg0->unk4);
}

void func_00003C18(struct Unk_func_00003C18_0 *arg0) {
    func_000055FC(arg0->unk0, arg0->unk4, arg0->unk8);
}

void func_00003C40(struct Unk_func_00003C40_0 *arg0) {
    func_00005708(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}
#endif

void func_00003C6C(s32 *args) {
    ufat_mount(args[0], args[1], args[2], args[3], args[4], args[5]);
}

void func_00003CA0(s32 *args) {
    ufat_umount(args[0], args[1]);
}

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 disk_read(UFatUnit *unit, void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoRead(unit->fd, buf, count << unit->devShift);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:r:0x%x\n", "disk_read", ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size) {
    UFatBuf *b;
    s32 sector = offset >> 9;
    s32 off = offset & 0x1FF;
    s32 n, ret;

    while (size > 0) {
        n = size;
        if (0x200 - off < size) {
            n = 0x200 - off;
        }
        size -= n;
        ret = buf_lookup(&b, unit, sector, 1);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:buf_lookup(%d) -> %d\n", "buf_read", sector, ret);
            return ret;
        }
        bcopy(b->data + off, buf, n);
        buf += n;
        sector++;
        off = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size) {
    UFatBuf *b;
    s32 sector = offset >> 9;
    s32 off = offset & 0x1FF;
    s32 n, ret;

    while (size > 0) {
        n = size;
        if (0x200 - off < size) {
            n = 0x200 - off;
        }
        size -= n;
        ret = buf_lookup(&b, unit, sector, 1);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:buf_lookup(%d) -> %d\n", "buf_read", sector, ret);
            return ret;
        }
        bcopy(b->data + off, buf, n);
        buf += n;
        sector++;
        off = 0;
    }
    return 0;
}

s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size) {
    UFatBuf *b;
    s32 shift;
    s32 sec;
    s32 ofs;
    s32 n;
    s32 ret;

    shift = 9 - unit->devShift;
    if (shift >= 0) {
        ofs = offset & 0x1FF;
        sec = offset >> 9;
        while (size > 0) {
            n = size;
            if (0x200 - ofs < size) {
                n = 0x200 - ofs;
            }
            ret = buf_lookup(&b, unit, sec, (ofs > 0) | (n < 0x200));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec << shift, 1 << shift);
            size -= n;
            ofs = 0;
            sec++;
            if (ret < 0) {
                return ret;
            }
        }
    } else {
        sec = offset >> unit->devShift;
        shift = -shift;
        ofs = offset & (unit->devSectorSize - 1);
        while (size > 0) {
            n = size;
            if ((s32)unit->devSectorSize - ofs < size) {
                n = unit->devSectorSize - ofs;
            }
            ret = buf_lookup(&b, unit, sec << shift, (ofs > 0 || n < (s32)unit->devSectorSize));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec, 1);
            ofs = 0;
            if (ret < 0) {
                return ret;
            }
            size -= n;
            sec++;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size) {
    UFatBuf *b;
    s32 shift;
    s32 sec;
    s32 ofs;
    s32 n;
    s32 ret;

    shift = 9 - unit->devShift;
    if (shift >= 0) {
        ofs = offset & 0x1FF;
        sec = offset >> 9;
        while (size > 0) {
            n = size;
            if (0x200 - ofs < size) {
                n = 0x200 - ofs;
            }
            ret = buf_lookup(&b, unit, sec, (ofs > 0) | (n < 0x200));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec << shift, 1 << shift);
            size -= n;
            ofs = 0;
            sec++;
            if (ret < 0) {
                return ret;
            }
        }
    } else {
        sec = offset >> unit->devShift;
        shift = -shift;
        ofs = offset & (unit->devSectorSize - 1);
        while (size > 0) {
            n = size;
            if ((s32)unit->devSectorSize - ofs < size) {
                n = unit->devSectorSize - ofs;
            }
            ret = buf_lookup(&b, unit, sec << shift, (ofs > 0 || n < (s32)unit->devSectorSize));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec, 1);
            ofs = 0;
            if (ret < 0) {
                return ret;
            }
            size -= n;
            sec++;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00003694);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00003744);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDA8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDD4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CDE0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CE04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CBC8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CBD4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CBE4);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 disk_read(UFatUnit *unit, void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoRead(unit->fd, buf, count << unit->devShift);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:r:0x%x\n", "disk_read", ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00003DB8(UFatUnit *unit, const void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    if (unit->flags & 2) {
        return 0x8001001E;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoWrite(unit->fd, buf, count << unit->devShift);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003A84(UFatBuf **out, UFatUnit *unit, s32 sector, s32 readFlag) {
    UFatBuf *b;
    UFatBuf *p;
    s32 shift;
    s32 n;
    s32 i;
    s32 ret = 0;

    for (b = D_0000D618; b != NULL; b = b->next) {
        if (b->unit == unit && b->sector == sector) {
            if (out != NULL) {
                *out = b;
            }
            buf_move_to_head(b);
            return 0;
        }
    }
    b = D_0000D61C;
    if (b == NULL) {
        return 0x80010005;
    }
    shift = 9 - unit->devShift;
    if (shift >= 0) {
        if (b->flags & 1) {
            return 0x8001000B;
        }
        b->sector = -1;
        b->flags |= 1;
        if (readFlag != 0) {
            ret = disk_read(unit, b->data, sector << shift, 1 << shift);
            if (ret < 0) {
                b->flags &= ~1;
                return ret;
            }
        }
        b->unit = unit;
        b->sector = sector;
        b->flags &= ~1;
        if (out != NULL) {
            *out = b;
        }
        buf_move_to_head(b);
        return 0;
    } else {
        shift = -shift;
        n = 1 << shift;
        while (b != NULL) {
            for (i = 0, p = b; i < n && p < D_0000D624; i++, p++) {
                if (b->flags & 1) {
                    return 0x8001000B;
                }
            }
            if (i >= n) {
                goto found;
            }
            b = b->prev;
        }
        return 0x80010005;
    found:
        for (i = 0, p = b; i < n; i++, p++) {
            p->sector = -1;
            p->flags |= 1;
        }
        if (readFlag != 0) {
            s32 devSec = sector >> shift;
            Kprintf("lfatfs.c:%s:->disk_read-2(%d)\n", "buf_lookup", devSec);
            ret = disk_read(unit, b->data, devSec, 1);
            if (ret < 0) {
                goto unlock;
            }
        }
        for (i = 0, p = b; i < n; i++, p++) {
            s32 s = (sector & (-1 << shift)) + i;
            UFatBuf **dst;
            p->unit = unit;
            p->sector = s;
            dst = (s == sector) ? out : NULL;
            if (dst != NULL) {
                *dst = p;
            }
            buf_move_to_head(p);
        }
    unlock:
        for (i = 0, p = b; i < n; i++, p++) {
            p->flags &= ~1;
        }
        return ret;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00003A84);
#endif

#if FW_VERSION == 100
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size) {
    UFatBuf *b;
    s32 sector = offset >> 9;
    s32 off = offset & 0x1FF;
    s32 n, ret;

    while (size > 0) {
        n = size;
        if (0x200 - off < size) {
            n = 0x200 - off;
        }
        size -= n;
        ret = buf_lookup(&b, unit, sector, 1);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:buf_lookup(%d) -> %d\n", "buf_read", sector, ret);
            return ret;
        }
        bcopy(b->data + off, buf, n);
        buf += n;
        sector++;
        off = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size) {
    UFatBuf *b;
    s32 sector = offset >> 9;
    s32 off = offset & 0x1FF;
    s32 n, ret;

    while (size > 0) {
        n = size;
        if (0x200 - off < size) {
            n = 0x200 - off;
        }
        size -= n;
        ret = func_00003A84(&b, unit, sector, 1);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:buf_lookup(%d) -> %d\n", "buf_read", sector, ret);
            return ret;
        }
        bcopy(b->data + off, buf, n);
        buf += n;
        sector++;
        off = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", buf_read);
#endif

#if FW_VERSION < 282
s32 func_00004268(UFatUnit *unit, s32 sector) {
    s32 ret;

    if (sector != unit->cachedSector) {
        ret = func_00005DC0(unit);
        if (ret < 0) {
            return ret;
        }
        unit->cachedSector = -1;
        ret = buf_read(unit, sector << unit->sectorShift, unit->sectorBuf, 0x200);
        if (ret < 0) {
            return ret;
        }
        unit->cachedSector = sector;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D32C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D358);
#endif

#if FW_VERSION < 152
s32 func_00003214(SceIoIob *iob, const char *path, s32 flags, s32 mode) {
    UFatUnit *unit;
    UFatNode *node;
    s32 dirCluster;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, &dirCluster);
    if (ret < 0) {
        if (ret == 0x80010002 && (flags & 0x200) && dirCluster >= 0) {
            return create_file(iob, path, flags, mode, unit, dirCluster);
        }
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        node_detach(node);
        return 0x80010015;
    }
    if (flags & 2) {
        if (node->dirent.attr & 1) {
            node_detach(node);
            return 0x80020142;
        }
        if (unit->flags & 2) {
            node_detach(node);
            return 0x8001001E;
        }
        if (flags & 0x400) {
            func_00006008(unit, node->startCluster);
            node->curCluster = 0;
            node->startCluster = 0;
            node->size = 0;
            ret = func_00007274(node, 0);
            if (ret < 0) {
                return ret;
            }
        }
        if (flags & 0x100) {
            node->pos = node->size;
            node->curCluster = -1;
        }
        ret = func_00005DC0(unit);
        if (ret < 0) {
            node_detach(node);
            return ret;
        }
        sync_fsinfo(unit);
    }
    if (flags & 0x800) {
        node_detach(node);
        return 0x80010011;
    }
    iob->i_private = node;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00003214);
#endif

#if FW_VERSION < 201
s32 func_0000362C(SceIoIob *iob) {
    UFatNode *node = iob->i_private;
    UFatUnit *unit;
    s32 ret;

    if (node->dirty != 0) {
        unit = node->unit;
        ret = func_00005DC0(unit);
        if (ret < 0) {
            return ret;
        }
        sync_fsinfo(unit);
        ret = func_00007274(node, -1);
        if (ret < 0) {
            return ret;
        }
    }
    node_detach(node);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000362C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00004458(SceIoIob *iob, const u8 *buf, s32 len) {
    UFatNode *node = iob->i_private;
    UFatUnit *unit = node->unit;
    s32 newClus = 0;
    s32 written;
    s32 r;

    if (len <= 0) {
        return 0;
    }
    if (node->dirent.attr & 1) {
        return 0x80010001;
    }
    if (node->startCluster == 0) {
        r = func_00005EC4(unit);
        if (r < 0) {
            return r;
        }
        node->startCluster = r;
        newClus = r;
        node->curCluster = r;
    }
    r = func_00006718(node, buf, len, 0);
    if (r < 0) {
        return r;
    }
    written = r;
    if (node->size < node->pos) {
        node->size = node->pos;
    }
    if (unit->flags & 0x10) {
        r = func_00005DC0(unit);
        if (r < 0) {
            return r;
        }
        if (unit->fsInfoSector != 0) {
            u32 tmp[2];
            tmp[0] = unit->freeCount;
            tmp[1] = unit->nextFree;
            func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
        }
        r = func_00007274(node, newClus != 0 ? newClus : -1);
        if (r < 0) {
            return r;
        }
    } else {
        if (newClus != 0) {
            r = func_00007274(node, newClus);
            if (r < 0) {
                return r;
            }
        }
        node->dirty = 1;
    }
    return written;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00004458);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000046C4(UFatUnit *unit) {
    s32 i, n;

    if (unit->freeCount != -1) {
        return unit->freeCount;
    }
    n = 0;
    for (i = 2; i < unit->nClusters; i++) {
        if (func_00000FF8(unit, i) == 0) {
            n++;
        }
    }
    unit->freeCount = n;
    return n;
}

s32 func_00004754(UFatUnit *unit) {
    u8 ent[32];
    s32 i, n = 0, off = 0;

    for (i = 0; i < unit->rootEntries; i++, off += 32) {
        if (buf_read(unit, (unit->rootDirStart << unit->sectorShift) + off, ent, 32) >= 0) {
            if (ent[0] == 0 || ent[0] == 0xE5) {
                n++;
            }
        }
    }
    return n;
}
#endif

#if FW_VERSION < 151
s32 func_00005EC4(UFatUnit *unit);
s32 func_00007274(UFatNode *node, s32 newClus);
s32 func_00005DC0(UFatUnit *unit);
#endif

#if FW_VERSION < 150
s32 func_0000372C_v100(SceIoIob *iob, const u8 *buf, s32 len){
    UFatNode *node = iob->i_private;
    UFatUnit *unit = node->unit;
    s32 newClus = 0;
    s32 written;
    s32 r;

    if (len <= 0) {
        return 0;
    }
    if (node->dirent.attr & 1) {
        return 0x80010001;
    }
    if (node->startCluster == 0) {
        r = func_00005EC4(unit);
        if (r < 0) {
            return r;
        }
        node->startCluster = r;
        newClus = r;
        node->curCluster = r;
    }
    r = func_00006718(node, buf, len, 0);
    if (r < 0) {
        return r;
    }
    written = r;
    if (node->size < node->pos) {
        node->size = node->pos;
    }
    if (unit->flags & 0x10) {
        r = func_00005DC0(unit);
        if (r < 0) {
            return r;
        }
        if (unit->fsInfoSector != 0) {
            u32 tmp[2];
            tmp[0] = unit->freeCount;
            tmp[1] = unit->nextFree;
            func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
        }
        r = func_00007274(node, newClus != 0 ? newClus : -1);
        if (r < 0) {
            return r;
        }
    } else {
        if (newClus != 0) {
            r = func_00007274(node, newClus);
            if (r < 0) {
                return r;
            }
        }
        node->dirty = 1;
    }
    return written;
}
#endif

#if FW_VERSION == 100
s32 func_00004918(SceIoIob *iob, s32 cmd, s32 a2, s32 a3, void *arg, u32 outlen) {
    if (cmd == 0x55465404) {
        if (outlen < 0x14) {
            return 0x80010016;
        }
        return func_000073B0(iob, cmd, arg);
    }
    switch (cmd) {
    case 0x8003:
        return 0;
    case 0x55465400:
    case 0x55465401:
    case 0x55465402:
    case 0x55465403:
    case 0x55465404:
        return func_000073B0(iob, cmd, arg);
    }
    return 0x80010016;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
#if FW_VERSION >= 103
/* cancels every thread waiting for the file system lock and drops the lock */
static inline void CancelSema(void) {
    s32 numThreads = 0;

#if FW_VERSION == 103
    func_00008D74();
#else
    Kprintf(D_0000CBD4, D_0000CBC8);
    func_00008E38();
#endif
    sceKernelCancelSema(D_0000D354, 1, &numThreads);
#if FW_VERSION >= 150
    Kprintf(D_0000CBE4, D_0000CBC8, numThreads);
#endif
    if (numThreads > 0) {
        sceKernelPowerUnlock(0);
    }
}
#endif

#if FW_VERSION >= 150
static inline void LockSema(void) {
    s32 ret = sceKernelWaitSema(D_0000D354, 1, NULL);

    if (ret < 0) {
        Kprintf(D_0000C990, D_0000C9C0, ret);
    }
}
#endif

s32 func_00004918(SceIoIob *iob, s32 cmd, s32 a2, s32 a3, void *arg, u32 outlen) {
    UFatUnit *unit;
    s32 ret;

    if (cmd == 0x55465404) {
        if (outlen < 0x14) {
            return 0x80010016;
        }
        return func_000073B0(iob, cmd, arg);
    }
    switch (cmd) {
    case 0x5001:
        if (iob == NULL) {
            break;
        }
        ret = iob2unit(iob, &unit);
        if (ret < 0) {
            return ret;
        }
        ret = func_00005DC0(unit);
        if (ret < 0) {
            return ret;
        }
#if FW_VERSION < 150
        func_00008914();
#else
        func_00009150();
#endif
        return 0;
#if FW_VERSION < 152
    case 0x8003:
        return 0;
#else
    case 0x208003:
    case 0x208008:
    case 0x208020:
    case 0x208080:
        return 0;
#endif
#if FW_VERSION >= 103
    case 0xB803:
        CancelSema();
        return 0;
#endif
#if FW_VERSION >= 150
    case 0xB804:
        LockSema();
        return 0;
    case 0xB805:
        LockSema();
        return 0;
#endif
    case 0x55465400:
    case 0x55465401:
    case 0x55465402:
    case 0x55465403:
    case 0x55465404:
        return func_000073B0(iob, cmd, arg);
    }
    return 0x80010016;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00004918);
#endif

#if FW_VERSION < 151
s32 node_attach(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);
s32 func_00006DFC(UFatNode *node);
s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size);

s32 func_00004BA8(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        ret = 0x80010015;
        goto detach;
    }
    ret = func_00006DFC(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00006008(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00005DC0(unit);
    if (ret < 0) {
        return ret;
    }
    if (unit->fsInfoSector != 0) {
        u32 tmp[2];
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    ret = 0;
detach:
    node_detach(node);
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 func_00004BA8(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = NODE_ATTACH(iob, &node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        ret = 0x80010015;
        goto detach;
    }
    ret = func_00006DFC(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00006008(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00005DC0(unit);
    if (ret < 0) {
        return ret;
    }
    if (unit->fsInfoSector != 0) {
        u32 tmp[2];
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    ret = 0;
detach:
    node_detach(node);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00004BA8);
#endif
#endif

#if FW_VERSION < 151
/* mkdir */

s32 func_00003AD8(SceIoIob *iob, const char *path, s32 mode) {
    u8 ent[2][0x20]; /* "." and ".." */
    UFatNode *node = NULL;
    s32 parent;
    UFatUnit *unit;
    const char *name;
    const char *p;
    u8 *tm;
    s32 cluster;
    s32 ret;
    s32 err;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, &parent);
    if (ret != 0x80010002) {
        if (ret >= 0) {
            node_detach(node);
            ret = 0x80010011;
        }
        return ret;
    }
    if (parent < 0) {
        return 0x80010002;
    }
    cluster = func_00005EC4(unit);
    if (cluster < 0) {
        ret = cluster;
        goto out;
    }
    ret = func_00005BE4(unit, cluster, 0, NULL, unit->clusterSize);
    if (ret < 0) {
        goto out;
    }
    bzero(ent[0], 0x20);
    memset(ent[0], ' ', 11);
    ent[0][0] = '.';
    ent[0][0xB] = 0x10;
    if (!(mode & 0x80)) {
        ent[0][0xB] = 0x11;
    }
    tm = func_000065DC();
    fat_store_le16(ent[0] + 0x10, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0xE, tm_to_fat_time(tm));
    ent[0][0xD] = tm[0];
    fat_store_le16(ent[0] + 0x12, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0x18, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0x16, tm_to_fat_time(tm));
    fat_store_le16(ent[0] + 0x1A, cluster & 0xFFFF);
    fat_store_le16(ent[0] + 0x14, (u16)((u32)cluster >> 16));
    bcopy(ent[0], ent[1], 0x20);
    ent[1][1] = '.';
    if (parent == unit->rootCluster) {
        fat_store_le16(ent[1] + 0x1A, 0);
        fat_store_le16(ent[1] + 0x14, 0);
    } else {
        u16 lo = parent & 0xFFFF;
        u16 hi = (u32)parent >> 16;

        ent[1][0x1A] = lo;
        ent[1][0x1B] = lo >> 8;
        ent[1][0x14] = hi;
        ent[1][0x15] = hi >> 8;
    }
    ret = func_00005BE4(unit, cluster, 0, ent, sizeof(ent));
    if (ret < 0) {
        goto out;
    }
    p = strrchr(path, '/');
    if (unlikely(p != NULL)) {
        name = p + 1;
    } else {
        name = path;
    }
    ret = add_direntry(unit, parent, ent[0], NULL, NULL, name);
    if (ret < 0) {
        goto out;
    }
    cluster = -1;
    ret = 0;
out:
    if (cluster > 0) {
        func_00005F7C(unit, cluster);
    }
    node_detach(node);
    err = func_00005DC0(unit);
    if (err < 0) {
        return err;
    }
    sync_fsinfo(unit);
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 func_00003AD8(SceIoIob *iob, const char *path, s32 mode) {
    u8 ent[2][0x20]; /* "." and ".." */
    UFatNode *node = NULL;
    s32 parent;
    UFatUnit *unit;
    const char *name;
    const char *p;
    u8 *tm;
    s32 cluster;
    s32 ret;
    s32 err;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = NODE_ATTACH(iob, &node, unit, path, &parent);
    if (ret != 0x80010002) {
        if (ret >= 0) {
            node_detach(node);
            ret = 0x80010011;
        }
        return ret;
    }
    if (parent < 0) {
        return 0x80010002;
    }
    cluster = func_00005EC4(unit);
    if (cluster < 0) {
        ret = cluster;
        goto out;
    }
    ret = func_00005BE4(unit, cluster, 0, NULL, unit->clusterSize);
    if (ret < 0) {
        goto out;
    }
    bzero(ent[0], 0x20);
    memset(ent[0], ' ', 11);
    ent[0][0] = '.';
    ent[0][0xB] = 0x10;
    if (!(mode & 0x80)) {
        ent[0][0xB] = 0x11;
    }
    tm = func_000065DC();
    fat_store_le16(ent[0] + 0x10, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0xE, tm_to_fat_time(tm));
    ent[0][0xD] = tm[0];
    fat_store_le16(ent[0] + 0x12, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0x18, tm_to_fat_date(tm));
    fat_store_le16(ent[0] + 0x16, tm_to_fat_time(tm));
    fat_store_le16(ent[0] + 0x1A, cluster & 0xFFFF);
    fat_store_le16(ent[0] + 0x14, (u16)((u32)cluster >> 16));
    bcopy(ent[0], ent[1], 0x20);
    ent[1][1] = '.';
    if (parent == unit->rootCluster) {
        fat_store_le16(ent[1] + 0x1A, 0);
        fat_store_le16(ent[1] + 0x14, 0);
    } else {
        u16 lo = parent & 0xFFFF;
        u16 hi = (u32)parent >> 16;

        ent[1][0x1A] = lo;
        ent[1][0x1B] = lo >> 8;
        ent[1][0x14] = hi;
        ent[1][0x15] = hi >> 8;
    }
    ret = func_00005BE4(unit, cluster, 0, ent, sizeof(ent));
    if (ret < 0) {
        goto out;
    }
    p = strrchr(path, '/');
    if (unlikely(p != NULL)) {
        name = p + 1;
    } else {
        name = path;
    }
    ret = add_direntry(unit, parent, ent[0], NULL, NULL, name);
    if (ret < 0) {
        goto out;
    }
    cluster = -1;
    ret = 0;
out:
    if (cluster > 0) {
        func_00005F7C(unit, cluster);
    }
    node_detach(node);
    err = func_00005DC0(unit);
    if (err < 0) {
        return err;
    }
    sync_fsinfo(unit);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00003AD8);
#endif
#endif

#if FW_VERSION < 152 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D218);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D244);
#endif

#if FW_VERSION < 151
s32 func_00003F94(SceIoIob *iob, const char *path){
    u8 ent[0x20];
    u32 tmp[2];
    UFatNode *node = NULL;
    UFatUnit *unit;
    const char *p;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (!(node->dirent.attr & 0x10)) {
        ret = 0x80010014;
        goto detach;
    }
    p = strrchr(path, '/');
    if (p != NULL) {
        p++;
    } else {
        p = strrchr(path, ':');
        if (p != NULL) {
            p++;
        } else {
            p = path;
        }
    }
    if (strcmp(".", p) == 0 || strcmp("..", p) == 0) {
        ret = 0x80010016;
        goto detach;
    }
next:
    ret = func_0000168C((s32)node, (s32)ent, 0x20, 1);
    if (ret < 0) {
        goto detach;
    }
    if ((u32)ret >= 0x20) {
        if (ent[0] == 0xE5) {
            goto next;
        }
        if (ent[0] != 0) {
            if (ent[0xB] & 8) {
                goto next;
            }
            ret = 0x8001005A;
            if (!(ent[0xB] & 0x10)) {
                goto detach;
            }
            if (bcmp(".          ", ent, 11) == 0) {
                goto next;
            }
            if (bcmp("..         ", ent, 11) == 0) {
                goto next;
            }
            goto detach;
        }
    }
    ret = func_00006DFC(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00006008(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = 0;
detach:
    node_detach(node);
    {
        s32 r = func_00005DC0(unit);
        if (r < 0) {
            return r;
        }
    }
    if (unit->fsInfoSector != 0) {
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 func_00003F94(SceIoIob *iob, const char *path){
    u8 ent[0x20];
    u32 tmp[2];
    UFatNode *node = NULL;
    UFatUnit *unit;
    const char *p;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = NODE_ATTACH(iob, &node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (!(node->dirent.attr & 0x10)) {
        ret = 0x80010014;
        goto detach;
    }
    p = strrchr(path, '/');
    if (p != NULL) {
        p++;
    } else {
        p = strrchr(path, ':');
        if (p != NULL) {
            p++;
        } else {
            p = path;
        }
    }
    if (strcmp(".", p) == 0 || strcmp("..", p) == 0) {
        ret = 0x80010016;
        goto detach;
    }
next:
    ret = func_0000168C((s32)node, (s32)ent, 0x20, 1);
    if (ret < 0) {
        goto detach;
    }
    if ((u32)ret >= 0x20) {
        if (ent[0] == 0xE5) {
            goto next;
        }
        if (ent[0] != 0) {
            if (ent[0xB] & 8) {
                goto next;
            }
            ret = 0x8001005A;
            if (!(ent[0xB] & 0x10)) {
                goto detach;
            }
            if (bcmp(".          ", ent, 11) == 0) {
                goto next;
            }
            if (bcmp("..         ", ent, 11) == 0) {
                goto next;
            }
            goto detach;
        }
    }
    ret = func_00006DFC(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00006008(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = 0;
detach:
    node_detach(node);
    {
        s32 r = func_00005DC0(unit);
        if (r < 0) {
            return r;
        }
    }
    if (unit->fsInfoSector != 0) {
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000031E8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00003F94);
#endif
#endif

#if FW_VERSION < 151
s32 node_attach(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);

s32 ufat_dopen(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:iob2unit failed\n", "ufat_dopen");
        return ret;
    }
    ret = node_attach(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        iob->i_private = node;
        return 0;
    }
    node_detach(node);
    return 0x80010014;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 ufat_dopen(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:iob2unit failed\n", "ufat_dopen");
        return ret;
    }
    ret = NODE_ATTACH(iob, &node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        iob->i_private = node;
        return 0;
    }
    node_detach(node);
    return 0x80010014;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", ufat_dopen);
#endif
#endif

#if FW_VERSION < 151
void func_00006098(const u8 *sfn, u8 *dst);
void func_000061A8(UFatUnit *unit, const u8 *de, SceIoStat *stat);
#endif

#if FW_VERSION == 100
s32 func_00004398(SceIoIob *iob, SceIoDirent *dir){
    u8 ent[0x20];
    UFatNode *node = iob->i_private;
    UFatUnit *unit = node->unit;
    s32 lfnChk = -1;
    s32 ret;
    u32 chk;
    s32 i;
    u8 *p;

    if (dir == NULL) {
        return 0x80010016;
    }
    bzero(dir->d_name, 0x100);
    while (1) {
        ret = func_0000168C((s32)node, (s32)ent, 0x20, 1);
        if (ret < 0) {
            return ret;
        }
        if ((u32)ret < 0x20) {
            goto ret0;
        }
        if (ent[0] == 0) {
            goto ret0;
        }
        if (ent[0] == 0xE5) {
            lfnChk = -1;
            continue;
        }
        if (unit->nameMode != 1 && ent[11] == 0x0F) {
            lfnChk = func_000017FC(unit, (u8 *)dir->d_name, ent, lfnChk);
            continue;
        }
        if (ent[11] & 8) {
            lfnChk = -1;
            continue;
        }
        break;
    }
    p = ent;
    chk = 0;
    i = 0;
    while (i++ < 11) {
        chk = (((chk << 7) | (chk >> 1)) + *p++) & 0xFF;
    }
    if (lfnChk == (s32)chk) {
        func_000019E8(unit, (u8 *)dir->d_name);
    } else {
        func_00006098(ent, (u8 *)dir->d_name);
    }
    func_000061A8(unit, ent, &dir->d_stat);
    return sizeof(SceIoDirent);
ret0:
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 func_00004398(SceIoIob *iob, SceIoDirent *dir){
    u8 ent[0x20];
    UFatNode *node = iob->i_private;
    UFatUnit *unit = node->unit;
    s32 lfnChk = -1;
    s32 ret;
    u32 chk;
    s32 i;
    u8 *p;

    if (dir == NULL) {
        return 0x80010016;
    }
    bzero(dir->d_name, 0x100);
    while (1) {
        ret = func_0000168C((s32)node, (s32)ent, 0x20, 1);
        if (ret < 0) {
            return ret;
        }
        if ((u32)ret < 0x20) {
            goto ret0;
        }
        if (ent[0] == 0) {
            goto ret0;
        }
        if (ent[0] == 0xE5) {
            lfnChk = -1;
            continue;
        }
        if (unit->nameMode != 1 && ent[11] == 0x0F) {
#if FW_VERSION >= 151
            lfnChk = func_00001AF0(unit, (u8 *)dir->d_name, ent, lfnChk);
#else
            lfnChk = func_000017FC(unit, (u8 *)dir->d_name, ent, lfnChk);
#endif
            continue;
        }
        if (ent[11] & 8) {
            lfnChk = -1;
            continue;
        }
        break;
    }
    p = ent;
#if FW_VERSION >= 151
    chk = ufat_lfn_checksum(p);
#else
    chk = 0;
    i = 0;
    while (i++ < 11) {
        chk = (((chk << 7) | (chk >> 1)) + *p++) & 0xFF;
    }
#endif
    if (lfnChk == (s32)chk) {
        func_000019E8(unit, (u8 *)dir->d_name);
    } else {
#if FW_VERSION >= 151
        func_00006894(ent, (u8 *)dir->d_name);
#else
        func_00006098(ent, (u8 *)dir->d_name);
#endif
    }
#if FW_VERSION == 152
    func_00006CD4(iob, unit, ent, &dir->d_stat);
#else
    func_000061A8(unit, ent, &dir->d_stat);
#endif
    return sizeof(SceIoDirent);
ret0:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00004398);
#endif
#endif

#if FW_VERSION < 151
s32 func_00004510(SceIoIob *iob, const char *path, SceIoStat *stat){
    UFatUnit *unit = NULL;
    UFatNode *node;
    s32 ret;

    if (stat == NULL) {
        return 0x80010016;
    }
    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    func_000061A8(unit, (const u8 *)&node->dirent, stat);
    node_detach(node);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION <= 152
s32 func_00004510(SceIoIob *iob, const char *path, SceIoStat *stat){
    UFatUnit *unit = NULL;
    UFatNode *node;
    s32 ret;

    if (stat == NULL) {
        return 0x80010016;
    }
    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = NODE_ATTACH(iob, &node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
#if FW_VERSION == 152
    func_00006CD4(iob, unit, (const u8 *)&node->dirent, stat);
#else
    func_000061A8(unit, (const u8 *)&node->dirent, stat);
#endif
    node_detach(node);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00004510);
#endif
#endif

#if FW_VERSION < 152
static inline void dt_to_tm(const ScePspDateTime *dt, u8 *tm) {
    tm[0] = (dt->microsecond <= 999999) ? (dt->microsecond / 10000) : 0;
    tm[1] = (dt->second < 60) ? (u8)dt->second : 0;
    tm[2] = (dt->minute < 60) ? (u8)dt->minute : 0;
    tm[3] = (dt->hour < 24) ? (u8)dt->hour : 0;
    tm[4] = ((u16)(dt->day - 1) < 31) ? (u8)dt->day : 1;
    tm[5] = ((u16)(dt->month - 1) < 12) ? (u8)dt->month : 1;
    tm[6] = ((u16)(dt->year - 1980) < 128) ? (u8)dt->year : (u8)1980;
}
#endif

#if FW_VERSION < 152
s32 func_0000464C(SceIoIob *iob, const char *path, SceIoStat *stat, s32 bits) {
    u8 ent[0x20];
    u8 tm[0x10];
    UFatNode *node = NULL;
    UFatUnit *unit = NULL;
    s32 ret;

    if (stat == NULL) {
        return 0x80010016;
    }
    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = node_attach(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if ((node->dirent.attr & 0x10) && node->startCluster == 0) {
        ret = 0;
        goto detach;
    }
    ret = func_000033EC(unit, node->entCluster, node->entOffset, ent, 0x20);
    if (ret < 0) {
        goto detach;
    }
    if (bits & 1) {
        ent[0xB] &= ~1;
        if (!(stat->st_mode & 0x80)) {
            ent[0xB] |= 1;
        }
    }
    if (bits & 2) {
        ent[0xB] = (ent[0xB] & 0xD8) | (stat->st_attr & 0x27);
    }
    if (bits & 8) {
        u8 *p = tm;
        u16 d, t;
        dt_to_tm(&stat->st_ctime, p);
        d = tm_to_fat_date(p);
        ent[0x11] = d >> 8;
        ent[0x10] = d;
        t = tm_to_fat_time(p);
        ent[0x0F] = t >> 8;
        ent[0x0E] = t;
        ent[0x0D] = p[0];
    }
    if (bits & 0x10) {
        u8 *p = tm;
        u16 d;
        dt_to_tm(&stat->st_atime, p);
        d = tm_to_fat_date(p);
        ent[0x13] = d >> 8;
        ent[0x12] = d;
    }
    if (bits & 0x20) {
        u8 *p = tm;
        u16 d, t;
        dt_to_tm(&stat->st_mtime, p);
        d = tm_to_fat_date(p);
        ent[0x19] = d >> 8;
        ent[0x18] = d;
        t = tm_to_fat_time(p);
        ent[0x17] = t >> 8;
        ent[0x16] = t;
    }
    ret = func_00005BE4(unit, node->entCluster, node->entOffset, ent, 0x20);
    if (ret < 0) {
        goto detach;
    }
    ret = 0;
detach:
    node_detach(node);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000464C);
#endif

#if FW_VERSION < 151

/* mounts a FAT volume: opens the block device and checks the boot sector and FSInfo */
#endif

#if FW_VERSION < 201
static inline s32 dev_open(const char *devname, s32 flags) {
    s32 perm = 0;

    if (flags & 0x200) { /* PSP_O_CREAT */
        perm = 0777;
    }
    return sceIoOpen(devname, flags, perm);
}
#endif

#if FW_VERSION < 201
/* boot sector fields, read one by one */
typedef struct {
    u16 bytesPerSector; /* boot sector 0xB */
    u8 sectorsPerCluster; /* boot sector 0xD */
    u8 pad3;
    u16 reservedSectors; /* boot sector 0xE */
    u8 numFats; /* boot sector 0x10 */
    u8 pad7;
    u16 rootEntries; /* boot sector 0x11 */
    u16 totalSectors16; /* boot sector 0x13 */
    u16 sectorsPerFat16; /* boot sector 0x16 */
    u16 extFlags; /* boot sector 0x28 */
    u16 fsVer; /* boot sector 0x2A */
    u16 fsInfo; /* boot sector 0x30 */
    u16 bootSig; /* last 2 bytes of the boot sector */
#if FW_VERSION < 150
    u8 pad16[0x4A];
#else
    u8 pad16[0xA];
#endif
} MountBpb;
#endif

#if FW_VERSION < 201
/* log2 of a power of two, -1 for any other value */
static inline s32 log2_pow2(u32 val) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if ((1U << i) == val) {
            return i;
        }
    }
    return -1;
}
#endif

#if FW_VERSION < 152
s32 ufat_mount(SceIoIob *iob, const char *name, const char *devname, s32 mode, void *arg, s32 arglen) {
    MountBpb bpb;
    u32 devInfo[0x11];
    u32 totalSectors;
    u32 sectorsPerFat32;
    u32 rootClus;
    u32 tmp;
    s32 unitNum;
    UFatUnit *unit;
    s32 openFlags;
    s32 fd;
    s32 ret;
    s32 shift;
    s32 devTotal;
    s32 devShift;
    s32 nClus;
    s32 fatBytes;

    unitNum = iob->i_unit;
    if (unitNum < 0 || unitNum >= D_0000D604) {
        Kprintf("lfatfs.c:%s:illegal unit number %d\n", "ufat_mount", unitNum);
        return 0x80010018;
    }
    unit = &D_0000D608[unitNum];
    if (unit->flags & 1) {
        return 0x80010010;
    }
    bzero(unit, sizeof(UFatUnit));
    unit->nameMode = 2;
    openFlags = (mode & 1) ? 1 : 3;
    fd = dev_open(devname, openFlags);
    unit->fd = fd;
    if (!(openFlags & 2)) {
        unit->flags |= 2;
    }
    ret = fd;
    if (ret < 0) {
        return ret;
    }
    if (sceIoIoctl(unit->fd, 0x3D001, NULL, 0, devInfo, sizeof(devInfo)) < 0) {
        ret = 0x80010005;
        goto err;
    }
    unit->devStart = devInfo[4];
    unit->devSectors = devInfo[5];
    unit->devSectorSize = devInfo[6];
    unit->devShift = devInfo[7];
    unit->devFlags = devInfo[8];
    if (unit->devFlags & 1) {
        unit->flags |= 2;
    }
    unit->sectorShift = unit->devShift;
    ret = buf_read(unit, 0xB, (u8 *)&bpb.bytesPerSector, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0xD, &bpb.sectorsPerCluster, 1);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0xE, (u8 *)&bpb.reservedSectors, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x10, &bpb.numFats, 1);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x11, (u8 *)&bpb.rootEntries, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x13, (u8 *)&bpb.totalSectors16, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x16, (u8 *)&bpb.sectorsPerFat16, 2);
    if (ret < 0) {
        goto err;
    }
    unit->bytesPerSector = bpb.bytesPerSector;
    shift = log2_pow2(bpb.bytesPerSector);
    unit->sectorShift = shift;
    if (shift < 9 || shift > 12) {
        Kprintf("lfatfs.c:%s:bad bytes/sector (%d)\n", "ufat_mount", bpb.bytesPerSector);
        ret = 0x80010005;
        Kprintf("lfatfs.c:%s:end\n", "ufat_mount");
        goto err;
    }
    nClus = bpb.sectorsPerCluster; /* variable reused, the cluster count comes later */
    shift = log2_pow2(nClus);
    if (shift < 0 || shift > 7) {
        Kprintf("lfatfs.c:%s:bad sectors/cluster (%d)\n", "ufat_mount", bpb.sectorsPerCluster);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 spc = bpb.sectorsPerCluster;
        unit->clusterSize = spc << unit->sectorShift;
        unit->sectorsPerCluster = spc;
    }
    if (bpb.reservedSectors == 0) {
        Kprintf("lfatfs.c:%s:bad reserved sectors (%d)\n", "ufat_mount", 0);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 nf = bpb.numFats;
        unit->numFats = nf;
        if (nf < 2) {
            Kprintf("lfatfs.c:%s:bad # of FATs (%d)\n", "ufat_mount", nf);
            ret = 0x80010005;
            goto err;
        }
    }
    unit->rootEntries = bpb.rootEntries;
    if (bpb.rootEntries == 0) {
        unit->fatMask = 0x0FFFFFFF;
    }
    totalSectors = bpb.totalSectors16;
    if (bpb.totalSectors16 == 0) {
        ret = buf_read(unit, 0x20, (u8 *)& totalSectors, 4);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:error r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
    }
    /* device sectors -> FAT sectors; the variable nClus is reused for the sector shift */
    devTotal = unit->devSectors;
    devShift = unit->devShift;
    nClus = unit->sectorShift;
    if (devShift <= nClus) {
        devTotal >>= nClus - devShift;
    } else {
        devTotal <<= devShift - nClus;
    }
    if ((u32)devTotal < totalSectors) {
        Kprintf("lfatfs.c:%s:bad total number of sectors (%d)\n", "ufat_mount", totalSectors);
        ret = 0x80010005;
        goto err;
    }
    unit->sectorsPerFat = bpb.sectorsPerFat16;
    if (bpb.sectorsPerFat16 == 0) {
        ret = buf_read(unit, 0x24, (u8 *)& sectorsPerFat32, 4);
        if (ret < 0) {
            goto err;
        }
        unit->sectorsPerFat = sectorsPerFat32;
    }
    devTotal = unit->fatMask; /* variable reused */
    if (devTotal == 0x0FFFFFFF) {
        ret = buf_read(unit, 0x2A, (u8 *)&bpb.fsVer, 2);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
        if (bpb.fsVer != 0) {
            Kprintf("lfatfs.c:%s:unknown filesystem version 0x%x\n", "ufat_mount", bpb.fsVer);
            ret = 0x80010005;
            goto err;
        }
        ret = buf_read(unit, 0x28, (u8 *)&bpb.extFlags, 2);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
        if (bpb.extFlags & 0x80) {
            s32 af = bpb.extFlags & 0xF;
            s32 nf = bpb.numFats;
            unit->activeFat = af;
            if (af >= nf) {
                Kprintf("lfatfs.c:%s:bad fat_num (%d)\n", "ufat_mount", af);
                unit->activeFat = 0;
            }
        } else {
            unit->flags |= 8;
        }
        ret = buf_read(unit, 0x2C, (u8 *)& rootClus, 4);
        if (ret < 0) {
            goto err;
        }
        rootClus &= 0x0FFFFFFF;
        if (rootClus < 2 || rootClus >= 0xFFFFFFF6U) {
            Kprintf("lfatfs.c:%s:bad root cluster (%d)\n", "ufat_mount", rootClus);
            ret = 0x80010005;
            goto err;
        }
        unit->rootCluster = rootClus;
        ret = buf_read(unit, 0x30, (u8 *)&bpb.fsInfo, 2);
        if (ret < 0) {
            goto err;
        }
    } else {
        bpb.fsInfo = 0;
        unit->flags |= 8;
    }
    ret = buf_read(unit, bpb.bytesPerSector - 2, (u8 *)&bpb.bootSig, 2);
    if (ret < 0) {
        goto err;
    }
    if (bpb.bootSig != 0xAA55) {
        Kprintf("lfatfs.c:%s:bad marker in boot record (0x%02x)\n", "ufat_mount", bpb.bootSig);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 nf = bpb.numFats;
        s32 spc = bpb.sectorsPerCluster;
        unit->fatStart = bpb.reservedSectors;
        unit->rootDirStart = unit->fatStart + unit->sectorsPerFat * nf;
        unit->dataStart = unit->rootDirStart + ((unit->rootEntries << 5) >> unit->sectorShift);
        nClus = (totalSectors - unit->dataStart) / spc;
    }
    if (unit->fatMask == 0) {
        if (nClus < 0xFF5) {
            unit->fatMask = 0xFFF;
        } else {
            if (nClus <= 0xFFF4) {
                unit->fatMask = 0xFFFF;
            } else {
                Kprintf("lfatfs.c:%s:bad rootdir_entries (%d)\n", "ufat_mount", bpb.rootEntries);
                Kprintf("lfatfs.c:%s:passNG1\n", "ufat_mount");
                ret = 0x80010005;
                goto err;
            }
        }
    }
    unit->freeCount = -1;
    unit->nextFree = 2;
    if (bpb.fsInfo != 0 && bpb.fsInfo < bpb.reservedSectors) {
        ret = buf_read(unit, bpb.fsInfo << unit->sectorShift, (u8 *)& tmp, 4);
        if (ret < 0) {
            goto err;
        }
        if (tmp == 0x41615252) {
            ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1E4, (u8 *)& tmp, 4);
            if (ret < 0) {
                goto err;
            }
            if (tmp == 0x61417272) {
                ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1FC, (u8 *)& tmp, 4);
                if (ret < 0) {
                    goto err;
                }
                if (tmp == 0xAA550000) {
                    ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1E8, (u8 *)& tmp, 4);
                    if (ret < 0) {
                        goto err;
                    }
                    if (tmp < (u32)nClus) {
                        unit->freeCount = tmp;
                    }
                    ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1EC, (u8 *)& tmp, 4);
                    if (ret < 0) {
                        goto err;
                    }
                    if (tmp >= 2 && tmp < (u32)nClus) {
                        unit->nextFree = tmp;
                    }
                    unit->fsInfoSector = bpb.fsInfo;
                }
            }
        }
    }
    fatBytes = unit->sectorsPerFat << unit->sectorShift;
    unit->nClusters = fatBytes;
    switch ((s32)unit->fatMask) {
    case 0xFFF:
        unit->nClusters = (fatBytes * 2) / 3;
        break;
    case 0xFFFF:
        unit->nClusters = fatBytes >> 1;
        break;
    case 0x0FFFFFFF:
        unit->nClusters = fatBytes >> 2;
        break;
    }
    if (nClus < unit->nClusters) {
        unit->nClusters = nClus;
    }
    if (unit->bytesPerSector == 0x200) {
        ret = buf_read(unit, unit->fatStart << unit->sectorShift, unit->sectorBuf, 0x200);
        if (ret < 0) {
            goto err;
        }
        unit->cachedSector = unit->fatStart;
    } else {
        unit->cachedSector = -1;
    }
    unit->flags |= 1;
    if (mode & 2) {
        unit->flags |= 0x10;
    }
    return 0;
err:
    Kprintf("lfatfs.c:%s:err, r=0x%08x\n", "ufat_mount", ret);
    sceIoClose(unit->fd);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 ufat_mount(SceIoIob *iob, const char *name, const char *devname, s32 mode, void *arg, s32 arglen) {
    MountBpb bpb;
    u32 devInfo[0x11];
    u32 totalSectors;
    u32 sectorsPerFat32;
    u32 rootClus;
    u32 tmp;
    s32 unitNum;
    UFatUnit *unit;
    s32 openFlags;
    s32 fd;
    s32 ret;
    s32 shift;
    s32 devTotal;
    s32 devShift;
    s32 nClus;
    s32 fatBytes;

    unitNum = iob->i_unit;
    if (unitNum < 0 || unitNum >= D_0000EA74) {
        Kprintf("lfatfs.c:%s:illegal unit number %d\n", "ufat_mount", unitNum);
        return 0x80010018;
    }
    unit = &D_0000EA78[unitNum];
    if (unit->flags & 1) {
        return 0x80010010;
    }
    bzero(unit, sizeof(UFatUnit));
    unit->nameMode = 2;
    openFlags = (mode & 1) ? 1 : 3;
    fd = dev_open(devname, openFlags);
    unit->fd = fd;
    if (!(openFlags & 2)) {
        unit->flags |= 2;
    }
    ret = fd;
    if (ret < 0) {
        return ret;
    }
    if (sceIoIoctl(unit->fd, 0x3D001, NULL, 0, devInfo, sizeof(devInfo)) < 0) {
        ret = 0x80010005;
        goto err;
    }
    unit->devStart = devInfo[4];
    unit->devSectors = devInfo[5];
    unit->devSectorSize = devInfo[6];
    unit->devShift = devInfo[7];
    unit->devFlags = devInfo[8];
    if (unit->devFlags & 1) {
        unit->flags |= 2;
    }
    unit->sectorShift = unit->devShift;
    ret = buf_read(unit, 0xB, (u8 *)&bpb.bytesPerSector, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0xD, &bpb.sectorsPerCluster, 1);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0xE, (u8 *)&bpb.reservedSectors, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x10, &bpb.numFats, 1);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x11, (u8 *)&bpb.rootEntries, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x13, (u8 *)&bpb.totalSectors16, 2);
    if (ret < 0) {
        goto err;
    }
    ret = buf_read(unit, 0x16, (u8 *)&bpb.sectorsPerFat16, 2);
    if (ret < 0) {
        goto err;
    }
    unit->bytesPerSector = bpb.bytesPerSector;
    shift = log2_pow2(bpb.bytesPerSector);
    unit->sectorShift = shift;
    if (shift < 9 || shift > 12) {
        Kprintf("lfatfs.c:%s:bad bytes/sector (%d)\n", "ufat_mount", bpb.bytesPerSector);
        ret = 0x80010005;
        Kprintf("lfatfs.c:%s:end\n", "ufat_mount");
        goto err;
    }
    nClus = bpb.sectorsPerCluster; /* variable reused, the cluster count comes later */
    shift = log2_pow2(nClus);
    if (shift < 0 || shift > 7) {
        Kprintf("lfatfs.c:%s:bad sectors/cluster (%d)\n", "ufat_mount", bpb.sectorsPerCluster);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 spc = bpb.sectorsPerCluster;
        unit->clusterSize = spc << unit->sectorShift;
        unit->sectorsPerCluster = spc;
    }
    if (bpb.reservedSectors == 0) {
        Kprintf("lfatfs.c:%s:bad reserved sectors (%d)\n", "ufat_mount", 0);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 nf = bpb.numFats;
        unit->numFats = nf;
        if (nf < 2) {
            Kprintf("lfatfs.c:%s:bad # of FATs (%d)\n", "ufat_mount", nf);
            ret = 0x80010005;
            goto err;
        }
    }
    unit->rootEntries = bpb.rootEntries;
    if (bpb.rootEntries == 0) {
        unit->fatMask = 0x0FFFFFFF;
    }
    totalSectors = bpb.totalSectors16;
    if (bpb.totalSectors16 == 0) {
        ret = buf_read(unit, 0x20, (u8 *)& totalSectors, 4);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:error r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
    }
    /* device sectors -> FAT sectors; the variable nClus is reused for the sector shift */
    devTotal = unit->devSectors;
    devShift = unit->devShift;
    nClus = unit->sectorShift;
    if (devShift <= nClus) {
        devTotal >>= nClus - devShift;
    } else {
        devTotal <<= devShift - nClus;
    }
    if ((u32)devTotal < totalSectors) {
        Kprintf("lfatfs.c:%s:bad total number of sectors (%d)\n", "ufat_mount", totalSectors);
        ret = 0x80010005;
        goto err;
    }
    unit->sectorsPerFat = bpb.sectorsPerFat16;
    if (bpb.sectorsPerFat16 == 0) {
        ret = buf_read(unit, 0x24, (u8 *)& sectorsPerFat32, 4);
        if (ret < 0) {
            goto err;
        }
        unit->sectorsPerFat = sectorsPerFat32;
    }
    devTotal = unit->fatMask; /* variable reused */
    if (devTotal == 0x0FFFFFFF) {
        ret = buf_read(unit, 0x2A, (u8 *)&bpb.fsVer, 2);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
        if (bpb.fsVer != 0) {
            Kprintf("lfatfs.c:%s:unknown filesystem version 0x%x\n", "ufat_mount", bpb.fsVer);
            ret = 0x80010005;
            goto err;
        }
        ret = buf_read(unit, 0x28, (u8 *)&bpb.extFlags, 2);
        if (ret < 0) {
            Kprintf("lfatfs.c:%s:r=0x%08x\n", "ufat_mount", ret);
            goto err;
        }
        if (bpb.extFlags & 0x80) {
            s32 af = bpb.extFlags & 0xF;
            s32 nf = bpb.numFats;
            unit->activeFat = af;
            if (af >= nf) {
                Kprintf("lfatfs.c:%s:bad fat_num (%d)\n", "ufat_mount", af);
                unit->activeFat = 0;
            }
        } else {
            unit->flags |= 8;
        }
        ret = buf_read(unit, 0x2C, (u8 *)& rootClus, 4);
        if (ret < 0) {
            goto err;
        }
        rootClus &= 0x0FFFFFFF;
        if (rootClus < 2 || rootClus >= 0xFFFFFFF6U) {
            Kprintf("lfatfs.c:%s:bad root cluster (%d)\n", "ufat_mount", rootClus);
            ret = 0x80010005;
            goto err;
        }
        unit->rootCluster = rootClus;
        ret = buf_read(unit, 0x30, (u8 *)&bpb.fsInfo, 2);
        if (ret < 0) {
            goto err;
        }
    } else {
        bpb.fsInfo = 0;
        unit->flags |= 8;
    }
    ret = buf_read(unit, bpb.bytesPerSector - 2, (u8 *)&bpb.bootSig, 2);
    if (ret < 0) {
        goto err;
    }
    if (bpb.bootSig != 0xAA55) {
        Kprintf("lfatfs.c:%s:bad marker in boot record (0x%02x)\n", "ufat_mount", bpb.bootSig);
        ret = 0x80010005;
        goto err;
    }
    {
        s32 nf = bpb.numFats;
        s32 spc = bpb.sectorsPerCluster;
        unit->fatStart = bpb.reservedSectors;
        unit->rootDirStart = unit->fatStart + unit->sectorsPerFat * nf;
        unit->dataStart = unit->rootDirStart + ((unit->rootEntries << 5) >> unit->sectorShift);
        nClus = (totalSectors - unit->dataStart) / spc;
    }
    if (unit->fatMask == 0) {
        if (nClus < 0xFF5) {
            unit->fatMask = 0xFFF;
        } else {
            if (nClus <= 0xFFF4) {
                unit->fatMask = 0xFFFF;
            } else {
                Kprintf("lfatfs.c:%s:bad rootdir_entries (%d)\n", "ufat_mount", bpb.rootEntries);
                Kprintf("lfatfs.c:%s:passNG1\n", "ufat_mount");
                ret = 0x80010005;
                goto err;
            }
        }
    }
    unit->freeCount = -1;
    unit->nextFree = 2;
    if (bpb.fsInfo != 0 && bpb.fsInfo < bpb.reservedSectors) {
        ret = buf_read(unit, bpb.fsInfo << unit->sectorShift, (u8 *)& tmp, 4);
        if (ret < 0) {
            goto err;
        }
        if (tmp == 0x41615252) {
            ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1E4, (u8 *)& tmp, 4);
            if (ret < 0) {
                goto err;
            }
            if (tmp == 0x61417272) {
                ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1FC, (u8 *)& tmp, 4);
                if (ret < 0) {
                    goto err;
                }
                if (tmp == 0xAA550000) {
                    ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1E8, (u8 *)& tmp, 4);
                    if (ret < 0) {
                        goto err;
                    }
                    if (tmp < (u32)nClus) {
                        unit->freeCount = tmp;
                    }
                    ret = buf_read(unit, (bpb.fsInfo << unit->sectorShift) + 0x1EC, (u8 *)& tmp, 4);
                    if (ret < 0) {
                        goto err;
                    }
                    if (tmp >= 2 && tmp < (u32)nClus) {
                        unit->nextFree = tmp;
                    }
                    unit->fsInfoSector = bpb.fsInfo;
                }
            }
        }
    }
    fatBytes = unit->sectorsPerFat << unit->sectorShift;
    unit->nClusters = fatBytes;
    switch ((s32)unit->fatMask) {
    case 0xFFF:
        unit->nClusters = (fatBytes * 2) / 3;
        break;
    case 0xFFFF:
        unit->nClusters = fatBytes >> 1;
        break;
    case 0x0FFFFFFF:
        unit->nClusters = fatBytes >> 2;
        break;
    }
    if (nClus < unit->nClusters) {
        unit->nClusters = nClus;
    }
    if (unit->bytesPerSector == 0x200) {
        ret = buf_read(unit, unit->fatStart << unit->sectorShift, unit->sectorBuf, 0x200);
        if (ret < 0) {
            goto err;
        }
        unit->cachedSector = unit->fatStart;
    } else {
        unit->cachedSector = -1;
    }
    unit->flags |= 1;
    if (mode & 2) {
        unit->flags |= 0x10;
    }
    return 0;
err:
    Kprintf("lfatfs.c:%s:err, r=0x%08x\n", "ufat_mount", ret);
    sceIoClose(unit->fd);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", ufat_mount);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 152
extern s32 D_0000EA74;
extern UFatUnit *D_0000EA78;
#define LF_UM_NUNITS D_0000EA74
#define LF_UM_UNITS  D_0000EA78
#else
#define LF_UM_NUNITS D_0000D604
#define LF_UM_UNITS  D_0000D608
#endif

s32 ufat_umount(SceIoIob *iob) {
#if FW_VERSION < 152
    u32 oldK1 = shiftK1Noreorder();
#endif
    s32 unitNum;
    UFatUnit *unit;
    UFatBuf *buf;

#if FW_VERSION == 152
    func_000005EC();
#else
    if (k1IsUserMode()) {
        Kprintf("lfatfs.c:%s:returns SCE_ERROR_ERRNO_EACCESS\n", "ufat_umount");
        setK1(oldK1);
        return 0x8001000D;
    }
#endif
    unitNum = iob->i_unit;
    if (unitNum < 0 || unitNum >= LF_UM_NUNITS) {
        Kprintf("lfatfs.c:%s:EMFILE: illegal unit %d\n", "ufat_umount", unitNum);
#if FW_VERSION < 152
        setK1(oldK1);
#endif
        return 0x80010018;
    }
    unit = &LF_UM_UNITS[unitNum];
    if (!(unit->flags & 1)) {
        Kprintf("lfatfs.c:%s:SCE_KERNEL_ERROR_NODEV\n", "ufat_umount");
#if FW_VERSION < 152
        setK1(oldK1);
#endif
        return 0x80010013;
    }
    if (unit->nodeCount > 0) {
        Kprintf("lfatfs.c:%s:EMFILE\n", "ufat_umount");
#if FW_VERSION < 152
        setK1(oldK1);
#endif
        return 0x80010018;
    }
    sceIoClose(unit->fd);
    for (buf = D_0000D618; buf != NULL; buf = *(UFatBuf **)buf) {
        if (*(UFatUnit **)((u8 *)buf + 8) == unit) {
            *(s32 *)((u8 *)buf + 0x10) = -1;
        }
    }
    unit->flags &= ~1;
#if FW_VERSION < 152
    setK1(oldK1);
#endif
    return 0;
}
#undef LF_UM_NUNITS
#undef LF_UM_UNITS
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", ufat_umount);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003DB8(UFatUnit *unit, const void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    if (unit->flags & 2) {
        return 0x8001001E;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoWrite(unit->fd, buf, count << unit->devShift);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006768);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_00006600_v201);
#endif

#if FW_VERSION < 150
s32 buf_lookup(UFatBuf **out, UFatUnit *unit, s32 sector, s32 readFlag) {
    UFatBuf *b;
    UFatBuf *p;
    s32 shift;
    s32 n;
    s32 i;
    s32 ret = 0;

    for (b = D_0000D618; b != NULL; b = b->next) {
        if (b->unit == unit && b->sector == sector) {
            if (out != NULL) {
                *out = b;
            }
            buf_move_to_head(b);
            return 0;
        }
    }
    b = D_0000D61C;
    if (b == NULL) {
        return 0x80010005;
    }
    shift = 9 - unit->devShift;
    if (shift >= 0) {
        if (b->flags & 1) {
            return 0x8001000B;
        }
        b->sector = -1;
        b->flags |= 1;
        if (readFlag != 0) {
            ret = disk_read(unit, b->data, sector << shift, 1 << shift);
            if (ret < 0) {
                b->flags &= ~1;
                return ret;
            }
        }
        b->unit = unit;
        b->sector = sector;
        b->flags &= ~1;
        if (out != NULL) {
            *out = b;
        }
        buf_move_to_head(b);
        return 0;
    } else {
        shift = -shift;
        n = 1 << shift;
        while (b != NULL) {
            for (i = 0, p = b; i < n && p < D_0000D624; i++, p++) {
                if (b->flags & 1) {
                    return 0x8001000B;
                }
            }
            if (i >= n) {
                goto found;
            }
            b = b->prev;
        }
        return 0x80010005;
    found:
        for (i = 0, p = b; i < n; i++, p++) {
            p->sector = -1;
            p->flags |= 1;
        }
        if (readFlag != 0) {
            s32 devSec = sector >> shift;
            Kprintf("lfatfs.c:%s:->disk_read-2(%d)\n", "buf_lookup", devSec);
            ret = disk_read(unit, b->data, devSec, 1);
            if (ret < 0) {
                goto unlock;
            }
        }
        for (i = 0, p = b; i < n; i++, p++) {
            s32 s = (sector & (-1 << shift)) + i;
            UFatBuf **dst;
            p->unit = unit;
            p->sector = s;
            dst = (s == sector) ? out : NULL;
            if (dst != NULL) {
                *dst = p;
            }
            buf_move_to_head(p);
        }
    unlock:
        for (i = 0, p = b; i < n; i++, p++) {
            p->flags &= ~1;
        }
        return ret;
    }
}
#endif

#if FW_VERSION == 100
s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size) {
    UFatBuf *b;
    s32 shift;
    s32 sec;
    s32 ofs;
    s32 n;
    s32 ret;

    shift = 9 - unit->devShift;
    if (shift >= 0) {
        ofs = offset & 0x1FF;
        sec = offset >> 9;
        while (size > 0) {
            n = size;
            if (0x200 - ofs < size) {
                n = 0x200 - ofs;
            }
            ret = buf_lookup(&b, unit, sec, (ofs > 0) | (n < 0x200));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec << shift, 1 << shift);
            size -= n;
            ofs = 0;
            sec++;
            if (ret < 0) {
                return ret;
            }
        }
    } else {
        sec = offset >> unit->devShift;
        shift = -shift;
        ofs = offset & (unit->devSectorSize - 1);
        while (size > 0) {
            n = size;
            if ((s32)unit->devSectorSize - ofs < size) {
                n = unit->devSectorSize - ofs;
            }
            ret = buf_lookup(&b, unit, sec << shift, (ofs > 0 || n < (s32)unit->devSectorSize));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_00003DB8(unit, b->data, sec, 1);
            ofs = 0;
            if (ret < 0) {
                return ret;
            }
            size -= n;
            sec++;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00005BE4(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size) {
    s32 sec;
    s32 ret;

    if (clus != 0) {
        if (ofs + size > unit->clusterSize) {
            return 0x80010016;
        }
        sec = (clus - 2) * unit->sectorsPerCluster + unit->dataStart;
        if (buf != NULL && (s32)unit->devSectorSize == unit->bytesPerSector && size >= unit->clusterSize && ((u32)buf & 3) == 0) {
            s32 n;
            s32 rem = ofs & (unit->devSectorSize - 1);
            n = unit->devSectorSize - rem;
            if (n > size) {
                n = size;
            }
            if (rem > 0 && n > 0) {
                ret = func_000031E8(unit, (sec << unit->sectorShift) + ofs, buf, n);
                if (ret <= 0) {
                    return ret;
                }
                sec++;
                ofs += ret;
                buf = (u8 *)buf + ret;
                size -= ret;
            }
            n = size >> unit->devShift;
            if (n > 0) {
                UFatBuf *b;
                s32 bytes;
                for (b = D_0000D618; b != NULL; b = *(UFatBuf **)b) {
                    if (*(UFatUnit **)((u8 *)b + 8) == unit) {
                        s32 bsec = *(s32 *)((u8 *)b + 0x10);
                        if (bsec >= sec && bsec < sec + n) {
                            *(s32 *)((u8 *)b + 0x10) = -1;
                        }
                    }
                }
                ret = func_00003DB8(unit, buf, sec, n);
                if (ret < 0) {
                    return ret;
                }
                sec += n;
                bytes = n << unit->devShift;
                ofs += bytes;
                buf = (u8 *)buf + bytes;
                size -= bytes;
            }
            if (size <= 0) {
                return 0;
            }
        }
    } else {
        ofs -= 0x40;
        sec = unit->rootDirStart;
        if (ofs < 0) {
            return 0x80010016;
        }
    }
    return func_000031E8(unit, (sec << unit->sectorShift) + ofs, buf, size);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00005BE4);
#endif

#if FW_VERSION < 151
/* writes the cached FAT sector back, to every copy of the FAT if they are mirrored */
#endif

#if FW_VERSION == 100
s32 func_00005DC0(UFatUnit *unit) {
    s32 ret = 0;
    s32 sec;

    if (unit->flags & 4) {
        if (unit->cachedSector >= 0) {
            if (unit->flags & 8) {
                sec = unit->cachedSector + unit->sectorsPerFat * (unit->numFats - 1);
                if (sec < unit->fatStart) {
                    goto clean;
                }
                for (;;) {
                    ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
                    if (ret < 0) {
                        return ret;
                    }
                    sec -= unit->sectorsPerFat;
                    if (sec < unit->fatStart) {
                        goto clean;
                    }
                }
            }
            sec = unit->cachedSector + unit->sectorsPerFat * unit->activeFat;
            ret = func_000031E8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
            if (ret < 0) {
                return ret;
            }
        }
clean:
        unit->flags &= ~4;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 func_00005EC4(UFatUnit *unit) {
    s32 c, ret;

    for (c = unit->nextFree; c < unit->nClusters; c++) {
        ret = func_00000FF8(unit, c);
        if (ret < 0) {
            return ret;
        }
        if (ret == 0) {
            ret = func_000075C8(unit, c, -8);
            if (ret < 0) {
                return ret;
            }
            unit->nextFree = c + 1;
            if (unit->freeCount != -1) {
                unit->freeCount--;
            }
            return c;
        }
    }
    unit->nextFree = 2;
    return 0x8001001C;
}

s32 func_00005F7C(UFatUnit *unit, s32 cluster) {
    s32 ret;

    if (cluster < 2 || cluster >= unit->nClusters) {
        return 0x80010005;
    }
    ret = func_000075C8(unit, cluster, 0);
    if (ret < 0) {
        return ret;
    }
    if (cluster < unit->nextFree) {
        unit->nextFree = cluster;
    }
    if (unit->freeCount != -1) {
        unit->freeCount++;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00006008(UFatUnit *unit, u32 cluster) {
    u32 next;
    s32 ret;

    if (cluster != 0) {
        while (FAT_CLUS_OK(unit, cluster)) {
            next = func_00000FF8(unit, cluster);
            ret = func_00005F7C(unit, cluster);
            if (ret < 0) {
                return ret;
            }
            cluster = next;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00006008(UFatUnit *unit, u32 cluster) {
    u32 next;
    s32 ret;

    if (cluster != 0) {
        while ((s32)(cluster | ~unit->fatMask) < -10) {
            next = func_00000FF8(unit, cluster);
            ret = func_00005F7C(unit, cluster);
            if (ret < 0) {
                return ret;
            }
            cluster = next;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_00006894(const u8 *sfn, u8 *dst) {
    u32 ch = sfn[0];
    s32 i;

    if (ch != 0 && ch != 0xE5) {
        *dst++ = D_0000E134[(ch == 5) ? 0xE5 : ch];
        for (i = 1; sfn[i] != ' ' && i < 8; i++) {
            *dst++ = D_0000E134[sfn[i]];
        }
        if (sfn[8] != ' ') {
            *dst++ = '.';
            for (i = 0; sfn[i + 8] != ' ' && i < 3; i++) {
                *dst++ = D_0000E134[sfn[i + 8]];
            }
        }
    }
    *dst = 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006894);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006CD4);
#endif

#if FW_VERSION < 151
void func_00006098(const u8 *sfn, u8 *dst) {
    u32 ch = sfn[0];
    s32 i;

    if (ch != 0 && ch != 0xE5) {
        *dst++ = D_0000D464[(ch == 5) ? 0xE5 : ch];
        for (i = 1; sfn[i] != ' ' && i < 8; i++) {
            *dst++ = D_0000D464[sfn[i]];
        }
        if (sfn[8] != ' ') {
            *dst++ = '.';
            for (i = 0; sfn[i + 8] != ' ' && i < 3; i++) {
                *dst++ = D_0000D464[sfn[i + 8]];
            }
        }
    }
    *dst = 0;
}

#endif

#if FW_VERSION < 152
static inline void fat_date_to_psp(ScePspDateTime *dt, u32 date, u32 time, u32 tenth) {
    if (date == 0) {
        dt->microsecond = 0;
        dt->second = 0;
        dt->minute = 0;
        dt->hour = 0;
        dt->day = 1;
        dt->month = 1;
        dt->year = 1980;
    } else {
        s32 year = (date >> 9) + 1980;
        s32 month = (s32)(date & 0x1E0) >> 5;
        s32 day = date & 0x1F;
        s32 hour = time >> 11;
        s32 minute = (s32)(time & 0x7F0) >> 5;
        s32 second = (time & 0x1F) << 1;
        dt->microsecond = (tenth < 100) ? (tenth * 10000) : 0;
        dt->second = ((u32)second < 60) ? second : 0;
        dt->minute = ((u32)minute < 60) ? minute : 0;
        dt->hour = ((u32)hour < 24) ? hour : 0;
        dt->day = ((u32)(day - 1) < 31) ? day : 1;
        dt->month = ((u32)(month - 1) < 12) ? month : 1;
        dt->year = ((u32)(year - 1980) < 128) ? year : 1;
    }
}
#endif

#if FW_VERSION < 150
void func_000061A8(UFatUnit *unit, const u8 *de, SceIoStat *stat) {
    bzero(stat, 0x58);
    if (de[0xB] & 0x10) {
        stat->st_mode = 0x11FF;
    } else {
        stat->st_mode = 0x21B6;
    }
    if (de[0xB] & 1) {
        stat->st_mode &= ~0x92;
    }
    stat->st_attr = de[0xB];
    if (de[0xB] & 0x10) {
        u32 c = (((de[0x15] << 8) | de[0x14]) << 16) | ((de[0x1B] << 8) | de[0x1A]);
        u32 clus;
        s32 cnt;
        if (c == 0) {
            clus = unit->rootCluster;
        } else {
            clus = c;
        }
        cnt = 0;
        if (clus == 0) {
            cnt = (unit->rootEntries << 5) / unit->clusterSize;
        } else {
            while (FAT_CLUS_OK(unit, clus)) {
                clus = func_00000FF8(unit, clus);
                cnt++;
            }
        }
        stat->st_size = (s32)(cnt * unit->clusterSize);
    } else {
        const u8 *p = de + 0x1C;
        u32 sz = (p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
        stat->st_size = sz;
    }
    fat_date_to_psp(&stat->st_ctime, (de[0x11] << 8) | de[0x10], (de[0xF] << 8) | de[0xE], de[0xD]);
    fat_date_to_psp(&stat->st_atime, (de[0x13] << 8) | de[0x12], 0, 0);
    fat_date_to_psp(&stat->st_mtime, (de[0x19] << 8) | de[0x18], (de[0x17] << 8) | de[0x16], 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_000061A8(UFatUnit *unit, const u8 *de, SceIoStat *stat) {
    bzero(stat, 0x58);
    if (de[0xB] & 0x10) {
        stat->st_mode = 0x11FF;
    } else {
        stat->st_mode = 0x21B6;
    }
    if (de[0xB] & 1) {
        stat->st_mode &= ~0x92;
    }
    stat->st_attr = de[0xB];
    if (de[0xB] & 0x10) {
        u32 c = (((de[0x15] << 8) | de[0x14]) << 16) | ((de[0x1B] << 8) | de[0x1A]);
        u32 clus;
        s32 cnt;
        if (c == 0) {
            clus = unit->rootCluster;
        } else {
            clus = c;
        }
        cnt = 0;
        if (clus == 0) {
            cnt = (unit->rootEntries << 5) / unit->clusterSize;
        } else {
            while (FAT_CLUS_OK(unit, clus)) {
                clus = func_00000FF8(unit, clus);
                cnt++;
            }
        }
        stat->st_size = (s32)(cnt * unit->clusterSize);
    } else {
        const u8 *p = de + 0x1C;
        u32 sz = (p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
        stat->st_size = sz;
    }
    fat_date_to_psp(&stat->st_ctime, (de[0x11] << 8) | de[0x10], (de[0xF] << 8) | de[0xE], de[0xD]);
    fat_date_to_psp(&stat->st_atime, (de[0x13] << 8) | de[0x12], 0, 0);
    fat_date_to_psp(&stat->st_mtime, (de[0x19] << 8) | de[0x18], (de[0x17] << 8) | de[0x16], 0);
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
extern u8 D_0000E028[8];
extern s32 D_0000E2F8;
#define LF_TIME_BUF D_0000E028
#define LF_TIME_OK  D_0000E2F8
#else
extern u8 D_0000D358[8];
extern s32 D_0000D628;
#define LF_TIME_BUF D_0000D358
#define LF_TIME_OK  D_0000D628
#endif

static inline void set_fat_time(u8 *p, s32 year, s32 mon, s32 day, s32 hour, s32 min, s32 sec, s32 msec) {
    u16 y;
    p[0] = msec;
    p[1] = ((u32)sec < 60) ? sec : 0;
    p[2] = ((u32)min < 60) ? min : 0;
    p[3] = ((u32)hour < 24) ? hour : 0;
    p[4] = ((u32)(day - 1) < 31) ? day : 1;
    p[5] = ((u32)(mon - 1) < 12) ? mon : 1;
#if FW_VERSION >= 151
    y = ((u32)(year - 1980) < 128) ? year : 1980;
    p[6] = y;
    p[7] = y >> 8;
#else
    p += 6;
    y = ((u32)(year - 1980) < 128) ? year : 1980;
    p[0] = y;
    p[1] = y >> 8;
#endif
}

u8 *func_000065DC(void) {
    ScePspDateTime dt;
    s32 ret;

    ret = sceRtcGetCurrentClock(&dt, 0);
    if (ret < 0) {
        u16 y = 1980;
        LF_TIME_BUF[0] = 0;
        LF_TIME_BUF[1] = 0;
        LF_TIME_BUF[2] = 0;
        LF_TIME_BUF[3] = 0;
        LF_TIME_BUF[4] = 1;
        LF_TIME_BUF[5] = 1;
        LF_TIME_BUF[6] = y;
        LF_TIME_BUF[7] = y >> 8;
        LF_TIME_OK = 0;
    } else {
        s32 year = dt.year;
        if ((u32)(year - 1980) >= 128) {
            year = 1980;
        }
        set_fat_time(LF_TIME_BUF, year, dt.month, dt.day, dt.hour, dt.minute, dt.second, 50);
        LF_TIME_OK = 1;
    }
    return LF_TIME_BUF;
}
#undef LF_TIME_BUF
#undef LF_TIME_OK
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000065DC);
#endif

#if FW_VERSION < 151
s32 func_00003674(UFatNode *node, s32 isDir);
s32 func_000077A4(UFatNode *node, s32 isDir);
#endif

#if FW_VERSION < 201
s32 func_00006718(UFatNode *node, const u8 *buf, s32 len, s32 isDir) {
    UFatUnit *unit = node->unit;
    s32 total = 0;
    s32 n;
    s32 ret;
    s32 rem;

    n = len;
    while (len > 0) {
        if (isDir != 0 && node->startCluster == 0) {
            rem = (node->size - node->pos) + 0x40;
            if (rem < len) {
                n = rem;
                if (rem <= 0) {
                    break;
                }
            }
            if (n != 0x20) {
                return 0x80010005;
            }
#if FW_VERSION >= 150
            if (node->pos < 0x40) {
#else
            if ((u32)node->pos < 0x40) {
#endif
                return 0x80010005;
            }
            ret = func_00005BE4(unit, 0, node->pos, (void *)buf, 0x20);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00003674(node, isDir);
            if (ret < 0) {
                ret = func_000077A4(node, isDir);
                if (ret < 0) {
                    return ret;
                }
            }
            rem = unit->clusterSize - node->clusterOff;
            if (rem < len) {
                n = rem;
            }
            ret = func_00005BE4(unit, node->curCluster, node->clusterOff, (void *)buf, n);
            if (ret < 0) {
                return ret;
            }
            node->clusterOff += n;
        }
        node->pos += n;
        buf += n;
        len -= n;
        total += n;
        n = len;
    }
    return total;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006718);
#endif

#if FW_VERSION < 151
s32 func_00000FF8(UFatUnit *unit, s32 cluster);
s32 func_00007884(UFatNode *node, s32 dirCluster, const void *ent, const char *name);
#endif

#if FW_VERSION < 152
s32 node_attach(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster){
    u8 ent[0x20];
    s32 parentClus = 0;
    s32 dirOff = 0;
    s32 lfnOff = 0;
    s32 isRoot = 0;
    s32 startClus;
    s32 ret;
    UFatNode *node;

    if (strcmp("/", path) != 0) {
        if (*path++ != '/') {
            Kprintf("lfatfs.c:%s:pathname failed [%s]\n", "node_attach", path);
            return 0x80010016;
        }
    skip_slash:
        if (*path == '/') {
            path++;
            goto skip_slash;
        }
        ret = func_00000000(ent, unit, path, unit->rootCluster, &parentClus, &dirOff, &lfnOff);
        if (ret < 0) {
            if (outParentCluster != NULL) {
                *outParentCluster = parentClus;
            }
            return ret;
        }
        startClus = get_start_cluster_inline(unit, ent);
    } else {
        startClus = unit->rootCluster;
        isRoot = 1;
    }
    node = node_alloc_inline(unit, startClus);
    if (node == NULL) {
        Kprintf("lfatfs.c:%s:Can't allocate node.\n", "node_attach");
        return 0x80010018;
    }
    if (outParentCluster != NULL) {
        *outParentCluster = parentClus;
    }
    node->entCluster = parentClus;
    node->entOffset = dirOff;
    node->lfnCluster = lfnOff;
    if (!isRoot) {
        bcopy(ent, &node->dirent, 0x20);
        if (ent[0xB] & 0x10) {
            node->size = dir_size_inline(unit, node->startCluster);
        } else {
            node->size = (ent[0x1F] << 24) | (ent[0x1E] << 16) | (ent[0x1D] << 8) | ent[0x1C];
        }
    } else {
        u32 sz;
        u8 *p;
        memset(&node->dirent, 0x20, 11);
        node->dirent.attr = 0x10;
        p = (u8 *)&node->dirent.fileSize;
        sz = dir_size_inline(unit, node->startCluster);
        node->size = sz;
        p[0] = sz;
        p[1] = sz >> 8;
        p[2] = sz >> 16;
        p[3] = sz >> 24;
    }
    *out = node;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/lfatfs", node_attach);
#endif

#if FW_VERSION < 150
s32 add_direntry(UFatUnit *unit, s32 dirCluster, const void *ent, s32 *outCluster, s32 *outOff, const char *name) {
    UFatNode *node;
    s32 ret;

    node = node_alloc_inline(unit, dirCluster);
    if (node == NULL) {
        Kprintf("lfatfs.c:%s:Cannot allocate node for directory.\n", "add_direntry");
        return 0x80010018;
    }
    if (node->startCluster != 0) {
        u32 clus = node->startCluster;
        s32 cnt = 0;
        while ((clus | ~unit->fatMask) < (u32)-10) {
            clus = func_00000FF8(unit, clus);
            cnt++;
        }
        node->size = cnt * unit->clusterSize;
    } else {
        node->size = unit->rootEntries << 5;
    }
    ret = func_00007884(node, dirCluster, ent, name);
    if (ret >= 0) {
        node->pos -= 0x20;
        if (dirCluster != 0) {
            node->clusterOff -= 0x20;
        }
        if (outCluster != NULL) {
            *outCluster = (dirCluster != 0) ? node->curCluster : 0;
        }
        if (outOff != NULL) {
            *outOff = (dirCluster == 0) ? node->pos : node->clusterOff;
        }
    }
    node_detach(node);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 add_direntry(UFatUnit *unit, s32 dirCluster, const void *ent, s32 *outCluster, s32 *outOff, const char *name) {
    UFatNode *node;
    s32 ret;

    node = node_alloc_inline(unit, dirCluster);
    if (node == NULL) {
        Kprintf("lfatfs.c:%s:Cannot allocate node for directory.\n", "add_direntry");
        return 0x80010018;
    }
    if (node->startCluster != 0) {
        u32 clus = node->startCluster;
        s32 cnt = 0;
        while (FAT_CLUS_OK(unit, clus)) {
            clus = func_00000FF8(unit, clus);
            cnt++;
        }
        node->size = cnt * unit->clusterSize;
    } else {
        node->size = unit->rootEntries << 5;
    }
    ret = func_00007884(node, dirCluster, ent, name);
    if (ret >= 0) {
        node->pos -= 0x20;
        if (dirCluster != 0) {
            node->clusterOff -= 0x20;
        }
        if (outCluster != NULL) {
            *outCluster = (dirCluster != 0) ? node->curCluster : 0;
        }
        if (outOff != NULL) {
            *outOff = (dirCluster == 0) ? node->pos : node->clusterOff;
        }
    }
    node_detach(node);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000071FC);

INCLUDE_ASM("nonmatchings/lfatfs", func_000074F8);
#endif

#if FW_VERSION < 201
s32 func_00006DFC(UFatNode *node) {
    u8 ent[0x20];
    u8 del = 0xE5;
    UFatUnit *unit = node->unit;
    s32 dirOff = node->entOffset;
    s32 dirClus = node->entCluster;
    u8 *p = ent;
    s32 ret;
    u8 chk;
    s32 seq = 1;

    ret = func_000033EC(unit, dirClus, dirOff, ent, 0x20);
    if (ret < 0) {
        return ret;
    }
    chk = ufat_lfn_checksum(ent);
    ret = func_00005BE4(unit, dirClus, dirOff, &del, 1);
    if (ret < 0) {
        return ret;
    }
loop:
    dirOff -= 0x20;
    if (dirOff < 0) {
        if (dirClus == 0) {
            return 0;
        }
        if (dirClus == node->lfnCluster) {
            return 0x80010005;
        }
        dirClus = node->lfnCluster;
        dirOff = unit->clusterSize - 0x20;
    }
    if (dirClus == 0 && dirOff < 0x40) {
        return 0;
    }
    ret = func_000033EC(unit, dirClus, dirOff, p, 0x20);
    if (ret < 0) {
        return ret;
    }
    if (p[11] != 0x0F) {
        return 0;
    }
    if ((p[0] & 0x3F) != seq++) {
        return 0;
    }
    if (p[13] != chk) {
        return 0;
    }
    ret = func_00005BE4(unit, dirClus, dirOff, &del, 1);
    if (ret < 0) {
        return ret;
    }
    if (!(p[0] & 0x40)) {
        goto loop;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006DFC);
#endif

#if FW_VERSION < 152
static inline void node_set_entry_pos(UFatNode *node, const s32 *cluster, const s32 *offset) {
    node->entCluster = *cluster;
    node->entOffset = *offset;
}

s32 create_file(SceIoIob *iob, const char *path, s32 flags, s32 mode, UFatUnit *unit, s32 dirCluster) {
    u8 ent[0x20];
    s32 cluster;
    s32 offset;
    const char *name;
    const char *p;
    UFatNode *node;
    u8 *tm;
    s32 ret;

    bzero(ent, 0x20);
    p = strrchr(path, '/');
    if (unlikely(p != NULL)) {
        name = p + 1;
    } else {
        name = path;
    }
    ent[0xB] = 0x20;
    if (!(mode & 0x80)) {
        ent[0xB] = 0x21;
    }
    tm = func_000065DC();
    fat_store_le16(ent + 0x10, tm_to_fat_date(tm));
    fat_store_le16(ent + 0xE, tm_to_fat_time(tm));
    ent[0xD] = tm[0];
    fat_store_le16(ent + 0x12, tm_to_fat_date(tm));
    fat_store_le16(ent + 0x18, tm_to_fat_date(tm));
    fat_store_le16(ent + 0x16, tm_to_fat_time(tm));
    ret = add_direntry(unit, dirCluster, ent, &cluster, &offset, name);
    if (ret < 0) {
        return ret;
    }
    node = node_alloc_inline(unit, 0);
    if (node == NULL) {
        Kprintf("lfatfs.c:%s:Cannot allocate node.\n", "create_file");
        return 0x80010018;
    }
    bcopy(ent, &node->dirent, 0x20);
    iob->i_private = node;
    node_set_entry_pos(node, &cluster, &offset);
    node->size = 0;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00007AF8);
#endif

#if FW_VERSION < 151
s32 func_00007274(UFatNode *node, s32 cluster) {
    u8 buf[0x20];
    UFatUnit *unit = node->unit;
    u8 *tm;
    u32 size;
    u16 date;
    u16 time;
    s32 ret;

    ret = func_000033EC(unit, node->entCluster, node->entOffset, buf, 0x20);
    if (ret < 0) {
        return ret;
    }
    size = node->size;
    buf[0x1C] = size;
    buf[0x1D] = size >> 8;
    buf[0x1E] = size >> 16;
    buf[0x1F] = size >> 24;
    tm = func_000065DC();
    date = (((((tm[7] << 8) | tm[6]) - 1980) << 9) | ((tm[5] << 5) & 0x1E0) | (tm[4] & 0x1F));
    buf[0x18] = date;
    buf[0x19] = date >> 8;
    time = ((tm[3] << 11) | ((tm[2] << 5) & 0x7F0) | ((tm[1] >> 1) & 0x1F));
    buf[0x16] = time;
    buf[0x17] = time >> 8;
    if (cluster >= 0) {
        u16 lo = cluster & 0xFFFF;
        u16 hi = (u32)cluster >> 16;
        buf[0x1A] = lo;
        buf[0x1B] = lo >> 8;
        buf[0x14] = hi;
        buf[0x15] = hi >> 8;
    }
    ret = func_00005BE4(unit, node->entCluster, node->entOffset, buf, 0x20);
    return (ret < 0) ? ret : 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00007274(UFatNode *node, s32 cluster) {
    u8 buf[0x20];
    UFatUnit *unit = node->unit;
    u8 *tm;
    u32 size;
    u16 date;
    u16 time;
    s32 ret;

    ret = func_000033EC(unit, node->entCluster, node->entOffset, buf, 0x20);
    if (ret < 0) {
        return ret;
    }
    size = node->size;
    buf[0x1C] = size;
    buf[0x1D] = size >> 8;
    buf[0x1E] = size >> 16;
    buf[0x1F] = size >> 24;
    tm = func_000065DC();
    date = (((((tm[7] << 8) | tm[6]) - 1980) << 9) | ((tm[5] << 5) & 0x1E0) | (tm[4] & 0x1F));
    buf[0x18] = date;
    buf[0x19] = date >> 8;
    time = ((tm[3] << 11) | ((tm[2] << 5) & 0x7F0) | ((tm[1] >> 1) & 0x1F));
    buf[0x16] = time;
    buf[0x17] = time >> 8;
    if (cluster >= 0) {
        u16 lo = cluster & 0xFFFF;
        u16 hi = (u32)cluster >> 16;
        buf[0x1A] = lo;
        buf[0x1B] = lo >> 8;
        buf[0x14] = hi;
        buf[0x15] = hi >> 8;
    }
    ret = func_00005BE4(unit, node->entCluster, node->entOffset, buf, 0x20);
    return (ret < 0) ? ret : 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00007C04);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 152
s32 func_00007F24(SceIoIob *iob, s32 cmd, void *arg) {
#else
s32 func_000073B0(SceIoIob *iob, s32 cmd, void *arg) {
#endif
    UFatNode *node = iob->i_private;
    UFatUnit *unit = node->unit;
    s32 *out = arg;
    s32 ret = 0x80010016;

    switch (cmd) {
    case 0x55465400:
        unit->nameMode = 1;
        unit->nameConv = 0;
        unit->nameConv2 = 0;
        ret = 0;
        break;
    case 0x55465401:
        unit->nameMode = 2;
        unit->nameConv = 0;
        unit->nameConv2 = 0;
        ret = 0;
        break;
    case 0x55465402:
        if (arg != 0) {
            ret = 0;
            unit->nameConv = arg;
            unit->nameMode = 3;
        }
        break;
    case 0x55465403:
        if (arg != 0) {
            ret = 0;
            unit->nameConv2 = arg;
            unit->nameMode = 3;
        }
        break;
    case 0x55465404:
        if (arg != 0) {
            out[0] = unit->clusterSize;
            out[2] = func_000047E4(unit);
            out[1] = unit->nClusters - out[2] - 2;
            out[4] = func_00004874(unit);
            ret = 0;
            out[3] = unit->rootEntries - out[4];
        }
        break;
#if FW_VERSION == 152
    case 0x208003:
    case 0x208008:
    case 0x208020:
    case 0x208080:
        ret = 0;
        break;
#else
    case 0x8003:
        ret = 0;
        break;
#endif
    }
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D250);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D274);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D284);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D290);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D2A0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 disk_read(UFatUnit *unit, void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoRead(unit->fd, buf, count << unit->devShift);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:r:0x%x\n", "disk_read", ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", disk_read);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
s32 func_00003DB8(UFatUnit *unit, const void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    if (unit->flags & 2) {
        return 0x8001001E;
    }
    ret = sceIoLseek(unit->fd, (SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoWrite(unit->fd, buf, count << unit->devShift);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00003EA4);
#endif

#if FW_VERSION < 151
static inline void fat_put_le16(u8 *p, u16 v) {
    p[1] = v >> 8;
    p[0] = v;
}

static inline void fat_put_le32(u8 *p, u32 v) {
    p[1] = v >> 8;
    p[2] = v >> 16;
    p[0] = v;
    p[3] = v >> 24;
}

s32 func_000075C8(UFatUnit *unit, s32 cluster, u32 val) {
    u8 buf[16];
    s32 off;
    s32 size;
    s32 ret;
    s32 sector;

    switch ((s32)unit->fatMask) {
    case 0xFFF:
        ret = func_00003580(unit, unit->fatStart, cluster + (cluster >> 1), buf, 2);
        if (ret < 0)
            return ret;
        if ((cluster & 1) == 0) {
            buf[1] = (buf[1] & 0xF0) | (((s32)val >> 8) & 0xF);
            buf[0] = val;
        } else {
            buf[1] = (s32)val >> 4;
            buf[0] = (buf[0] & 0xF) | (val << 4);
        }
        off = cluster + (cluster >> 1);
        size = 2;
        break;
    case 0xFFFF:
        fat_put_le16(buf, val);
        off = cluster << 1;
        size = 2;
        break;
    case 0xFFFFFFF:
        fat_put_le32(buf, val);
        off = cluster << 2;
        size = 4;
        break;
    default:
        return -1;
    }

    if (unit->flags & 8) {
        sector = unit->fatStart + unit->sectorsPerFat * (unit->numFats - 1);
        while (sector >= unit->fatStart) {
            ret = func_00008504(unit, sector, off, buf, size);
            if (ret < 0)
                return ret;
            sector -= unit->sectorsPerFat;
        }
    } else {
        sector = unit->fatStart + unit->sectorsPerFat * unit->activeFat;
        ret = func_00008504(unit, sector, off, buf, size);
        if (ret < 0)
            return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
static inline void fat_put_le16(u8 *p, u16 v) {
    p[1] = v >> 8;
    p[0] = v;
}

static inline void fat_put_le32(u8 *p, u32 v) {
    p[1] = v >> 8;
    p[2] = v >> 16;
    p[0] = v;
    p[3] = v >> 24;
}
s32 func_000075C8(UFatUnit *unit, s32 cluster, u32 val) {
    u8 buf[16];
    s32 off;
    s32 size;
    s32 ret;
    s32 sector;

    switch ((s32)unit->fatMask) {
    case 0xFFF:
        ret = func_00003580(unit, unit->fatStart, cluster + (cluster >> 1), buf, 2);
        if (ret < 0)
            return ret;
        if ((cluster & 1) == 0) {
            buf[1] = (buf[1] & 0xF0) | (((s32)val >> 8) & 0xF);
            buf[0] = val;
        } else {
            buf[1] = (s32)val >> 4;
            buf[0] = (buf[0] & 0xF) | (val << 4);
        }
        off = cluster + (cluster >> 1);
        size = 2;
        break;
    case 0xFFFF:
        fat_put_le16(buf, val);
        off = cluster << 1;
        size = 2;
        break;
    case 0xFFFFFFF:
        fat_put_le32(buf, val);
        off = cluster << 2;
        size = 4;
        break;
    default:
        return -1;
    }

    if (unit->flags & 8) {
        sector = unit->fatStart + unit->sectorsPerFat * (unit->numFats - 1);
        while (sector >= unit->fatStart) {
            ret = func_00008504(unit, sector, off, buf, size);
            if (ret < 0)
                return ret;
            sector -= unit->sectorsPerFat;
        }
    } else {
        sector = unit->fatStart + unit->sectorsPerFat * unit->activeFat;
        ret = func_00008504(unit, sector, off, buf, size);
        if (ret < 0)
            return ret;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000077A4(UFatNode *node, s32 grow) {
    UFatUnit *unit = node->unit;
    s32 cluster, ret;

    if (grow != 0 && node->startCluster == 0) {
        return 0x8001001C;
    }
    cluster = func_00005EC4(unit);
    if (cluster < 0) {
        return cluster;
    }
    if (grow != 0) {
        ret = func_00005BE4(unit, cluster, 0, 0, unit->clusterSize);
        if (ret < 0) {
            func_00005F7C(unit, cluster);
            return ret;
        }
    }
    ret = func_000075C8(unit, node->curCluster, cluster);
    if (ret < 0) {
        func_00005F7C(unit, cluster);
        return ret;
    }
    if (grow != 0) {
        node->size += unit->clusterSize;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
/* Writes the directory entry `ent`, preceded by its long name entries, into the first run of free slots. */

s32 func_00007884(UFatNode *node, s32 dirCluster, const void *ent, const char *name) {
    UFatUnit *unit = node->unit;
    u8 buf[0x20];
    u8 *lfn = buf;
    s32 ret;
    s32 n;
    s32 i;
    s32 num;
    s32 need;

#if FW_VERSION >= 151
    ret = func_00001258((u8 *)name, (u8 *)ent, 0, 0);
#else
    ret = func_00000F4C(name, ent, 0, 0);
#endif
    if (ret == 0) {
        return 0x80010016;
    }
    if (ret == 1) {
        /* the short name says it all: a single slot is enough */
        for (;;) {
            ret = func_0000168C(node, buf, 0x20, 1);
            if (ret < 0) {
                return ret;
            }
            if ((u32)ret >= 0x20) {
                if (buf[0] != 0 && buf[0] != 0xE5) {
                    continue;
                }
                node->pos -= 0x20;
                if (dirCluster != 0) {
                    node->clusterOff -= 0x20;
                }
                i = func_00003674(node, 1);
                if (i < 0) {
                    return i;
                }
                ret = func_00006718(node, ent, 0x20, 1);
                if (ret < 0) {
                    goto end;
                }
                return 0;
            }
            if (dirCluster == 0) {
                return 0x8001001C;
            }
            i = func_000077A4(node, 1);
            if (i < 0) {
                return i;
            }
        }
    }
    if (ret == 3) {
        /* the short name was shortened: number it until no entry has the same one */
        for (num = 1;; num++) {
#if FW_VERSION >= 151
            ret = func_00001258((u8 *)name, (u8 *)ent, num, 0);
#else
            ret = func_00000F4C(name, ent, num, 0);
#endif
            if (ret == 0) {
                return 0x80010016;
            }
        again:
            ret = func_0000168C(node, buf, 0x20, 1);
            if (ret < 0) {
                return ret;
            }
            if ((u32)ret < 0x20 || buf[0] == 0) {
                break;
            }
            if (buf[0] == 0xE5 || (buf[0xB] & 8) || !func_00001620(buf, ent)) {
                goto again;
            }
        }
    }
    node->clusterOff = 0;
    node->curCluster = node->startCluster;
    node->pos = 0;
    n = (u32)(strlen(name) + 12) / 13;
    i = 0;
    for (;;) {
        ret = func_0000168C(node, buf, 0x20, 1);
        if (ret < 0) {
            return ret;
        }
        if ((u32)ret >= 0x20) {
            i++;
            need = n + 1;
            if (buf[0] != 0 && buf[0] != 0xE5) {
                i = 0;
                continue;
            }
            if (i < need) {
                continue;
            }
            break;
        }
        if (dirCluster == 0) {
            return 0x8001001C;
        }
        ret = func_000077A4(node, 1);
        if (ret < 0) {
            return ret;
        }
    }
    node->pos -= (n << 5) + 0x20;
    if (dirCluster != 0) {
        node->clusterOff -= (n << 5) + 0x20;
        if (node->clusterOff < 0) {
            node->clusterOff += unit->clusterSize;
            node->curCluster = node->prevCluster;
        }
    }
    bzero(lfn, 0x20);
    lfn[0xB] = 0xF;
    lfn[0xD] = ufat_lfn_checksum(ent);
    for (i = 0; i < n; i++) {
        lfn[0] = (n - i) & 0x3F;
        if (i == 0) {
            lfn[0] |= 0x40;
        }
        func_0000860C(unit, lfn, i, n, name);
        ret = func_00006718(node, lfn, 0x20, 1);
        if (ret < 0) {
            return ret;
        }
    }
    ret = func_00003674(node, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006718(node, ent, 0x20, 1);
    if (ret < 0) {
        goto end;
    }
    return 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00007884);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", buf_read);

s32 func_00004268(UFatUnit *unit, s32 sector) {
    s32 ret;

    if (sector != unit->cachedSector) {
        ret = func_00000EF8(unit);
        if (ret < 0) {
            return ret;
        }
        unit->cachedSector = -1;
        ret = buf_read(unit, sector << unit->sectorShift, unit->sectorBuf, 0x200);
        if (ret < 0) {
            return ret;
        }
        unit->cachedSector = sector;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/lfatfs", func_000042D8);

INCLUDE_ASM("nonmatchings/lfatfs", func_000045C8);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000466C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
s32 func_000047E4(UFatUnit *unit) {
    s32 i, n;

    if (unit->freeCount != -1) {
        return unit->freeCount;
    }
    n = 0;
    for (i = 2; i < unit->nClusters; i++) {
        if (func_00000FF8(unit, i) == 0) {
            n++;
        }
    }
    unit->freeCount = n;
    return n;
}

s32 func_00004874(UFatUnit *unit) {
    u8 ent[32];
    s32 i, n = 0, off = 0;

    for (i = 0; i < unit->rootEntries; i++, off += 32) {
        if (buf_read(unit, (unit->rootDirStart << unit->sectorShift) + off, ent, 32) >= 0) {
            if (ent[0] == 0 || ent[0] == 0xE5) {
                n++;
            }
        }
    }
    return n;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00004918);

INCLUDE_ASM("nonmatchings/lfatfs", func_00004BA8);

INCLUDE_ASM("nonmatchings/lfatfs", func_00004CFC);

INCLUDE_ASM("nonmatchings/lfatfs", func_00005110);

INCLUDE_ASM("nonmatchings/lfatfs", func_00005388);

INCLUDE_ASM("nonmatchings/lfatfs", func_00005470);

INCLUDE_ASM("nonmatchings/lfatfs", func_000055FC);

INCLUDE_ASM("nonmatchings/lfatfs", func_00005708);

INCLUDE_ASM("nonmatchings/lfatfs", ufat_mount);

INCLUDE_ASM("nonmatchings/lfatfs", ufat_umount);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00007054);

INCLUDE_ASM("nonmatchings/lfatfs", func_00006158);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00006708);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000675C);

s32 func_00006940(UFatUnit *unit) {
    s32 c, ret;

    for (c = unit->nextFree; c < unit->nClusters; c++) {
        ret = func_00000FF8(unit, c);
        if (ret < 0) {
            return ret;
        }
        if (ret == 0) {
            ret = func_00007EB4(unit, c, -8);
            if (ret < 0) {
                return ret;
            }
            unit->nextFree = c + 1;
            if (unit->freeCount != -1) {
                unit->freeCount--;
            }
            return c;
        }
    }
    unit->nextFree = 2;
    return 0x8001001C;
}

s32 func_000069F8(UFatUnit *unit, s32 cluster) {
    s32 ret;

    if (cluster < 2 || cluster >= unit->nClusters) {
        return 0x80010005;
    }
    ret = func_00007EB4(unit, cluster, 0);
    if (ret < 0) {
        return ret;
    }
    if (cluster < unit->nextFree) {
        unit->nextFree = cluster;
    }
    if (unit->freeCount != -1) {
        unit->freeCount++;
    }
    return 0;
}

s32 func_00006A84(UFatUnit *unit, u32 cluster) {
    u32 next;
    s32 ret;

    if (cluster != 0) {
        while ((s32)(cluster | ~unit->fatMask) < -10) {
            next = func_00000FF8(unit, cluster);
            ret = func_000069F8(unit, cluster);
            if (ret < 0) {
                return ret;
            }
            cluster = next;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/lfatfs", func_00006B14);

INCLUDE_ASM("nonmatchings/lfatfs", func_00006C18);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00007054);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00007188);

INCLUDE_ASM("nonmatchings/lfatfs", func_00007304);

INCLUDE_ASM("nonmatchings/lfatfs", func_00007600);

INCLUDE_ASM("nonmatchings/lfatfs", func_00007774);

INCLUDE_ASM("nonmatchings/lfatfs", func_00007934);

INCLUDE_ASM("nonmatchings/lfatfs", func_00007BC8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00007580);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00007D00);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00007EB4);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000808C);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000816C);
#endif

s32 func_00008504(UFatUnit *unit, s32 sector, s32 offset, u8 *buf, s32 len) {
    s32 ret;
    s32 cur;
    s32 chunk;

    if (unit->bytesPerSector != 0x200) {
        return func_000031E8(unit, (sector << unit->sectorShift) + offset, buf, len);
    }
    sector += offset >> 9;
    offset &= 0x1FF;
    if (unlikely(sector >= unit->fatStart + unit->sectorsPerFat)) {
        return len;
    }
    goto check;
    do {
        ret = func_00004268(unit, cur);
        if (ret < 0) {
            return ret;
        }
        chunk = 0x200 - offset;
        if (chunk > len) {
            chunk = len;
        }
        bcopy(buf, unit->sectorBuf + offset, chunk);
        unit->flags |= 4;
        offset = 0;
        buf += chunk;
        len -= chunk;
    check:
        cur = sector++;
    } while (len > 0);
    return len;
}

void func_0000860C(UFatUnit *unit, u8 *ent, s32 first, s32 last, const u8 *name) {
    const u8 *src = name;
    s32 rem, n, off, len;
    u8 *dst;
    u32 c;

    len = strlen(name) + 1;
    off = 13 * (last - first) - 13;
    rem = len - off;
    src += off;
    dst = ent + 1;
    for (n = 10; n > 0; n -= 2) {
        c = 0xFFFF;
        if (rem > 0) {
            c = *src++;
            rem--;
        }
        dst[0] = c;
        dst[1] = c >> 8;
        dst += 2;
    }
    dst = ent + 0xE;
    for (n = 12; n > 0; n -= 2) {
        c = 0xFFFF;
        if (rem > 0) {
            c = *src++;
            rem--;
        }
        dst[0] = c;
        dst[1] = c >> 8;
        dst += 2;
    }
    dst = ent + 0x1C;
    for (n = 4; n > 0; n -= 2) {
        c = 0xFFFF;
        if (rem > 0) {
            c = *src++;
            rem--;
        }
        dst[0] = c;
        dst[1] = c >> 8;
        dst += 2;
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00007FE4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA48);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA50);

INCLUDE_ASM("nonmatchings/lfatfs", func_000080AC);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008128);
#endif

#if FW_VERSION >= 310
void func_000081AC(LFlashSpare *arg0) {
    arg0->bA = (u8) (arg0->bA | ~0x7F);
}

INCLUDE_ASM("nonmatchings/lfatfs", func_000081C0);

INCLUDE_ASM("nonmatchings/lfatfs", func_000081D4);

void func_000081E8(LFlashSpare *arg0) {
    arg0->bB = -1;
}
#endif

#if FW_VERSION < 282
s32 func_00007F58(LFlashSpare *arg0) {
    return (arg0->b2 << 8) | arg0->b3;
}
#endif

#if FW_VERSION < 201
u16 LbnToPbn(LFlashDev *dev, u32 lbn) {
    u32 segno = lbn / 480;
    LFlashSegment *seg;

    if (segno >= dev->nSegments) {
        Kprintf("lflash.c:%s:lbn=%d[0x%x], [segno=%d >= max=%d]\n", "LbnToPbn", lbn, lbn, segno, dev->nSegments);
        Kprintf(D_0000D874, D_0000C56C, "LbnToPbn", FW_VERSION == 100 ? 0x654 : FW_VERSION == 102 ? 0x661 : FW_VERSION == 103 ? 0x664 : FW_VERSION < 152 ? 0x783 : 0x786);
        sceKernelAssert(0, 0);
        return 0xFFFF;
    }
    seg = &dev->segments[segno];
    return seg->lpTable[lbn - seg->firstLbn];
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000862C);

INCLUDE_ASM("nonmatchings/lfatfs", func_000086C4);
#endif

#if FW_VERSION >= 282
s32 func_00008718(struct Unk_func_00008718_0 *arg0) {
    return (arg0->unk2 << 8) | arg0->unk3;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008208);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000080C0);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008124);

INCLUDE_ASM("nonmatchings/lfatfs", func_000081DC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000872C);

INCLUDE_ASM("nonmatchings/lfatfs", func_000087C4);
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D874);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00008388);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000C56C);
#endif

#if FW_VERSION < 200
s32 EraseAndFreeBlock(LFlashDev *dev, LFlashSegment *seg, u32 pbn) {
    s32 ret;
    s32 ok = (pbn >= seg->firstPbn && pbn < seg->maxPbn);

    if (!ok) {
        Kprintf("lflash.c:%s:pbn %d[0x%x] is not valid [0x%x 0x%x]\n",
                "EraseAndFreeBlock", pbn, pbn, seg->firstPbn, seg->maxPbn);
#if FW_VERSION == 152
        lflashAssert(0, D_0000C56C, "EraseAndFreeBlock", 0x824);
#elif FW_VERSION >= 150
        lflashAssert(0, D_0000C56C, "EraseAndFreeBlock", 0x821);
#elif FW_VERSION == 103
        lflashAssert(0, D_0000C56C, "EraseAndFreeBlock", 0x702);
#else
        lflashAssert(0, D_0000C56C, "EraseAndFreeBlock", FW_VERSION == 102 ? 0x6FF : 0x6F2);
#endif
        return 0x80270001;
    }
    sceNandLock(1);
    {
        u32 ppb = dev->pagesPerBlock;
        ret = sceNandEraseBlock(pbn * ppb + (ppb << 6));
    }
    sceNandUnlock();
    if (ret < 0) {
        return ret;
    }
#if FW_VERSION == 103
    func_00008F74(seg, pbn);
#else
    SegmentAddFreeBlock(seg, pbn);
#endif
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/lfatfs", EraseAndFreeBlock);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00008794);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
s32 func_0000851C(LFlashDev *dev) {
#else
#if FW_VERSION >= 150
extern const char D_0000D18C[];
#endif
s32 CreateLPTable(LFlashDev *dev) {
#endif
    LFlashSegment *seg;
    LFlashSegment *segs;
    void *p;
    u32 size;
    u32 i;
    s32 ret;

    lflashAssert(dev->nSegments != 0, D_0000C56C, "CreateLPTable",
        FW_VERSION == 102 ? 0x788 : FW_VERSION == 103 ? 0x78B : FW_VERSION == 152 ? 0x8AD : FW_VERSION >= 150 ? 0x8AA : 0x77B);
    size = dev->nSegments * sizeof(LFlashSegment);
#if FW_VERSION >= 150
    {
        u32 opt[2];
        opt[0] = 8;
        opt[1] = 0x40;
        p = sceKernelAllocHeapMemoryWithOption(D_0000EED0.heapId, size, opt);
        if (p == NULL) {
            lflashAssert(0, D_0000C56C, D_0000D18C, FW_VERSION == 152 ? 0x2E6 : 0x2E3);
        }
    }
#else
    p = sceKernelAllocHeapMemory(D_0000EED0.heapId, size);
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, FW_VERSION == 103 ? 0x1CD : 0x1CA);
    }
#endif
    dev->segments = p;
    if (dev->segments == NULL) {
        return 0x80270001;
    }
    memset(dev->segments, 0, size);
    seg = dev->segments;
    for (i = 0; i < dev->nSegments; i++) {
        ret = SegmentCreateLpt(dev, i, seg);
        if (ret == (s32)0x80270001) {
            goto err;
        }
        if (ret != 0) {
            Kprintf("lflash.c:%s:SegmentCreateLpt failed\n", "CreateLPTable");
            goto err;
        }
        seg++;
    }
    return 0;

err:
    segs = dev->segments;
    for (i = 0, seg = segs; i < dev->nSegments; i++, seg++) {
        if (seg->lpTable != NULL) {
            sceKernelFreeHeapMemory(D_0000EED0.heapId, seg->lpTable);
            seg->lpTable = NULL;
        }
    }
    if (dev->segments != NULL) {
        sceKernelFreeHeapMemory(D_0000EED0.heapId, dev->segments);
        dev->segments = NULL;
    }
    return 0x80270001;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008894);
#endif

#if FW_VERSION < 300
s32 func_00008A68(LFlashDev *dev) {
    u32 i = 0;
    LFlashSegment *seg = dev->segments;
    s32 ret;

    if (dev->nSegments != 0) {
        do {
            ret = SegmentLbnConfirm(dev, seg);
            i++;
            seg++;
            if (ret < 0) {
                return ret;
            }
        } while (i < dev->nSegments);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_00008A68);
#endif

#if FW_VERSION >= 310
void func_000085D8(LFlashCache *arg0, s32 arg1, void * arg2) {
    u32 temp_a5;

    temp_a5 = arg0->pageSize;
    memcpy(arg0->buf + (arg1 * temp_a5), arg2, temp_a5);
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA48);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D18C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D414);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D41C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D438);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D468);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D474);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D8C0);
#endif

#if FW_VERSION < 282
void LFlashBlockBufferWritePage(LFlashDev *dev, s32 page, u8 *data) {
    memcpy(dev->blockBuf + page * dev->pageSize, data, dev->pageSize);
    if (page == 0 && dev->blockBuf[0] != data[0]) {
        Kprintf("lflash.c:%s:buffer[0] = 0x%02x, data=0x%02x\n", "LFlashBlockBufferWritePage", dev->blockBuf[0], data[0]);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D8C0);
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
static inline void *lflashAlloc(u32 size) {
    void *p = sceKernelAllocHeapMemory(D_0000EED0.heapId, size);
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, FW_VERSION == 103 ? 0x1CD : 0x1CA);
    }
    return p;
}

#if FW_VERSION == 103
s32 func_000087F8(LFlashDev *dev) {
#else
s32 test_open(LFlashDev *dev) {
#endif
    dev->cacheLbn = 0xFFFF;
    dev->cachePbn = 0xFFFF;
    dev->segments = lflashAlloc(dev->nSegments * sizeof(LFlashSegment));
    dev->blockBuf = lflashAlloc(dev->blockSize);
    dev->spareBuf = lflashAlloc(dev->pagesPerBlock * 12);
    dev->pageBuf = lflashAlloc(dev->pageSize);
    dev->pageSpareBuf = lflashAlloc(12);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void *lflashAllocAligned(u32 size, u32 *opt) {
    void *p;
    opt[0] = 8;
    opt[1] = 0x40;
    p = sceKernelAllocHeapMemoryWithOption(D_0000EED0.heapId, size, opt);
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D18C, FW_VERSION == 152 ? 0x2E6 : 0x2E3);
    }
    return p;
}

static inline void *lflashAlloc150(u32 size) {
    void *p = sceKernelAllocHeapMemory(D_0000EED0.heapId, size);
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, FW_VERSION == 152 ? 0x2D4 : 0x2D1);
    }
    return p;
}

s32 test_open(LFlashDev *dev) {
    u32 opt0[2], opt1[2], opt2[2], opt3[2];

    dev->cacheLbn = 0xFFFF;
    dev->cachePbn = 0xFFFF;
    dev->segments = lflashAllocAligned(dev->nSegments * sizeof(LFlashSegment), opt0);
    dev->blockBuf = lflashAllocAligned(dev->blockSize, opt1);
    dev->spareBuf = lflashAllocAligned(dev->pagesPerBlock * 12, opt2);
    dev->pageBuf = lflashAllocAligned(dev->pageSize, opt3);
    dev->pageSpareBuf = lflashAlloc150(12);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00008A48(void) {
    static const char fn[] = "test_open";
    static const char fmt[] = "lflash.c:%s:failed: res = 0x%x\n";
    s32 isInval;
    s32 isNoDev;
    s32 res;

    res = df_open(NULL, NULL, 0, 0);
    if (res >= 0)
        return res;
    isNoDev = res == 0x80010013;
    if (isNoDev)
        return res;
    isInval = res == 0x80010016;
    if (isInval)
        return res;
    Kprintf(fmt, fn, res);
    Kprintf(D_0000D874, D_0000C56C, fn, 0x929);
    sceKernelAssert(0, 0);
    return res;
}
#endif

#if FW_VERSION == 102
s32 func_000089D4(void) {
    static const char fn[] = "test_open";
    static const char fmt[] = "lflash.c:%s:failed: res = 0x%x\n";
    s32 isInval;
    s32 isNoDev;
    s32 res;

    res = df_open(NULL, NULL, 0, 0);
    if (res >= 0)
        return res;
    isNoDev = res == 0x80010013;
    if (isNoDev)
        return res;
    isInval = res == 0x80010016;
    if (isInval)
        return res;
    Kprintf(fmt, fn, res);
    Kprintf(D_0000D874, D_0000C56C, fn, 0x926);
    sceKernelAssert(0, 0);
    return res;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D4F4);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008A74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DB44);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D72C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D8EC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D8F4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000083F8);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008554);

INCLUDE_ASM("nonmatchings/lfatfs", func_000085F0);

INCLUDE_ASM("nonmatchings/lfatfs", func_000086F8);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000882C);

INCLUDE_ASM("nonmatchings/lfatfs", func_000089F8);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008BA8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D910);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D940);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D94C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00008610);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/lfatfs", func_0000860C_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000860C_v310);
#endif

#if FW_VERSION == 282
void LFlashBlockBufferWritePage(LFlashDev *dev, s32 page, u8 *data) {
    memcpy(dev->blockBuf + page * dev->pageSize, data, dev->pageSize);
    if (page == 0 && dev->blockBuf[0] != data[0]) {
        Kprintf("lflash.c:%s:buffer[0] = 0x%02x, data=0x%02x\n", "LFlashBlockBufferWritePage", dev->blockBuf[0], data[0]);
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", LFlashBlockBufferWritePage);
#endif

#if FW_VERSION == 100
static inline void *lflashAlloc(u32 size) {
    void *p = sceKernelAllocHeapMemory(D_0000EED0.heapId, size);
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CA);
    }
    return p;
}

s32 test_open(LFlashDev *dev) {
    dev->cacheLbn = 0xFFFF;
    dev->cachePbn = 0xFFFF;
    dev->segments = lflashAlloc(dev->nSegments * sizeof(LFlashSegment));
    dev->blockBuf = lflashAlloc(dev->blockSize);
    dev->spareBuf = lflashAlloc(dev->pagesPerBlock * 12);
    dev->pageBuf = lflashAlloc(dev->pageSize);
    dev->pageSpareBuf = lflashAlloc(12);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00008D8C(void) {
    static const char fn[] = "test_open";
    static const char fmt[] = "lflash.c:%s:failed: res = 0x%x\n";
    s32 isInval;
    s32 isNoDev;
    s32 res;

    res = df_open(NULL, NULL, 0, 0);
    if (res >= 0)
        return res;
    isNoDev = res == 0x80010013;
    if (isNoDev)
        return res;
    isInval = res == 0x80010016;
    if (isInval)
        return res;
    Kprintf(fmt, fn, res);
    Kprintf(D_0000D874, D_0000C56C, fn, 0xA3B);
    sceKernelAssert(0, 0);
    return res;
}
#endif

#if FW_VERSION == 152
s32 func_00009110(void) {
    static const char fn[] = "test_open";
    static const char fmt[] = "lflash.c:%s:failed: res = 0x%x\n";
    s32 isInval;
    s32 isNoDev;
    s32 res;

    res = df_open(NULL, NULL, 0, 0);
    if (res >= 0)
        return res;
    isNoDev = res == 0x80010013;
    if (isNoDev)
        return res;
    isInval = res == 0x80010016;
    if (isInval)
        return res;
    Kprintf(fmt, fn, res);
    Kprintf(D_0000D874, D_0000C56C, fn, 0xA3E);
    sceKernelAssert(0, 0);
    return res;
}
#endif

#if FW_VERSION == 100
s32 func_000085E8(void) {
    static const char fn[] = "test_open";
    static const char fmt[] = "lflash.c:%s:failed: res = 0x%x\n";
    s32 isInval;
    s32 isNoDev;
    s32 res;

    res = df_open(NULL, NULL, 0, 0);
    if (res >= 0)
        return res;
    isNoDev = res == 0x80010013;
    if (isNoDev)
        return res;
    isInval = res == 0x80010016;
    if (isInval)
        return res;
    Kprintf(fmt, fn, res);
    Kprintf(D_0000D874, D_0000C56C, fn, 0x919);
    sceKernelAssert(0, 0);
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008E38(void) {
    static const char name[] = "LFlashCancelSema";
    s32 n = 0;
    s32 ret;

    Kprintf(D_0000D22C, name);
    ret = sceNandUnlock();
    if (ret < 0)
        Kprintf(D_0000D23C, name, ret);
    if (&D_0000EED0 != NULL) {
        sceKernelCancelSema(((LFlashDev *)&D_0000EED0)->semaId, 1, &n);
        Kprintf(D_0000D264, name, n);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00008E38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D22C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D23C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D264);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DBE8);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008E24);
#endif

#if FW_VERSION < 152
s32 df_open(SceIoIob *iob, char *file, s32 flags, SceMode mode) {
    LFlashDev *dev = &D_0000EED0;
    void *buf;
    s32 ret;
    s32 res;

    buf = sceKernelAllocHeapMemory(dev->heapId, 0x1000);
    if (buf == NULL) {
        Kprintf(D_0000D874, D_0000C56C, D_0000D8C0,
            FW_VERSION == 103 ? 0x1CD : (FW_VERSION == 150 || FW_VERSION == 151) ? 0x2D1 : FW_VERSION == 152 ? 0x2D4 : 0x1CA);
        sceKernelAssert(0, 0);
        Kprintf("lflash.c:%s:Mallocfailed: 0x%08x\n", "df_open", 0);
        return 0x8001000C;
    }
    ret = sceKernelWaitSema(dev->semaId, 1, NULL);
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceKernelWaitSema, failed 0x%08x\n", "df_open", ret);
        return ret;
    }
#if FW_VERSION == 103
    res = func_00009990(iob, file, flags, mode, buf);
#else
    res = df_open_locked(iob, file, flags, mode, buf);
#endif
    ret = sceKernelSignalSema(dev->semaId, 1);
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceKernelSignalSema, failed 0x%08x\n", "df_open", ret);
        return ret;
    }
    sceKernelFreeHeapMemory(dev->heapId, buf);
    return res;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", df_open);
#endif

#if FW_VERSION < 103
void func_000087F8_h(void)
{
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00009034(void) {

}
#endif

#if FW_VERSION == 103
void func_00008C58(void)
{
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000090B4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DDB0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DDDC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DDF4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DE08);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DE38);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DE58);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DE80);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009270);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009600);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000994C);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009B78);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009C74);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
void func_000093E8(void) {

}

void func_000093F0(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D6D0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D6E4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D718);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D724);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009D64);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D730);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008E38_v201);
#endif

#if FW_VERSION == 152
void func_000093F8(void) {

}
#endif

#if FW_VERSION < 201
void func_00008800(void) {
    Malloc(0xC);
}

s32 func_0000881C(s32 arg0) {
    sceKernelFreeHeapMemory(D_0000D984, arg0);
    return 0;
}
#endif

#if FW_VERSION == 102
#define RO_MODE D_0000D980
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
#define RO_MODE D_0000DFF8

extern s32 RO_MODE;
extern char D_0000CC2C[];
#endif

#if FW_VERSION == 102
extern s32 RO_MODE;
extern char D_0000DCE0[];
#endif

#if FW_VERSION == 103
s32 test_close(void) {
    s32 res;

    res = df_close(NULL);
    if (res < 0) {
        Kprintf(D_0000CC2C, "test_close", res);
        Kprintf(D_0000D874, D_0000C56C, "test_close", FW_VERSION == 102 ? 0x935 : 0x938);
        sceKernelAssert(0, 0);
    }
    return res;
}
#endif

#if FW_VERSION == 102
s32 test_close(void) {
    s32 res;

    res = df_close(NULL);
    if (res < 0) {
        Kprintf(D_0000DCE0, "test_close", res);
        Kprintf(D_0000D874, D_0000C56C, "test_close", FW_VERSION == 102 ? 0x935 : 0x938);
        sceKernelAssert(0, 0);
    }
    return res;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CC2C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DCE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 lflash_read_only_mode(s32 mode) {
    Kprintf("lflash.c:%s:(mode %d)\n", "lflash_read_only_mode", mode);
    RO_MODE = mode;
    return 0;
}
#endif

#if FW_VERSION == 103
extern s32 sceNandUnlock(void);
extern s32 sceKernelCancelSema(SceUID, s32, s32 *);

s32 func_00008D74(void) {
    s32 numWait = 0;
    LFlashDev *dev;

    sceNandUnlock();
    dev = &D_0000EED0;
    if (dev != NULL) {
        sceKernelCancelSema(dev->semaId, 1, &numWait);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 test_close(void) {
    s32 res;

    res = df_close(NULL);
    if (res < 0) {
        Kprintf(D_0000DCE0, "test_close", res);
        Kprintf(D_0000D874, D_0000C56C, "test_close", 0x928);
        sceKernelAssert(0, 0);
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 test_close(void) {
    s32 res;

    res = df_close(NULL);
    if (res < 0) {
        Kprintf(D_0000DCE0, "test_close", res);
        Kprintf(D_0000D874, D_0000C56C, "test_close", 0xA4A);
        sceKernelAssert(0, 0);
    }
    return res;
}
#endif

#if FW_VERSION == 152
s32 test_close(void) {
    s32 res;

    res = df_close(NULL);
    if (res < 0) {
        Kprintf(D_0000DCE0, "test_close", res);
        Kprintf(D_0000D874, D_0000C56C, "test_close", 0xA4D);
        sceKernelAssert(0, 0);
    }
    return res;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DCE0);
#endif

#if FW_VERSION == 100
s32 lflash_read_only_mode(s32 mode) {
    Kprintf("lflash.c:%s:(mode %d)\n", "lflash_read_only_mode", mode);
    D_0000D980 = mode;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 lflash_read_only_mode(s32 mode) {
    Kprintf("lflash.c:%s:(mode %d)\n", "lflash_read_only_mode", mode);
    D_0000E6C0 = mode;
    return 0;
}
#endif

#if FW_VERSION == 151
s32 lflash_read_only_mode(s32 mode) {
    Kprintf("lflash.c:%s:(mode %d)\n", "lflash_read_only_mode", mode);
    D_0000E650 = mode;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 lflash_read_only_mode(s32 mode) {
    Kprintf("lflash.c:%s:(mode %d)\n", "lflash_read_only_mode", mode);
    D_0000EDF0 = mode;
    return 0;
}

s32 func_00009514(SceIoIob *iob) {
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            return 0x8001000D;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009514);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_0000955C(SceIoIob *iob) {
    if (k1IsUserMode()) {
        if (sceKernelGetUserLevel() < 4) {
            return 0x8001000D;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00008914(void) {
    s32 var_v1;

    var_v1 = 0;
    if ((&D_0000EED0 != NULL) && (((LFlashDev *)&D_0000EED0)->unk1B4 != 0)) {
        var_v1 = func_00008C9C((s32) &D_0000EED0);
    }
    return var_v1;
}

s32 func_00008958(void) {
    func_000097A8();
    sceIoAddDrv(&D_0000D72C);
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008B74);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D9CC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D9FC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA0C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA1C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA3C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000087DC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA48);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA50);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008D28);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008C30);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DA98);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DAA8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DAD0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DAEC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000088E8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D36C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D39C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D3B0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D3E0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D3F0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D414);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008A4C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008DC0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00008DD0);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008F28);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00008EDC);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009050);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DCB4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DCE0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DCF8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D360);

s32 func_00009150(void) {
    s32 ret = 0;

    if ((&D_0000EED0 != NULL) && (((LFlashDev *)&D_0000EED0)->unk1B4 != 0)) {
        ret = func_00008C9C((s32) &D_0000EED0);
        if (ret < 0)
            Kprintf((const char *)&D_0000D360, "LFlashSync", ret);
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009150);

s32 func_000091C0(void) {
    sceIoAddDrv(&D_0000D72C);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_000091C0(void) {
    func_000097A8();
    sceIoAddDrv(&D_0000D72C);
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD3C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD5C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD84);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000920C);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000959C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000093E0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00009788);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_000098E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009B30);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00008E08);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009760);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_00009C2C);
#endif

#if FW_VERSION >= 282
void func_00009D0C(void) {
}

void func_00009D14(void) {
}
#endif

#if FW_VERSION >= 310
void func_00009838(void) {

}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00008ED4);

INCLUDE_ASM("nonmatchings/lfatfs", func_00008F98);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009B88);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DEE8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DEFC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DF10);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DF44);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DF50);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009D1C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009E74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009EBC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000901C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_00009934(void) {
    s32 temp_v0;

    temp_v0 = func_00008A4C(0);
    if (temp_v0 >= 0) {

    } else {
        Kprintf(D_0000DCE0, "test_close", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009F04);
#endif

#if FW_VERSION >= 350
s32 func_00009F04(void) {
    s32 var_v1;

    var_v1 = 0;
    if ((&D_0000ECA8 != NULL) && (((LFlashCache *)&D_0000ECA8)->unk22C != 0)) {
        var_v1 = func_00009638((s32) &D_0000ECA8);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00009E44);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009F74);
#endif

#if FW_VERSION == 282
s32 func_00009F74(void) {
    sceIoAddDrv(&D_0000DA50);
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 sceLFatFs_driver_F1FBA85F(void) {
    return 0;
}
#endif

#if FW_VERSION == 352
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03050210;
}
#endif

#if FW_VERSION == 351
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03050110;
}
#endif

#if FW_VERSION == 350
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03050010;
}
#endif

#if FW_VERSION == 340
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03040010;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_000090F4);

s32 func_00009254(void) {
    return (func_00009EBC() == 0) ? 0 : 0x8001000D;
}
#endif

#if FW_VERSION == 330
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03030010;
}
#endif

#if FW_VERSION == 311
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03010110;
}
#endif

#if FW_VERSION == 310
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03010010;
}
#endif

#if FW_VERSION == 303
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03000310;
}
#endif

#if FW_VERSION == 302
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03000210;
}
#endif

#if FW_VERSION == 301
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03000110;
}
#endif

#if FW_VERSION == 300
s32 sceLFatFs_driver_51C7F7AE(void) {
    return 0x03000010;
}
#endif

#if FW_VERSION == 282
s32 del_lflash_driver(void) {
    s32 *temp_v1;

    temp_v1 = "del_lflash_driver";
    Kprintf(D_0000DA98, temp_v1, (s32) temp_v1);
    sceIoDelDrv(D_0000DA50);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 del_lflash_driver(void) {
    s32 *temp_v1;

    temp_v1 = "del_lflash_driver";
    Kprintf(D_0000D22C, temp_v1, (s32) temp_v1);
    sceIoDelDrv(D_0000D72C);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 del_lflash_driver(void) {
    s32 *temp_v1;

    temp_v1 = "del_lflash_driver";
    Kprintf("lflash.c:%s:()\n", temp_v1, (s32) temp_v1);
    sceIoDelDrv(D_0000D72C);
    return 0;
}
#endif

#if FW_VERSION < 152
void func_000089C0(void) {

}

void func_000089C8(void) {

}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
extern char D_0000CC2C[];
s32 func_00009848(LFlashDev *dev);
#define LF_DFC_UMOUNT func_00009848
#define LF_DFC_UMERR  D_0000CC2C
#else
#if FW_VERSION == 152
extern char D_0000DB20[];
#endif
#define LF_DFC_UMOUNT LFlashUmount
#define LF_DFC_UMERR  D_0000DCE0
#endif
s32 df_close(SceIoIob *iob) {
    LFlashDev *dev = &D_0000EED0;
    LFlashPart *part;
    s32 ret;

#if FW_VERSION == 152
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            Kprintf(D_0000DB20, "df_close");
            return 0x8001000D;
        }
    }
#endif
    if (iob == NULL) {
        ret = LF_DFC_UMOUNT(dev);
        if (ret < 0) {
            Kprintf(LF_DFC_UMERR, "df_close", ret);
            return ret;
        }
        return 0;
    }
    part = iob->i_private;
    ret = sceKernelWaitSema(dev->semaId, 1, NULL);
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceKernelWaitSema failed\n", "df_close", ret);
        return ret;
    }
    if (part == NULL) {
        Kprintf("lflash.c:%s:part is NULL\n", "df_close");
#if FW_VERSION >= 150
        sceKernelSignalSema(dev->semaId, 1);
#endif
        return 0x80010013;
    }
    if (part->dev == NULL || !(dev->state & 1)) {
        Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_NODEV\n", "df_close");
#if FW_VERSION >= 150
        sceKernelSignalSema(dev->semaId, 1);
#endif
        return 0x80010013;
    }
    if (--dev->refCount <= 0) {
        dev->state &= ~0x1B;
        ret = LF_DFC_UMOUNT(dev);
        if (ret < 0) {
            Kprintf(LF_DFC_UMERR, "df_close", ret);
#if FW_VERSION >= 150
            sceKernelSignalSema(dev->semaId, 1);
#endif
            return ret;
        }
    }
    ret = sceKernelSignalSema(dev->semaId, 1);
    if (ret < 0) {
        return ret;
    }
    if (dev->unk1B4 != 0) {
        dev->unk1B4--;
    }
#if FW_VERSION >= 150
    ret = func_00008C9C(dev);
    if (ret < 0) {
        Kprintf((const char *)&D_0000D360, "df_close", ret);
        return ret;
    }
#else
    func_00008C9C(dev);
#endif
    return 0;
}
#undef LF_DFC_UMOUNT
#undef LF_DFC_UMERR
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", df_close);
#endif

#if FW_VERSION == 103
void *Malloc(SceSize size) {
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, size);
    if (p == NULL) {
        Kprintf(D_0000D874, D_0000C56C, D_0000D8C0, 0x1CD);
        sceKernelAssert(0, 0);
    }
    return p;
}
#endif

#if FW_VERSION < 103
void *Malloc(SceSize size) {
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, size);
    if (p == NULL) {
        Kprintf(D_0000D874, D_0000C56C, D_0000D8C0, 0x1CA);
        sceKernelAssert(0, 0);
    }
    return p;
}

s32 SegmentAddFreeBlock(LFlashSegment *seg, s32 pbn) {
    LFlashFreeBlock *blk;
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, sizeof(LFlashFreeBlock));
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CA);
    }
    blk = p;
    if (blk == NULL) {
        lflashAssert(0, D_0000C56C, "SegmentAddFreeBlock", 0x426);
        return 0x80270001;
    }
    blk->next = NULL;
    blk->prev = NULL;
    blk->pbn = pbn;
    if (seg->freeHead == NULL && seg->freeTail == NULL) {
        seg->freeHead = blk;
        seg->freeTail = blk;
    } else {
        blk->prev = seg->freeTail;
        seg->freeTail->next = blk;
        seg->freeTail = blk;
    }
    seg->nFree++;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00008F74(LFlashSegment *seg, s32 pbn) {
    LFlashFreeBlock *blk;
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, sizeof(LFlashFreeBlock));
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CD);
    }
    blk = p;
    if (blk == NULL) {
        lflashAssert(0, D_0000C56C, "SegmentAddFreeBlock", 0x429);
        return 0x80270001;
    }
    blk->next = NULL;
    blk->prev = NULL;
    blk->pbn = pbn;
    if (seg->freeHead == NULL && seg->freeTail == NULL) {
        seg->freeHead = blk;
        seg->freeTail = blk;
    } else {
        blk->prev = seg->freeTail;
        seg->freeTail->next = blk;
        seg->freeTail = blk;
    }
    seg->nFree++;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void *Malloc(SceSize size) {
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, size);
    if (p == NULL) {
        Kprintf(D_0000D874, D_0000C56C, D_0000D8C0, 0x2D1);
        sceKernelAssert(0, 0);
    }
    return p;
}
#endif

#if FW_VERSION == 152
void *Malloc(SceSize size) {
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, size);
    if (p == NULL) {
        Kprintf(D_0000D874, D_0000C56C, D_0000D8C0, 0x2D4);
        sceKernelAssert(0, 0);
    }
    return p;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DB20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A01C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_000092B4);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009354);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 SegmentAddFreeBlock(LFlashSegment *seg, s32 pbn) {
    LFlashFreeBlock *blk;
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, sizeof(LFlashFreeBlock));
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, 0x2D1);
    }
    blk = p;
    if (blk == NULL) {
        lflashAssert(0, D_0000C56C, "SegmentAddFreeBlock", 0x53E);
        return 0x80270001;
    }
    blk->next = NULL;
    blk->prev = NULL;
    blk->pbn = pbn;
    if (seg->freeHead == NULL && seg->freeTail == NULL) {
        seg->freeHead = blk;
        seg->freeTail = blk;
    } else {
        blk->prev = seg->freeTail;
        seg->freeTail->next = blk;
        seg->freeTail = blk;
    }
    seg->nFree++;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 SegmentAddFreeBlock(LFlashSegment *seg, s32 pbn) {
    LFlashFreeBlock *blk;
    void *p;

    p = sceKernelAllocHeapMemory(D_0000D984, sizeof(LFlashFreeBlock));
    if (p == NULL) {
        lflashAssert(0, D_0000C56C, D_0000D8C0, 0x2D4);
    }
    blk = p;
    if (blk == NULL) {
        lflashAssert(0, D_0000C56C, "SegmentAddFreeBlock", 0x541);
        return 0x80270001;
    }
    blk->next = NULL;
    blk->prev = NULL;
    blk->pbn = pbn;
    if (seg->freeHead == NULL && seg->freeTail == NULL) {
        seg->freeHead = blk;
        seg->freeTail = blk;
    } else {
        blk->prev = seg->freeTail;
        seg->freeTail->next = blk;
        seg->freeTail = blk;
    }
    seg->nFree++;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 SegmentGetFreeBlock(LFlashSegment *seg);
s32 SegmentSetLPEntry(LFlashSegment *seg, u32 lbn, u32 pbn);

static inline s32 WritePhysicalPageExtraOnly(LFlashDev *dev, u32 page, void *extra) {
    s32 ret;

    sceNandLock(1);
    ret = sceNandWritePagesRawExtra(page + (dev->pagesPerBlock << 6), NULL, extra, 1);
    sceNandUnlock();
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNand|Write!|Page failed 0x%x\n", "WritePhysicalPageExtraOnly", ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
static inline s32 WritePhysicalBlock(LFlashDev *dev, u32 ppn) {
    s32 ret;

    sceNandLock(1);
    ret = sceNandWriteBlockWithVerify(ppn + (dev->pagesPerBlock << 6), dev->blockBuf, dev->spareBuf);
    sceNandUnlock();
    if (ret < 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00008C9C(LFlashDev *dev){
    u8 extra[0x10];
    LFlashSegment *seg;
    u32 segIdx;
    u32 newPbn;
    s32 ret;

    if (dev->cacheLbn != 0xFFFF) {
        u16 oldPbn = dev->cachePbn;
        s32 res;
        func_00009F94(extra);
        extra[0xA] &= ~0x10;
        res = WritePhysicalPageExtraOnly(dev, oldPbn * dev->pagesPerBlock, extra);
        if (res < 0) {
            Kprintf("lflash.c:%s:WritePhysicalPageExtraOnly failed 0x%08x\n", "UpdatingPhysicalBlock", res);
        }
        segIdx = dev->cachePbn / 496;
        seg = (segIdx < dev->nSegments) ? &dev->segments[segIdx] : NULL;
        for (;;) {
            u16 lbn;
            u32 ppn;
            u8 *sp;

            newPbn = SegmentGetFreeBlock(seg);
            if (newPbn == 0xFFFF) {
                return 0x80270001;
            }
            sceNandLock(1);
            ret = sceNandEraseBlock(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            sceNandUnlock();
            if (ret < 0) {
                continue;
            }
            lbn = dev->cacheLbn;
            ppn = newPbn * dev->pagesPerBlock;
            ((u8 *)dev->spareBuf)[0xA] |= 0x80;
            ((u8 *)dev->spareBuf)[0xA] |= 0x60;
            ((u8 *)dev->spareBuf)[0xA] |= 0x10;
            ((u8 *)dev->spareBuf)[0xB] = 0xFF;
            sp = dev->spareBuf;
            sp[2] = lbn >> 8;
            sp[3] = lbn;
            if (WritePhysicalBlock(dev, ppn) >= 0) {
                break;
            }
        }
        SegmentSetLPEntry(seg, dev->cacheLbn, newPbn);
        EraseAndFreeBlock(dev, seg, dev->cachePbn);
    }
    dev->cacheLbn = 0xFFFF;
    dev->cachePbn = 0xFFFF;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline LFlashSegment *PbnToSegment(LFlashDev *dev, u32 pbn) {
    u32 segno = pbn / 496;

    if (segno < dev->nSegments) {
        return &dev->segments[segno];
    }
        Kprintf("lflash.c:%s:pbn 0x%04x, segno %d\n", "PbnToSegment", pbn, segno);
    return NULL;
}

s32 func_00008C9C(LFlashDev *dev){
    u8 extra[0x10];
    LFlashSegment *seg;
    u32 newPbn;
    s32 ret;

    if (dev->cacheLbn != 0xFFFF) {
        u16 oldPbn = dev->cachePbn;
        s32 res;
        func_00009F94(extra);
        extra[0xA] &= ~0x10;
        res = WritePhysicalPageExtraOnly(dev, oldPbn * dev->pagesPerBlock, extra);
        if (res < 0) {
            Kprintf("lflash.c:%s:WritePhysicalPageExtraOnly failed 0x%08x\n", "UpdatingPhysicalBlock", res);
        }
        seg = PbnToSegment(dev, dev->cachePbn);
        if (seg == NULL) {
            Kprintf("lflash.c:%s:pSeg is NULL, current_pbn 0x%04x\n", "FlushWriteCache", dev->cachePbn);
            return 0x80270001;
        }
retry:
        {
            u16 lbn;
            u32 ppn;
            u8 *sp;

            newPbn = SegmentGetFreeBlock(seg);
            if (newPbn == 0xFFFF) {
                return 0x80270001;
            }
            sceNandLock(1);
            ret = sceNandEraseBlock(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            sceNandUnlock();
            if (ret < 0) {
                goto retry;
            }
            lbn = dev->cacheLbn;
            ppn = newPbn * dev->pagesPerBlock;
            ((u8 *)dev->spareBuf)[0xA] |= 0x80;
            ((u8 *)dev->spareBuf)[0xA] |= 0x60;
            ((u8 *)dev->spareBuf)[0xA] |= 0x10;
            ((u8 *)dev->spareBuf)[0xB] = 0xFF;
            sp = dev->spareBuf;
            sp[2] = lbn >> 8;
            sp[3] = lbn;
            if (WritePhysicalBlock(dev, ppn) < 0) {
                goto retry;
            }
        }
        SegmentSetLPEntry(seg, dev->cacheLbn, newPbn);
        EraseAndFreeBlock(dev, seg, dev->cachePbn);
    }
    dev->cacheLbn = 0xFFFF;
    dev->cachePbn = 0xFFFF;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", func_00008C9C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DF88);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009A70);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/lfatfs", func_00009EBC_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/lfatfs", func_00009EBC_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/lfatfs", func_00009EBC_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/lfatfs", func_00009EBC_v300);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD58);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DD80);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DDC0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_00009FD4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E03C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E068);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E0AC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E0B8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E0C4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DE88);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E0F4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E100);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A2D4);

s32 func_0000A320(void) {
    return 0x80010086;
}

s32 func_0000A32C(void) {
    return 0x80010086;
}

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E130);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A338);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A36C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E160);

s32 func_0000A3A0(struct Unk_func_0000A3A0_0 *arg0) {
    Kprintf(D_0000E160, "df_dclose", **arg0->unk8);
    return 0x80010086;
}

s32 func_0000A3DC(struct Unk_func_0000A3DC_0 *arg0) {
    Kprintf(D_0000E160, "df_dread", **arg0->unk8);
    return 0x80010086;
}

s32 func_0000A418(SceIoIob *iob, char *name, SceIoStat *stat) {
    Kprintf("lflash.c:%s:\n", "df_getstat");
    return (stat == NULL) ? 0x80010016 : LFATFS_ENOTSUP;
}

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A460);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A494);

s32 func_0000A4C8(SceIoIob *iob, char *name) {
    Kprintf("lflash.c:%s:, path name: %s\n", "df_chdir", name);
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION >= 282
s32 func_0000A4FC(void) {
    return 0x80010086;
}

s32 func_0000A508(void) {
    return 0x80010086;
}

s32 func_0000A514(void) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 350
s32 func_000092A4(void) {
    return 0x80010086;
}

s32 func_000092B0(void) {
    return 0x80010086;
}

s32 func_000092BC(void) {
    return 0x80010086;
}

INCLUDE_ASM("nonmatchings/lfatfs", func_000092C8);

s32 func_000092E0(void) {
    return 0x80010086;
}

s32 func_000092EC(void) {
    return 0x80010086;
}

s32 func_000092F8(void) {
    return 0x80010086;
}

s32 func_00009304(void) {
    return 0x80010086;
}

s32 func_00009310(void) {
    return 0x80010086;
}

s32 func_0000931C(void) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A520);
#endif

#if FW_VERSION >= 310
void func_0000A098(LFlashCache *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk244;
    if (temp_v1 == 0) {

    } else if (sceKernelDeleteFpl(temp_v1) >= 0) {
        arg0->unk244 = 0;
    }
}
#endif

#if FW_VERSION >= 300
void func_0000A4E4(LFlashCache *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk24C;
    if (temp_v1 == 0) {

    } else if (sceKernelDeleteFpl(temp_v1) >= 0) {
        arg0->unk24C = 0;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_0000A528(LFlashCache *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk254;
    if (temp_v1 == 0) {

    } else if (sceKernelDeleteFpl(temp_v1) >= 0) {
        arg0->unk254 = 0;
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A56C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D9D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A5C0);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A658);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009590);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009638);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009800);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000995C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A6D8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A394);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7D0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7B4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000AA60);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7C4);
#endif

#if FW_VERSION < 201
extern char D_0000E5D8[];
extern char D_0000E5F8[];
static __inline__ u16 SegmentGetPbn(LFlashSegment *seg, u32 lbn) {
    if (seg == NULL) {
        Kprintf(D_0000E5D8, D_0000E5F8, 0);
        return 0xFFFF;
    }
    return seg->lpTable[lbn - seg->firstLbn];
}
#endif

#if FW_VERSION < 201
static __inline__ s32 SegmentIsInvalidLbn(LFlashSegment *seg, u32 lbn) {
    if (lbn < seg->firstLbn) {
        return 1;
    }
    if (lbn >= seg->maxLbn) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
/* lflash.c line numbers of this function moved by a constant per version */
#define LF_SCL_LINE(l) ((l) + (FW_VERSION == 100 ? 0 : FW_VERSION == 102 ? 0xD : FW_VERSION == 103 ? 0x10 : FW_VERSION < 152 ? 0x12F : 0x132))
s32 SegmentCreateLpt(LFlashDev *dev, u32 idx, LFlashSegment *seg) {
    u8 extra[0x10];
    u8 extra2[0x10];
    u16 pbn;
    s32 lbn;
    u16 prevPbn;

    SegmentInit(seg, idx);
    for (pbn = seg->firstPbn; pbn < seg->maxPbn; pbn++) {
        if (IsBadBlock(dev, pbn) != 0) {
            continue;
        }
        if (ReadPhysicalPageExtraOnly(dev, pbn * dev->pagesPerBlock, extra) == (s32)0x80230003) {
            EraseAndFreeBlock(dev, seg, pbn);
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
                Kprintf("lflash.c:%s:PS for pbn(%d,0x%x, %02X %02X %02X %02X is not OK\n",
                        "SegmentCreateLpt", pbn, pbn, extra[2], extra[3], extra[4], extra[5]);
                Kprintf(D_0000D874, D_0000C56C, "SegmentCreateLpt", LF_SCL_LINE(0x73B));
                sceKernelAssert(0, 0);
                continue;
            }
        }
        lbn = func_00007F58(extra);
        if (lbn == 0xFFFF) {
            EraseAndFreeBlock(dev, seg, pbn);
            continue;
        }
        if (SegmentIsInvalidLbn(seg, lbn)) {
            Kprintf("lflash.c:%s:invalid LBN 0x%04x (first 0x%04x, max 0x%04x)\n",
                    "SegmentCreateLpt", lbn, seg->firstLbn, seg->maxLbn);
            EraseAndFreeBlock(dev, seg, pbn);
            continue;
        }
        prevPbn = SegmentGetPbn(seg, lbn);
        if (prevPbn == 0xFFFF) {
            SegmentSetLPEntry(seg, lbn, pbn);
        } else {
            ReadPhysicalPageExtraOnly(dev, prevPbn * dev->pagesPerBlock, extra2);
            if ((extra[10] & 0x10) != (extra2[10] & 0x10)) {
                if (pbn < prevPbn) {
                    EraseAndFreeBlock(dev, seg, pbn);
                } else {
                    Kprintf("lflash.c:%s:->EraseAndFreBlock: 0x%x\n",
                            "SegmentCreateLpt", prevPbn);
                    EraseAndFreeBlock(dev, seg, prevPbn);
                    SegmentSetLPEntry(seg, lbn, pbn);
                }
            } else if ((extra[10] & 0x10) != 0) {
                Kprintf("lflash.c:%s:%04d:->EraseAndFreBlock: X=0x%x\n",
                        "SegmentCreateLpt", LF_SCL_LINE(0x764), pbn);
                EraseAndFreeBlock(dev, seg, pbn);
            } else {
                Kprintf("lflash.c:%s:%04d:->EraseAndFreBlock: pbn_d=0x%x\n",
                        "SegmentCreateLpt", LF_SCL_LINE(0x768), prevPbn);
                EraseAndFreeBlock(dev, seg, prevPbn);
                SegmentSetLPEntry(seg, lbn, pbn);
            }
        }
    }
    return 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 250) || (FW_VERSION >= 282 && FW_VERSION < 310)
INCLUDE_ASM("nonmatchings/lfatfs", SegmentCreateLpt);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E5D8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E5F8);
#endif

#if FW_VERSION < 201
s32 ReadPhysicalBlock(LFlashDev *dev, u32 pbn);
#endif

#if FW_VERSION < 201
s32 SegmentLbnConfirm(LFlashDev *dev, LFlashSegment *seg) {
    u16 lbn;
    u32 newPbn;
    s32 ret;

    if (seg->nFree == 0) {
        lflashAssert(0, D_0000C56C, "SegmentLbnConfirm",
            FW_VERSION == 102 ? 0x7C1 : FW_VERSION == 103 ? 0x7C4 : FW_VERSION == 152 ? 0x8E6 : FW_VERSION >= 150 ? 0x8E3 : 0x7B4);
        return 0x8001001C;
    }
    for (lbn = seg->firstLbn; lbn < seg->maxLbn; lbn++) {
        if (SegmentGetPbn(seg, lbn) == 0xFFFF) {
            u32 ppn;
            u8 *sp;

            newPbn = SegmentGetFreeBlock(seg);
            if (newPbn == 0xFFFF) {
                Kprintf("lflash.c:%s:%04d:no free block\n", "SegmentLbnConfirm",
                    FW_VERSION == 102 ? 0x7CC : FW_VERSION == 103 ? 0x7CF : FW_VERSION == 152 ? 0x8F1 : FW_VERSION >= 150 ? 0x8EE : 0x7BF);
                return 0x8001001C;
            }
            Kprintf("lflash.c:%s:Set LBN 0x%04x to PBN 0x%04x\n", "SegmentLbnConfirm", lbn, newPbn);
            ReadPhysicalBlock(dev, newPbn);
            sceNandLock(1);
            sceNandEraseBlock(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            sceNandUnlock();
            ppn = newPbn * dev->pagesPerBlock;
            ((u8 *)dev->spareBuf)[0xA] |= 0x80;
            ((u8 *)dev->spareBuf)[0xA] |= 0x60;
            ((u8 *)dev->spareBuf)[0xA] |= 0x10;
            ((u8 *)dev->spareBuf)[0xB] = 0xFF;
            sp = dev->spareBuf;
            sp[2] = lbn >> 8;
            sp[3] = lbn;
            ret = WritePhysicalBlock(dev, ppn);
            if (ret != 0) {
                Kprintf("lflash.c:%s:%04d:set extra failed\n", "SegmentLbnConfirm",
                    FW_VERSION == 102 ? 0x7D7 : FW_VERSION == 103 ? 0x7DA : FW_VERSION == 152 ? 0x8FC : FW_VERSION >= 150 ? 0x8F9 : 0x7CA);
                return ret;
            }
            SegmentSetLPEntry(seg, lbn, newPbn);
            if (seg->nFree == 0) {
                Kprintf("lflash.c:%s:There is no alternate block\n", "SegmentLbnConfirm");
                return 0x80270001;
            }
        }
    }
    return 0;
}

#endif

#if (FW_VERSION >= 201 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", SegmentLbnConfirm);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
s32 func_00009848(LFlashDev *dev) {
#else
s32 LFlashUmount(LFlashDev *dev) {
#endif
    u32 i;
    LFlashSegment *seg;
#if FW_VERSION >= 150
    s32 ret;

    ret = func_00008C9C(dev);
    if (ret < 0) {
        Kprintf((const char *)&D_0000D360, "LFlashUmount", ret);
    }
#else
    func_00008C9C(dev);
#endif
    if (dev->unk1B4 != 0) {
        dev->unk1B4--;
        if (dev->unk1B4 != 0) {
            Kprintf("lflash.c:%s:skip Umount operation %d\n", "LFlashUmount", dev->unk1B4);
            return 0;
        }
    }
    for (seg = dev->segments, i = 0; i < dev->nSegments; i++, seg++) {
        if (seg->lpTable != NULL) {
            sceKernelFreeHeapMemory(D_0000EED0.heapId, seg->lpTable);
            seg->lpTable = NULL;
        }
    }
    if (*(void **)((u8 *)dev + 0x1C4) != NULL) {
        sceKernelFreeHeapMemory(D_0000D984, *(void **)((u8 *)dev + 0x1C4));
        *(void **)((u8 *)dev + 0x1C4) = NULL;
    }
    if (*(void **)((u8 *)dev + 0x1C0) != NULL) {
        sceKernelFreeHeapMemory(D_0000D984, *(void **)((u8 *)dev + 0x1C0));
        *(void **)((u8 *)dev + 0x1C0) = NULL;
    }
    if (*(void **)((u8 *)dev + 0x1BC) != NULL) {
        sceKernelFreeHeapMemory(D_0000D984, *(void **)((u8 *)dev + 0x1BC));
        *(void **)((u8 *)dev + 0x1BC) = NULL;
    }
    if (dev->blockBuf != NULL) {
        sceKernelFreeHeapMemory(D_0000D984, dev->blockBuf);
        dev->blockBuf = NULL;
    }
    if (dev->segments != NULL) {
        sceKernelFreeHeapMemory(D_0000D984, dev->segments);
        dev->segments = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000DDE0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000AAB0);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000ACB8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_00009DE8);

INCLUDE_ASM("nonmatchings/lfatfs", func_00009ECC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000AFE8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E194);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E1A0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E1AC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E1DC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_00009BF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A314);
#endif

#if FW_VERSION < 201
/* 0 if the partition exists */
static inline s32 check_part(LFlashDev *dev, s32 part) {
    if (dev->parts[part].dev == NULL) {
        return 0x80010013;
    }
    return 0;
}

#if FW_VERSION == 103
s32 func_0000A3A4(LFlashDev *dev);
s32 func_00009990(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf) {
#define fn "df_open_locked"
#elif FW_VERSION == 152
extern char D_0000DB20[];
s32 func_0000A314(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf) {
#define fn "df_open_locked"
#elif FW_VERSION == 102 || FW_VERSION == 150
s32 df_open_locked(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf) {
#define fn __FUNCTION__
#else
s32 df_open_locked(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf) {
#define fn "df_open_locked"
#endif
    LFlashDev *dev = &D_0000EED0;
    LFlashPart *p;
    s32 unit;
    s32 part;
    s32 single;
    s32 ret;

#if FW_VERSION == 152
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            Kprintf(D_0000DB20, fn);
            return 0x8001000D;
        }
    }
#endif
#if FW_VERSION == 103
    ret = func_0000A3A4(dev);
#else
    ret = BootSequence(dev);
#endif
    if (ret < 0) {
        Kprintf("lflash.c:%s:BootSequence failed, res=0x%x\n", fn, ret);
        return ret;
    }
    if (file == NULL) {
        return 0x80010016;
    }
    if (func_0000A7B4(file, &unit, &part, &single) < 0) {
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
        func_0000A39C(dev, buf, single);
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
#ifdef fn
#undef fn
#endif
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 151
extern char D_0000E468[];
extern FatDrvFuncs D_0000E410;
#define LF_DRV_NAME  D_0000E468
#define LF_DRV_FUNCS D_0000E410
#else
extern char D_0000D798[];
extern FatDrvFuncs D_0000D740;
#define LF_DRV_NAME  D_0000D798
#define LF_DRV_FUNCS D_0000D740
#endif
s32 df_init(SceIoDeviceEntry *de);
s32 df_open();
s32 df_read(SceIoIob *iob, u8 *buf, u32 len);
s32 df_write();
s64 df_lseek(SceIoIob *iob, s64 ofs, s32 whence);
s32 func_0000AF3C(s32 a0, s32 a1, s32 cmd);

s32 func_000097A8(void) {
    FatIoDrv *drv = (FatIoDrv *)&D_0000D72C;
    FatDrvFuncs *f = &LF_DRV_FUNCS;

    bzero(drv, sizeof(FatIoDrv));
    bzero(LF_DRV_NAME, 0x20);
    __builtin_memcpy(LF_DRV_NAME, "lflash", sizeof("lflash"));
    drv->name = LF_DRV_NAME;
    drv->dev_type = 4;
    drv->unk2 = 0x200;
    drv->funcs = f;
    f->init = df_init;
    f->exit = func_0000A7AC;
    f->open = df_open;
    f->close = df_close;
    f->read = df_read;
    f->write = df_write;
    f->lseek = df_lseek;
    f->ioctl = func_0000AC4C;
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
    f->mount = func_0000AF24;
    f->umount = func_0000AF30;
    f->devctl = func_0000AF3C;
    f->unk21 = func_0000AF98;
    return 0;
}
#undef LF_DRV_NAME
#undef LF_DRV_FUNCS
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", func_000097A8);
#endif

#if FW_VERSION == 103
s32 SegmentSetLPEntry(LFlashSegment *seg, u32 lbn, u32 pbn) {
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
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 250)
s32 SegmentSetLPEntry(LFlashSegment *seg, u32 lbn, u32 pbn) {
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
#endif

#if FW_VERSION < 201
s32 SegmentGetFreeBlock(LFlashSegment *seg) {
    LFlashFreeBlock *blk;
    u16 pbn;
    s32 *hp;

    if (seg->nFree == 0) {
        Kprintf("lflash.c:%s:No free block. segno %d\n", __FUNCTION__, seg->segno);
        lflashAssert(0, D_0000C56C, __FUNCTION__, FW_VERSION >= 152 ? 0x55B : FW_VERSION >= 150 ? 0x558 : FW_VERSION == 103 ? 0x443 : 0x440);
        return 1;
    }
    blk = seg->freeHead;
    pbn = blk->pbn;
    lflashAssert(blk != 0, D_0000C56C, __FUNCTION__, FW_VERSION >= 152 ? 0x561 : FW_VERSION >= 150 ? 0x55E : FW_VERSION == 103 ? 0x449 : 0x446);
    if (seg->freeHead->next != 0) {
        seg->freeHead->next->prev = 0;
    }
    seg->nFree--;
    seg->freeHead = seg->freeHead->next;
    if (seg->nFree == 0) {
        seg->freeHead = 0;
        seg->freeTail = 0;
    }
    hp = &D_0000D984;
    sceKernelFreeHeapMemory(*hp, blk);
    return pbn;
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
s32 df_init(SceIoDeviceEntry *de) {
    LFlashDev *dev = &D_0000EED0;
    s32 ret;

#if FW_VERSION == 103
    ret = func_0000A5C4(dev);
#else
    ret = Initialize(dev);
#endif
    if (ret < 0) {
        Kprintf("lflash.c:%s:Initialize failed\n", "df_init");
        return ret;
    }
    if (dev->nSegments < 4) {
        Kprintf("lflash.c:%s:Cannot work\n", "df_init");
        return 0x80270001;
    }
    dev->heapId = sceKernelCreateHeap(1, 0x4000, 1, "SceLFlash");
    dev->semaId = sceKernelCreateSema("SceLFlash", 1, 1, 1, NULL);
    if (dev->semaId < 0) {
        Kprintf("lflash.c:%s:sceKernelCreateSema failed: 0x%x\n", "df_init", dev->semaId);
        return dev->semaId;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A308);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION == 152
extern char D_0000DB20[];
#endif
s32 df_init(SceIoDeviceEntry *de) {
    LFlashDev *dev;
    s32 ret;

#if FW_VERSION == 152
    if (k1IsUserMode()) {
        if (sceKernelGetUserLevel() < 4) {
            Kprintf(D_0000DB20, "df_init");
            return 0x8001000D;
        }
    }
#endif
    dev = &D_0000EED0;
    ret = Initialize(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:Initialize failed\n", "df_init");
        return ret;
    }
    if (dev->nSegments < 4) {
        Kprintf("lflash.c:%s:Cannot work\n", "df_init");
        return 0x80270001;
    }
    dev->heapId = sceKernelCreateHeap(1, 0x4000, 1, "SceLFlash");
    dev->semaId = sceKernelCreateSema("SceLFlash", 1, 1, 1, NULL);
    if (dev->semaId < 0) {
        Kprintf("lflash.c:%s:sceKernelCreateSema failed: 0x%x\n", "df_init", dev->semaId);
        return dev->semaId;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", df_init);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A4DC);
#endif

#if FW_VERSION < 201
s32 ReadPhysicalPageExtraOnly(LFlashDev *dev, s32 ppn, void *extra) {
    u32 buf[4];
    s32 ret;

    sceNandLock(0);
    ret = sceNandReadExtraOnly(ppn + (dev->pagesPerBlock << 6), buf, 1);
    sceNandUnlock();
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
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000CD6C);
#endif

#if FW_VERSION < 250
s32 IsBadBlock(LFlashDev *dev, s32 block) {
    s32 ret = sceKernelCheckThreadKernelStack();

    if (ret < 0) {
        Kprintf(D_0000CD6C, "IsBadBlock", ret, ret);
        for (;;) {
        }
    }
    sceNandLock(0);
    ret = sceNandIsBadBlock(block * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    sceNandUnlock();
    return ret;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
s32 ReadPhysicalBlock(LFlashDev *dev, u32 pbn) {
#else
s32 ReadPhysicalBlock(LFlashDev *dev, u32 pbn) {
#endif
    u32 ppn = pbn * dev->pagesPerBlock;
    s32 ret;

    sceNandLock(0);
    ret = sceNandReadBlockWithRetry(ppn + (dev->pagesPerBlock << 6), dev->blockBuf, dev->spareBuf);
    sceNandUnlock();
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80230003: {
            s32 lbn = func_00007F58(dev->spareBuf);
            if (lbn != 0xFFFF) {
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED: pbn 0x%04x, lbn 0x%04x\n", "ReadPhysicalBlock", pbn, lbn);
            }
            return 0x80230003;
        }
        case (s32)0x80230009: {
            s32 lbn = func_00007F58(dev->spareBuf);
            if (lbn != 0xFFFF) {
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READEXTRA_ECCFAILED: pbn 0x%04x, lbn 0x%04x\n", "ReadPhysicalBlock", pbn, lbn);
            }
            return 0x80230009;
        }
        default:
            Kprintf("lflash.c:%s:sceNandReadPage failed 0x%x, pbn 0x%x\n", "ReadPhysicalBlock", ret, pbn);
            lflashAssert(0, D_0000C56C, "ReadPhysicalBlock", FW_VERSION >= 152 ? 0x46F : FW_VERSION >= 150 ? 0x46C : FW_VERSION == 103 ? 0x356 : 0x353);
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", ReadPhysicalBlock);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7E4);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A8FC);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A9EC);
#endif

#if FW_VERSION < 201
void func_00009F94(s32 arg0) {
    s32 var_a1;
    s8 *temp_v0;

    var_a1 = 0;
    do {
        temp_v0 = arg0 + var_a1;
        var_a1 += 1;
        *temp_v0 = -1;
    } while (var_a1 < 0xC);
}
#endif

#if FW_VERSION == 103
s32 func_0000A3A4(LFlashDev *dev) {
    s32 ret;

    if (dev->unk1B4 != 0) {
        dev->unk1B4++;
        return 0;
    }
    ret = func_000087F8(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:LFlashMount failed\n", "BootSequence");
        return ret;
    }
    func_0000B22C();
    ret = func_0000851C(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail generate LPTable, result=%d\n", "BootSequence", ret);
        return ret;
    }
    ret = func_00008A68(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail LogicalAddressConfirm, result=%d\n", "BootSequence", ret);
        return ret;
    }
    dev->unk1B4++;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 BootSequence(LFlashDev *dev) {
    s32 ret;

    if (dev->unk1B4 != 0) {
        dev->unk1B4++;
        return 0;
    }
    ret = test_open(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:LFlashMount failed\n", "BootSequence");
        return ret;
    }
    func_0000B22C();
    ret = CreateLPTable(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail generate LPTable, result=%d\n", "BootSequence", ret);
        return ret;
    }
    ret = func_00008A68(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail LogicalAddressConfirm, result=%d\n", "BootSequence", ret);
        return ret;
    }
    dev->unk1B4++;
    return 0;
}
#endif

#if FW_VERSION == 102
s32 SegmentInit(LFlashSegment *seg, s32 segno) {
    u16 i;
    void *p;
    u16 *t;

    seg->segno = segno;
    seg->firstLbn = segno * 480;
    seg->firstPbn = segno * 496;
    seg->maxLbn = seg->firstLbn + 480;
    seg->maxPbn = seg->firstPbn + 496;
    if (seg->lpTable == NULL) {
        p = sceKernelAllocHeapMemory(D_0000D984, 480 * sizeof(u16));
        if (p == NULL) {
            lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CA);
        }
        seg->lpTable = p;
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            lflashAssert(0, D_0000C56C, "SegmentInit", 0x6D7);
            return 0x80270001;
        }
    }
    t = seg->lpTable;
    for (i = 0; i < 480; i++) {
        *t = 0xFFFF;
        t++;
    }
    seg->nFree = 0;
    seg->freeHead = NULL;
    seg->freeTail = NULL;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 SegmentInit(LFlashSegment *seg, s32 segno) {
    u16 i;
    void *p;
    u16 *t;

    seg->segno = segno;
    seg->firstLbn = segno * 480;
    seg->firstPbn = segno * 496;
    seg->maxLbn = seg->firstLbn + 480;
    seg->maxPbn = seg->firstPbn + 496;
    if (seg->lpTable == NULL) {
        p = sceKernelAllocHeapMemory(D_0000D984, 480 * sizeof(u16));
        if (p == NULL) {
            lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CD);
        }
        seg->lpTable = p;
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            lflashAssert(0, D_0000C56C, "SegmentInit", 0x6DA);
            return 0x80270001;
        }
    }
    t = seg->lpTable;
    for (i = 0; i < 480; i++) {
        *t = 0xFFFF;
        t++;
    }
    seg->nFree = 0;
    seg->freeHead = NULL;
    seg->freeTail = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 BootSequence(LFlashDev *dev) {
    s32 ret;

    if (dev->unk1B4 != 0) {
        dev->unk1B4++;
        return 0;
    }
    ret = test_open(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:LFlashMount failed\n", "BootSequence");
        return ret;
    }
    func_0000B22C();
    ret = CreateLPTable(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail generate LPTable, result=%d\n", "BootSequence", ret);
        return ret;
    }
    ret = func_00008A68(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail LogicalAddressConfirm, result=%d\n", "BootSequence", ret);
        return ret;
    }
    dev->unk1B4++;
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION >= 150
extern const char D_0000D18C[];
#endif
s32 SegmentInit(LFlashSegment *seg, s32 segno) {
    u16 i;
    void *p;
    u16 *t;

    seg->segno = segno;
    seg->firstLbn = segno * 480;
    seg->firstPbn = segno * 496;
    seg->maxLbn = seg->firstLbn + 480;
    seg->maxPbn = seg->firstPbn + 496;
    if (seg->lpTable == NULL) {
#if FW_VERSION >= 150
        u32 opt[2];
        opt[0] = 8;
        opt[1] = 0x40;
        p = sceKernelAllocHeapMemoryWithOption(D_0000D984, 480 * sizeof(u16), opt);
        if (p == NULL) {
            lflashAssert(0, D_0000C56C, D_0000D18C, FW_VERSION == 152 ? 0x2E6 : 0x2E3);
        }
        seg->lpTable = p;
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            lflashAssert(0, D_0000C56C, "SegmentInit", FW_VERSION == 152 ? 0x7FC : 0x7F9);
            return 0x80270001;
        }
#else
        p = sceKernelAllocHeapMemory(D_0000D984, 480 * sizeof(u16));
        if (p == NULL) {
            lflashAssert(0, D_0000C56C, D_0000D8C0, 0x1CA);
        }
        seg->lpTable = p;
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            lflashAssert(0, D_0000C56C, "SegmentInit", 0x6CA);
            return 0x80270001;
        }
#endif
    }
    t = seg->lpTable;
    for (i = 0; i < 480; i++) {
        *t = 0xFFFF;
        t++;
    }
    seg->nFree = 0;
    seg->freeHead = NULL;
    seg->freeTail = NULL;
    return 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
s32 func_0000A5C4(LFlashDev *dev) {
#else
s32 Initialize(LFlashDev *dev) {
#endif
    sceNandLock(0);
    sceNandReadStatus();
    sceNandUnlock();

    sceNandLock(0);
    dev->pageSize = sceNandGetPageSize();
    sceNandUnlock();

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
        lflashAssert(0, D_0000C56C, "Initialize", FW_VERSION == 103 ? 0x893 : FW_VERSION == 102 ? 0x890 : FW_VERSION == 152 ? 0x9A4 : FW_VERSION >= 150 ? 0x9A1 : 0x883);
        break;
    }

    sceNandLock(0);
    dev->pagesPerBlock = sceNandGetPagesPerBlock();
    dev->totalBlocks = sceNandGetTotalBlocks();
    sceNandUnlock();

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
#endif

#if FW_VERSION < 201
static inline u16 readLe16(const u8 *p) {
    return (p[1] << 8) | p[0];
}

static inline u32 readLe32(const u8 *p) {
    return (p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
}

/* Fills dev->parts from the partition table (up to 16 primary and logical partitions).
   A device without a table, or with a FAT boot sector in page 0, is one partition of type 0. */
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
#define LF_READ_LPAGE func_0000B390
#else
#define LF_READ_LPAGE ReadLogicalPage
#endif
void func_0000A39C(LFlashDev *dev, MbrSector *mbr, s32 single) {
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
    if (LF_READ_LPAGE(dev, 0, (u8 *)mbr) < 0) {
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
        if (LF_READ_LPAGE(dev, ext, (u8 *)mbr) < 0) {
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
        if (LF_READ_LPAGE(dev, page, (u8 *)mbr) >= 0) {
            goto next;
        }
    }
    if (n > 0) {
        return;
    }
    goto whole;
}
#undef LF_READ_LPAGE
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A39C);
#endif

#if FW_VERSION == 152
extern char D_0000DB20[];

s32 func_0000A7AC(SceIoIob *iob) {
    if (func_0000955C(iob) != 0) {
        Kprintf(D_0000DB20, "df_exit");
        return 0x8001000D;
    }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7AC);
#endif

#if FW_VERSION < 152
s32 func_0000A7AC(void) {
    return 0;
}
#endif

#if FW_VERSION < 151
s32 func_0000A7B4(const char *s, s32 *unit, s32 *part, s32 *single) {
    const char *p;
    s32 ret;

    *single = 0;
    *part = 0;
    *unit = 0;
    p = func_0000B448(s, unit);
    if (*p == '\0') {
        return 0;
    }
    if (*p != ',') {
        return -1;
    }
    p++;
    if (strcmp("single", p) == 0) {
        *single = 1;
        return 0;
    }
    p = func_0000B448(p, part);
    ret = -1;
    if (*p == '\0') {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 func_0000A7B4(const char *s, s32 *unit, s32 *part, s32 *single) {
    const char *p;
    s32 ret;

    *single = 0;
    *part = 0;
    *unit = 0;
    p = func_0000BD64(s, unit);
    if (*p == '\0') {
        return 0;
    }
    if (*p != ',') {
        return -1;
    }
    p++;
    if (strcmp("single", p) == 0) {
        *single = 1;
        return 0;
    }
    p = func_0000BD64(p, part);
    ret = -1;
    if (*p == '\0') {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 df_read(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0000EED0;
    u32 page;
    s32 ret;
    s32 nPages;

#if FW_VERSION == 152
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            Kprintf(D_0000DB20, "df_read");
            return 0x8001000D;
        }
    }
#endif
    ret = func_0000B720(iob, &page);
    if (ret < 0) {
        Kprintf("lflash.c:%s:read_lpn failed: 0x%08x\n", "df_read", ret);
        return ret;
    }
    if (len & (dev->pageSize - 1)) {
        Kprintf("lflash.c:%s:nbyte:%d, (dev->nBlockSize - 1):0x%x\n", "df_read", len, *(u32 *)((u8 *)dev + 0x1A0) - 1);
        return 0x80010016;
    }
    nPages = len / dev->pageSize;
    ret = sceKernelWaitSema(dev->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
#if FW_VERSION >= 150
    ret = func_00008C9C(dev);
    if (ret < 0) {
        Kprintf((const char *)&D_0000D360, "df_read", ret);
        return ret;
    }
#else
    func_00008C9C(dev);
#endif
#if FW_VERSION >= 150
    goto check;
    do {
        ReadLogicalPage(dev, page, buf);
        page++;
        buf += dev->pageSize;
        nPages--;
    check:;
    } while (nPages > 0);
#else
    while (nPages > 0) {
#if FW_VERSION == 103
        func_0000B390(dev, page, buf);
#else
        ReadLogicalPage(dev, page, buf);
#endif
        page++;
        buf += dev->pageSize;
        nPages--;
    }
#endif
    ret = sceKernelSignalSema(dev->semaId, 1);
    if (ret < 0) {
        return ret;
    }
    iob->i_fpos += len;
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", df_read);
#endif

#if FW_VERSION < 152
s32 df_write(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0000EED0;
    u32 page;
    s32 nPages;
    s32 written = 0;
    s32 ret;

    ret = func_0000B720(iob, &page);
    if (ret < 0) {
        return ret;
    }
    nPages = len / dev->pageSize;
    ret = sceKernelWaitSema(dev->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    goto check;
    do {
        ret = WriteLogicalPageWithCache(dev, page, buf);
        if (ret < 0) {
            Kprintf("lflash.c:%s:WriteLogicalPage failed 0x%08x\n", "df_write", ret);
        }
        page++;
        buf += dev->pageSize;
        nPages--;
        written += dev->pageSize;
    check:;
    } while (nPages > 0);
    ret = sceKernelSignalSema(dev->semaId, 1);
    if (ret < 0) {
        return ret;
    }
    iob->i_fpos += len;
    return written;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", df_write);
#endif

#if FW_VERSION < 201
s64 df_lseek(SceIoIob *iob, s64 ofs, s32 whence) {
    LFlashDev *dev = &D_0000EED0;
    s32 ret;

#if FW_VERSION == 152
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            Kprintf(D_0000DB20, "df_lseek");
            return 0x8001000D;
        }
    }
#endif
    ret = sceKernelWaitSema(dev->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    switch (whence) {
        case 0:
            iob->i_fpos = ofs;
            break;
        case 1:
            iob->i_fpos += ofs;
            break;
        case 2:
            Kprintf(D_0000D874, D_0000C56C, "df_lseek", FW_VERSION == 102 ? 0xDCB : FW_VERSION == 103 ? 0xDE7 : FW_VERSION == 152 ? 0xF58 : FW_VERSION >= 150 ? 0xF10 : 0xDBE);
            sceKernelAssert(0, 0);
            break;
        default:
            Kprintf("lflash.c:%s:whence:INVALID Value\n", "df_lseek");
            Kprintf(D_0000D874, D_0000C56C, "df_lseek", FW_VERSION == 102 ? 0xDCF : FW_VERSION == 103 ? 0xDEB : FW_VERSION == 152 ? 0xF5C : FW_VERSION >= 150 ? 0xF14 : 0xDC2);
            sceKernelAssert(0, 0);
            break;
    }
    ret = sceKernelSignalSema(dev->semaId, 1);
    if (ret < 0) {
        return ret;
    }
    return ofs;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/lfatfs", df_lseek);
#endif

#if FW_VERSION < 152
s32 func_0000AC4C(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0000EED0;
    LFlashDevInfo *info = outdata;

    switch (cmd) {
    case 0x3D001:
        if (outlen < sizeof(LFlashDevInfo)) {
            return 0x80010016;
        }
        if (info == NULL) {
            return 0x80010016;
        }
        bzero(info, sizeof(LFlashDevInfo));
        info->unk10 = part->type;
        info->unk14 = part->size;
        info->unk18 = dev->pageSize;
        info->unk1C = dev->pageShift;
        return 0;
    }
    return 0x80010016;
}
#endif

#if FW_VERSION == 152
s32 func_0000AC4C(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0000EED0;
    LFlashDevInfo *info = outdata;

    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel(iob) < 4) {
            Kprintf(D_0000DB20, "df_ioctl");
            return 0x8001000D;
        }
    }
    if (cmd != 0x3D001)
        return 0x80010016;
    if (outlen < sizeof(LFlashDevInfo))
        return 0x80010016;
    if (info == NULL)
        return 0x80010016;
    bzero(info, sizeof(LFlashDevInfo));
    info->unk10 = part->type;
    info->unk14 = part->size;
    info->unk18 = dev->pageSize;
    info->unk1C = dev->pageShift;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_0000AC4C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 df_remove(SceIoIob *iob, char *name) {
    return LFATFS_ENOTSUP;
}

s32 df_mkdir(SceIoIob *iob, char *name) {
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D03C);
#endif

#if FW_VERSION < 152
s32 df_remove(SceIoIob *iob, char *name) {
    Kprintf(D_0000D03C, "df_remove", name);
    return LFATFS_ENOTSUP;
}

s32 df_mkdir(SceIoIob *iob, char *name) {
    Kprintf(D_0000D03C, "df_mkdir", name);
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION < 282
s32 df_rmdir(SceIoIob *iob, char *name) {
    Kprintf(D_0000D03C, "df_rmdir", name);
    return LFATFS_ENOTSUP;
}

s32 df_dopen(SceIoIob *iob, char *name) {
    Kprintf(D_0000D03C, "df_dopen", name);
    return LFATFS_ENOTSUP;
}

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D084);

s32 df_dclose(UFatIob *arg0) {
    Kprintf(D_0000D084, "df_dclose", **arg0->dev);
    return LFATFS_ENOTSUP;
}

s32 df_dread(UFatIob *arg0) {
    Kprintf(D_0000D084, "df_dread", **arg0->dev);
    return LFATFS_ENOTSUP;
}

s32 df_getstat(SceIoIob *iob, char *name, SceIoStat *stat) {
    Kprintf("lflash.c:%s:\n", "df_getstat");
    return (stat == NULL) ? 0x80010016 : LFATFS_ENOTSUP;
}

s32 df_chstat(SceIoIob *iob, char *name) {
    Kprintf("lflash.c:%s:filename:%s\n", "df_chstat", name);
    return LFATFS_ENOTSUP;
}

s32 df_rename(SceIoIob *iob, const char *oldname) {
    Kprintf("lflash.c:%s:oldfile: %s\n", "df_rename", oldname);
    return LFATFS_ENOTSUP;
}

s32 df_chdir(SceIoIob *iob, char *name) {
    Kprintf("lflash.c:%s:, path name: %s\n", "df_chdir", name);
    return LFATFS_ENOTSUP;
}

s32 func_0000AF24(void) {
    return LFATFS_ENOTSUP;
}

s32 func_0000AF30(void) {
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION < 151
s32 func_0000AF3C(s32 a0, s32 a1, s32 cmd) {
    switch (cmd) {
    case 0x3D804:
        return func_0000B1AC();
    case 0x3D805:
        return func_0000B22C();
    case 0x3D800:
    case 0x3D801:
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
#if FW_VERSION == 151
s32 func_0000AF3C(s32 a0, s32 a1, s32 cmd) {
    switch (cmd) {
    case 0x3D804:
        return func_0000B1AC();
    case 0x3D805:
        return func_0000B22C();
    case 0x3D800:
    case 0x3D801:
        return 0;
    }
    return 0;
}
#elif FW_VERSION == 152
s32 func_0000AF3C(s32 a0, s32 a1, s32 cmd) {
    if (k1IsUserMode()) {
        if (sceIoGetIobUserLevel((SceIoIob *)a0) < 4) {
            Kprintf(D_0000DB20, "df_devctl");
            return 0x8001000D;
        }
    }
    switch (cmd) {
    case 0x3D802:
        func_000093E8();
        return 0;
    case 0x3D804:
        return func_0000B1AC();
    case 0x3D805:
        return func_0000B22C();
    case 0x3D806:
        func_000093F0();
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lfatfs", func_0000AF3C);
#endif
#endif

#if FW_VERSION < 282
s32 func_0000AF98(void) {
    return LFATFS_ENOTSUP;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A568);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D14C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B8D4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E35C);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E388);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E3CC);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E3D8);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E3E4);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E414);
#endif

#if FW_VERSION < 201
extern const char D_0000D14C[];
extern const char D_0000D27C[];

static inline u16 LpnToLbn(LFlashDev *dev, u32 lpn) {
    if (lpn < dev->totalPages) {
        return lpn / dev->pagesPerBlock;
    }
    Kprintf(D_0000D14C, D_0000D27C, lpn, dev->pagesPerBlock);
    return 0xFFFF;
}

static inline u16 LpnToPbn(LFlashDev *dev, u32 lpn) {
    u16 lbn = LpnToLbn(dev, lpn);
    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:INVALID_LBN, page=0x%08x\n", "LpnToPbn", lpn);
        return 0xFFFF;
    }
#if FW_VERSION == 103
    return LbnToPbn(dev, lbn);
#else
    return LbnToPbn(dev, lbn);
#endif
}

#if FW_VERSION == 103
s32 func_0000B390(LFlashDev *dev, u32 lpn, u8 *buf) {
#else
s32 ReadLogicalPage(LFlashDev *dev, u32 lpn, u8 *buf) {
#endif
    u8 spare[0x10];
    u32 pageOff;
    u16 pbn;
    u32 ppn;
    s32 ret;
    s32 stack;

    stack = sceKernelCheckThreadKernelStack();
    if (stack < 0) {
        Kprintf(D_0000CD6C, "ReadLogicalPage", stack, stack);
        for (;;) {
        }
    }
    pageOff = lpn % dev->pagesPerBlock;
    pbn = LpnToPbn(dev, lpn);
    if (pbn == 0xFFFF) {
        ppn = 0x80270001;
    } else {
        ppn = pbn * dev->pagesPerBlock + pageOff;
    }
    sceNandLock(0);
    ret = sceNandReadPagesRawExtra(ppn + (dev->pagesPerBlock << 6), buf, spare, 1);
    sceNandUnlock();
    switch (ret) {
    case 0:
        return 0;
    case (s32)0x80230003: {
        s32 lbn = func_00007F58(spare);
        if (lbn != 0xFFFF) {
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED: lpn 0x%04x, lbn 0x%04x\n", "ReadLogicalPage", lpn, lbn);
        }
        return 0x80230003;
    }
    case (s32)0x80230009: {
        s32 lbn = func_00007F58(spare);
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
#endif

#if FW_VERSION < 201
s32 func_0000B1AC(void) {
    s32 i = 0;
    s32 status;

    for (;;) {
        sceNandLock(0);
        status = sceNandReadStatus();
        i++;
        sceNandUnlock();
        if ((s8)status >= 0) {
            return 0;
        }
        if (i >= 6) {
            return 0x80270001;
        }
        sceNandLock(1);
        sceNandSetWriteProtect(1);
        sceNandUnlock();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B1AC);
#endif

#if FW_VERSION < 282
s32 func_0000B22C(void) {
    s32 i = 0;
    s32 status;

    for (;;) {
        sceNandLock(0);
        status = sceNandReadStatus();
        i++;
        sceNandUnlock();
        if ((s8)status < 0) {
            return 0;
        }
        if (i >= 6) {
            return 0x80270001;
        }
        sceNandLock(1);
        sceNandSetWriteProtect(0);
        sceNandUnlock();
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A720);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7FC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/lfatfs", D_0000D27C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", WriteLogicalPageWithCache);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000ACC0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E6C0);

INCLUDE_RODATA("nonmatchings/lfatfs", D_0000E6E0);

INCLUDE_ASM("nonmatchings/lfatfs", SegmentLbnConfirm);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B1D8);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B370);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B5E4);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B81C);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B8C8);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B978);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000BA34);

s32 func_0000BB88(LFlashDev *dev, s32 block) {
    s32 ret = sceKernelCheckThreadKernelStack();

    if (ret < 0) {
        Kprintf(D_0000CD6C, "IsBadBlock", ret, ret);
        for (;;) {
        }
    }
    sceNandLock(0);
    ret = sceNandIsBadBlock(block * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    sceNandUnlock();
    return ret;
}

INCLUDE_ASM("nonmatchings/lfatfs", func_0000BC18);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000BD38);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000BE50);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000BF40);

s32 func_0000C350(const char *s, s32 *unit, s32 *part, s32 *single) {
    const char *p;
    s32 ret;

    *single = 0;
    *part = 0;
    *unit = 0;
    p = func_0000BD64(s, unit);
    if (*p == '\0') {
        return 0;
    }
    if (*p != ',') {
        return -1;
    }
    p++;
    if (strcmp("single", p) == 0) {
        *single = 1;
        return 0;
    }
    p = func_0000BD64(p, part);
    ret = -1;
    if (*p == '\0') {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BD64);
#endif

#if FW_VERSION < 201
s32 WriteLogicalPageWithCache(LFlashDev *dev, u32 lpn, u8 *buf) {
    s32 ret = 0;
    u16 lbn = LpnToLbn(dev, lpn);

    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:LpnToLbn failed\n", "WriteLogicalPageWithCache");
        return 0x80270001;
    }
    if (dev->cacheLbn != lbn) {
        u16 pbn;
#if FW_VERSION < 150
        func_00008C9C(dev);
#else
        ret = func_00008C9C(dev);
        if (ret < 0) {
            Kprintf((const char *)&D_0000D360, "WriteLogicalPageWithCache", ret);
            goto end;
        }
#endif
        pbn = LbnToPbn(dev, lbn);
        if (pbn == 0xFFFF) {
            Kprintf("lflash.c:%s:LbnToPbn failed: lbn=0x%08x\n", "WriteLogicalPageWithCache", lbn);
            return 0x80270001;
        }
        ret = ReadPhysicalBlock(dev, pbn);
#if FW_VERSION == 100
        if (ret < 0) {
            Kprintf("lflash.c:%s:ReadPhysicalBlock failed: 0x%08x\n", "WriteLogicalPageWithCache", ret);
        } else {
            dev->cacheLbn = lbn;
            dev->cachePbn = pbn;
        }
#else
        if (ret < 0) {
            switch (ret) {
            case (s32)0x80230003:
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED\n", "WriteLogicalPageWithCache");
                ret = 0;
                break;
            case (s32)0x80230009:
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READEXTRA_ECCFAILED\n", "WriteLogicalPageWithCache");
                ret = 0;
                break;
            default:
                Kprintf("lflash.c:%s:ReadPhysicalBlock failed: 0x%08x\n", "WriteLogicalPageWithCache", ret);
                break;
            }
        }
        if (ret >= 0) {
            dev->cacheLbn = lbn;
            dev->cachePbn = pbn;
        }
#endif
        if (ret < 0) {
            Kprintf("lflash.c:%s:Cannot update write cache\n", "WriteLogicalPageWithCache");
            goto end;
        }
    }
    LFlashBlockBufferWritePage(dev, lpn % dev->pagesPerBlock, buf);
end:
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
const char *func_0000BD64(const char *s, s32 *out) {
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
#endif

#if FW_VERSION < 151
const char *func_0000B448(const char *s, s32 *out) {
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
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B190);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B328);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B5B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B4E8);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
s32 func_0000B720(SceIoIob *iob, u32 *page)
{
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0000EED0;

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
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B720);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A15C);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A1B0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B7CC);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000B87C);
#endif

#if FW_VERSION >= 310
void func_0000B9D4(LFlashCache *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk248;
    if (temp_v1 == 0) {

    } else if (sceKernelDeleteFpl(temp_v1) >= 0) {
        arg0->unk248 = 0;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_0000B9D4(LFlashCache *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk250;
    if (temp_v1 == 0) {

    } else if (sceKernelDeleteFpl(temp_v1) >= 0) {
        arg0->unk250 = 0;
    }
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B408);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A36C);

INCLUDE_ASM("nonmatchings/lfatfs", func_0000A448);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BA18);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B684);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B938);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BA8C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BC30);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000B8F0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A624);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BB1C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BC3C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BB48);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000A7D0);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BC68);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BC58);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BD54);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BF94);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000BE44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000C254);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/lfatfs", func_0000C210);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/lfatfs", func_0000C1CC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lfatfs", func_0000C300);
#endif
