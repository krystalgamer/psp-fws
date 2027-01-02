/* cflags[100]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "rebooti_decls.h"

/* finds the mounted unit of an iob */
static inline s32 iob2unit(SceIoIob *iob, UFatUnit **out) {
    s32 unitNum = iob->i_unit;
    UFatUnit *unit;

    if (unitNum < 0 || unitNum >= D_0001546C) {
        Kprintf(D_0001390C, D_00013938, unitNum);
        return 0x80010018;
    }
    unit = &D_00015470[unitNum];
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
        func_000084F8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, info, sizeof(info));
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
            D_00015478 = prev;
        }
        if (node->prev != NULL) {
            node->prev->next = next;
        } else {
            D_00015474 = next;
        }
        node->next = D_0001547C;
        D_0001547C = node;
    }
}

#if FW_VERSION == 100
/* long name of the directory entry being read */
extern u8 D_00015498[0x100];
s32 func_00006324(UFatUnit *unit, s32 cluster);
s32 func_00006460(u8 *name, u8 *sfn, s32 num, s32 clearAttr);
s32 func_00006968(const u8 *a, const char *b);
void func_00006C28(UFatUnit *u, u8 *buf);
s32 func_00006D10(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk);

static inline UFatNode *node_alloc_inline(UFatUnit *unit, s32 dirCluster) {
    UFatNode *node = D_0001547C;
    if (node == NULL) {
        return NULL;
    }
    D_0001547C = node->next;
    bzero(node, sizeof(UFatNode));
    node->unit = unit;
    unit->nodeCount++;
    node->prev = D_00015478;
    node->curCluster = dirCluster;
    node->startCluster = dirCluster;
    if (D_00015478 != NULL) {
        D_00015478->next = node;
    } else {
        D_00015474 = node;
    }
    D_00015478 = node;
    node->next = NULL;
    return node;
}

static inline u32 dir_size_inline(UFatUnit *unit, u32 startClus) {
    if (startClus != 0) {
        u32 clus = startClus;
        s32 count = 0;
        while ((clus | ~unit->fatMask) < 0xFFFFFFF6U) {
            clus = func_00006324(unit, clus);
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
    u32 chk = 0;
    s32 i = 0;
    while (i++ < 11) {
        chk = (((chk << 7) | (chk >> 1)) + *p++) & 0xFF;
    }
    return chk;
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

s32 func_0000550C(u8 *entOut, UFatUnit *unit, const char *path, s32 startClus, s32 *parentClus, s32 *dirOff, s32 *lfnOff) {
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

            ret = func_000069D4(node, ent, 0x20, 1);
            if (ret < 0) {
                goto out;
            }
            if ((u32)ret < 0x20 || ent[0] == 0) {
                break;
            }
            if (ent[0] == 0xE5) {
                goto reset;
            }
            if (ent[0xB] == 0xF) {
                if (lfnChk == -1) {
                    bzero(D_00015498, 0x100);
                }
                lfnChk = func_00006D10(unit, D_00015498, ent, lfnChk);
                continue;
            }
            if (ent[0xB] & 8) {
                goto reset;
            }
            if (lfnChk != ufat_lfn_checksum(ent)) {
                goto reset;
            }
            lfn = D_00015498;
            func_00006C28(unit, lfn);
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

    ret = func_00006460(path, shortName, 0, 1);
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
    ret = func_000069D4(node, ent, 0x20, 1);
    if (ret < 0) {
        goto out;
    }
    if ((u32)ret < 0x20 || ent[0] == 0) {
        ret = 0x80010002;
        if (parentClus != NULL) {
            *parentClus = (*path == '\0') ? startClus : -1;
        }
        goto out;
    }
    if (ent[0] == 0xE5 || (ent[0xB] & 8) || !func_00006968(ent, shortName)) {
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
        ret = func_0000550C(entOut, unit, path + 1, nextClus, parentClus, dirOff, lfnOff);
    }

out:
    node_detach(node);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000550C);
#endif

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013628);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013634);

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

/* usbfat driver setup: parses the options, builds the unit/node/buffer tables in the static work area
   (units, nodes, buffer headers, sector data) */
s32 func_00005AF8(s32 argc, char **argv) {
    s32 nUnits = 2;
    s32 nNodes = 16;
    s32 nBufs = 4;
    void *mem;
    s32 i;
    s32 j;
    s32 n;
    UFatUnit *unit;
    UFatNode *node;
    UFatBuf *buf;
    UFatBuf *first;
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
            goto usage; /* into the else arm below: reproduces the original source */
        }
    }
    if (nUnits >= 2 && nNodes >= 16 && nBufs >= 4) {
        D_00014FA8 = D_00014FAC = 1;
        mem = D_00015598;
        if (mem == NULL) {
            return 1;
        }
    } else {
    usage:
        Kprintf("Usage: usbfat [<option>...]\n");
        Kprintf("  <option>:\n");
        Kprintf("    -unit=<U>    # %d <= <U>\n", 2);
        Kprintf("    -node=<N>    # %d <= <N>\n", 16);
        Kprintf("    -buf=<B>     # %d <= <B>\n", 4);
        Kprintf("  This driver manages up to <U> drive(s) simultaneously.\n");
        Kprintf("    (allocate %d bytes per unit. default: <U>=%d)\n", sizeof(UFatUnit), 2);
        Kprintf("  This driver manages up to <N> node(s) simultaneously.\n");
        Kprintf("    (allocate %d bytes per node. default: <N>=%d)\n", sizeof(UFatNode), 16);
        Kprintf("  The number of disk buffer entries is <B>.\n");
        Kprintf("    (allocate %d bytes per entry. default: <B>=%d)\n", sizeof(UFatBuf) + 0x200, 4);
        Kprintf(" <U>,<N> and <B> must be specified by decimal.\n");
        return 1;
    }
    D_0001546C = i = nUnits;
    D_00015468 = mem;
    D_00015470 = unit = mem;
    for (; i-- > 0; unit++) {
        unit->flags = 0;
    }
    /* mem is written back after every table: reproduces the original source */
    mem = unit;
    D_0001547C = node = mem;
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
        if (n == 0) {
            D_00015484 = buf;
        }
        buf->next = n != 0 ? buf + 1 : NULL;
        prev = buf - 1;
        if (buf == first) {
            D_00015480 = buf;
            prev = NULL;
        }
        buf->prev = prev;
        buf->flags = 0;
        buf->sector = -1;
        buf->data = data;
        data += 0x200;
    }
    D_00015488 = D_00015480;
    D_0001548C = D_00015484 + 1;
    mem = data;
    return 0;
}

s32 func_00005EE0(void)
{
    char *argv[] = {"fatfs", "-unit=16", "-node=16", "-buf=4"};
    s32 ret;

    if (D_00015494 & 1)
        return 0;
    ret = func_0000CF24();
    if (ret != 0)
        return ret;
    ret = func_00005AF8(4, argv);
    if (ret != 0)
        return ret;
    D_00015494 |= 1;
    return 0;
}

s32 func_00005F78(s32 unit)
{
    char opts[16];
    char name[16];
    u32 *fs;
    s32 ret;

    if (D_00015494 & 2)
        return -1;
    ret = func_00005EE0();
    if (ret != 0)
        return ret;
    fs = (u32 *)D_00016598;
    fs[0] = 1;
    fs[1] = 0;
    fs[2] = 0;
    fs[3] = 0;
    fs[4] = 0;
    fs[5] = 0;
    fs[6] = 0;
    fs[7] = 0;
    fs[8] = 0;
    fs[9] = 0;
    sprintf(opts, "lflash0:0,%d", unit);
    sprintf(name, "%s%d:", D_00013628, unit);
    ret = func_00007428(fs, name, opts, 1, 0, 0);
    if (ret != 0)
        return ret;
    D_00015494 |= 2;
    return 0;
}

s32 func_00006078(const char *path) {
    s32 ret;

    if (!(D_00015494 & 2)) {
        return -1;
    }
    if (D_00015494 & 4) {
        return -1;
    }
    D_000165C0[1] = 0;
    D_000165C0[2] = 0;
    D_000165C0[3] = 0;
    D_000165C0[4] = 0;
    D_000165C0[5] = 0;
    D_000165C0[6] = 0;
    D_000165C0[7] = 0;
    D_000165C0[8] = 0;
    D_000165C0[9] = 0;
    D_000165C0[0] = 1;
    ret = func_00006E34(D_000165C0, path, 1, 0);
    if (ret != 0) {
        return ret;
    }
    D_00015494 |= 4;
    return 0;
}

s32 func_00006114(void) {
    return 0;
}

s32 func_0000611C(void)
{
    char *argv[] = {"fatfs", "-unit=16", "-node=4", "-buf=4"};
    s32 ret;

    ret = func_0000CE94();
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:register failed\n", "sceLfatfsEntry");
        return ret;
    }
    ret = func_00005AF8(2, argv);
    if (ret < 0) {
        Kprintf("fatfs failed\n");
        return ret;
    }
    return ret;
}

s32 func_000061BC(void) {
    return 0;
}

s32 func_000061C4(void) {
    return 0;
}

s32 func_000061CC(void) {
    s32 ret;

    if (!(D_00015494 & 2)) {
        return -1;
    }
    ret = func_00007D00(D_00016598, 0);
    if (ret != 0) {
        return ret;
    }
    D_00015494 &= ~2;
    return 0;
}

s32 func_00006230(void) {
    s32 ret;

    if (!(D_00015494 & 4)) {
        return -1;
    }
    ret = func_0000724C(D_000165C0);
    if (ret != 0) {
        return ret;
    }
    D_00015494 &= ~4;
    return 0;
}

s32 func_00006290(s32 a0, s32 a1) {
    if (!(D_00015494 & 4)) {
        return -1;
    }
    return func_000069D4(D_000165D0, a0, a1, 0);
}

s64 func_000062D0(SceOff off, s32 whence)
{
    if (!(D_00015494 & 4))
        return -1;
    return func_0000734C(D_000165C0, (s32)off, whence);
}

s32 func_00006324(UFatUnit *unit, s32 cluster) {
    u8 buf[4];
    s32 ret;
    u32 v;

    if (cluster < 2 || cluster >= unit->nClusters) {
        return 0x80010005;
    }
    switch ((s32)unit->fatMask) {
    case 0xFFF:
        ret = func_000089A4(unit, unit->fatStart, cluster + (cluster >> 1), buf, 2);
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
        ret = func_000089A4(unit, unit->fatStart, cluster << 1, buf, 2);
        if (ret < 0) {
            return ret;
        }
        v = (buf[1] << 8) | buf[0];
        break;
    case 0xFFFFFFF:
        ret = func_000089A4(unit, unit->fatStart, cluster << 2, buf, 4);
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

/*
 * Makes the 8.3 name of a path component. `num` is the number for the "~num" tail (0: only classify the name).
 * Returns 0: not a valid name (or the number does not fit), 1: the name is its own 8.3 name,
 * 2: 8.3 apart from the case of its letters, 3: needs a long name entry.
 */
/* upper-case 8.3 character; 0: not allowed in a name, 1: needs a long name ('_'), 2: dropped */
extern const u8 D_00014FB8[256];
s32 func_00006460(u8 *name, u8 *sfn, s32 num, s32 clearAttr) {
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
        if (D_00014FB8[*p] == 0) {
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
            sfn[j] = u = D_00014FB8[c];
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
        sfn[j] = u = D_00014FB8[c];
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

s32 func_00006968(const u8 *a, const char *b) {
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

#if FW_VERSION == 100
s32 func_00008B28(UFatNode *node, s32 isDir);
s32 func_0000870C(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size);

s32 func_000069D4(UFatNode *node, u8 *buf, s32 len, s32 isDir){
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
            if ((u32)node->pos < 0x40) {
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
                    while ((clus | ~unit->fatMask) < 0xFFFFFFF6U) {
                        clus = func_00006324(unit, clus);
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
            ret = func_0000870C(unit, 0, node->pos, buf, n);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00008B28(node, isDir);
            if (ret < 0) {
                return ret;
            }
            avail = unit->clusterSize - node->clusterOff;
            if (n > avail) {
                n = avail;
            }
            ret = func_0000870C(unit, node->curCluster, node->clusterOff, buf, n);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000069D4);
#endif

void func_00006C28(UFatUnit *u, u8 *buf) {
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

s32 func_00006D10(UFatUnit *unit, u8 *dst, u8 *ent, s32 chk) {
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
    n = func_00008BE0(unit, dst + off, ent + 1, 10);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_00008BE0(unit, dst + off, ent + 0xE, 12);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return chk;
    }
    off += n;
    n = func_00008BE0(unit, dst + off, ent + 0x1C, 4);
    if (n < 0) {
        return -1;
    }
    return chk;
}

s32 func_00006E34(SceIoIob *iob, const char *path, s32 flags, s32 mode) {
    UFatUnit *unit;
    UFatNode *node;
    s32 dirCluster;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = func_00008C68(&node, unit, path, &dirCluster);
    if (ret < 0) {
        if (ret == 0x80010002 && (flags & 0x200) && dirCluster >= 0) {
            return func_00008FB0(iob, path, flags, mode, unit, dirCluster);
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
            func_00008A98(unit, node->startCluster);
            node->curCluster = 0;
            node->startCluster = 0;
            node->size = 0;
            ret = func_0000917C(node, 0);
            if (ret < 0) {
                return ret;
            }
        }
        if (flags & 0x100) {
            node->pos = node->size;
            node->curCluster = -1;
        }
        ret = func_000088A0(unit);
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

s32 func_0000724C(SceIoIob *iob) {
    UFatNode *node = iob->i_private;
    UFatUnit *unit;
    s32 ret;

    if (node->dirty != 0) {
        unit = node->unit;
        ret = func_000088A0(unit);
        if (ret < 0) {
            return ret;
        }
        sync_fsinfo(unit);
        ret = func_0000917C(node, -1);
        if (ret < 0) {
            return ret;
        }
    }
    node_detach(node);
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001390C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013938);

s32 func_0000734C(SceIoIob *iob, s32 offset, s32 whence) {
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

#if FW_VERSION == 100
s32 func_0000CBD8(const char *path, s32 flags, s32 mode);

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
    u8 pad16[0x4A];
} MountBpb;

static inline s32 dev_open(const char *devname, s32 flags) {
    s32 perm = 0;

    if (flags & 0x200) { /* PSP_O_CREAT */
        perm = 0777;
    }
    return func_0000CBD8(devname, flags, perm);
}

/* ufat_mount (lfatfs): mounts a FAT volume: opens the block device and checks the boot sector and FSInfo */
s32 func_00007428(SceIoIob *iob, const char *name, const char *devname, s32 mode, void *arg, s32 arglen) {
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
    if (unitNum < 0 || unitNum >= D_0001546C) {
        Kprintf("lfatfs.c:%s:illegal unit number %d\n", "ufat_mount", unitNum);
        return 0x80010018;
    }
    unit = &D_00015470[unitNum];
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
    if (func_0000CFD8(devInfo) < 0) {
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
    func_0000CF74();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00007428);
#endif

#if FW_VERSION == 100

s32 func_00007D00(SceIoIob *iob) {
    u32 oldK1 = shiftK1Noreorder();
    s32 unitNum;
    UFatUnit *unit;
    UFatBuf *buf;

    if (k1IsUserMode()) {
        Kprintf("lfatfs.c:%s:returns SCE_ERROR_ERRNO_EACCESS\n", "ufat_umount");
        setK1(oldK1);
        return 0x8001000D;
    }
    unitNum = iob->i_unit;
    if (unitNum < 0 || unitNum >= D_0001546C) {
        Kprintf("lfatfs.c:%s:EMFILE: illegal unit %d\n", "ufat_umount", unitNum);
        setK1(oldK1);
        return 0x80010018;
    }
    unit = &D_00015470[unitNum];
    if (!(unit->flags & 1)) {
        Kprintf("lfatfs.c:%s:SCE_KERNEL_ERROR_NODEV\n", "ufat_umount");
        setK1(oldK1);
        return 0x80010013;
    }
    if (unit->nodeCount > 0) {
        Kprintf("lfatfs.c:%s:EMFILE\n", "ufat_umount");
        setK1(oldK1);
        return 0x80010018;
    }
    func_0000CF74();
    for (buf = D_00015480; buf != NULL; buf = buf->next) {
        if (buf->unit == unit) {
            buf->sector = -1;
        }
    }
    unit->flags &= ~1;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00007D00);
#endif

s32 func_00007E4C(void) {
    return 0;
}

s32 func_00007E54(void) {
    return 0;
}

void func_00007E5C(SceIoIob *iob, const char *path, s32 flags, s32 mode) {
    func_0000CE50();
    func_00006E34(iob, path, flags, mode);
}

s32 func_00007EB8(s32 arg0) {
    s32 temp_s0;

    func_0000CE50();
    temp_s0 = func_0000724C(arg0);
    func_0000CE50();
    return temp_s0;
}

void func_00007EF0(struct Unk_func_00008F0C_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0000CE50();
    func_000069D4(arg0->unk10, arg1, arg2, 0);
}

s32 func_00007F40(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    func_0000CE50();
    temp_s1 = func_00009284(arg0, arg1, arg2);
    func_0000CE50();
    return temp_s1;
}

s64 func_00007F98(void *iob, SceOff off, s32 whence) {
    if ((off >> 31) > 0) {
        return 0x80010016;
    }
    return func_0000734C(iob, (s32)off, whence);
}

s32 func_00007FF0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 ret;

    func_0000CE50();
    ret = func_00009400(a0, a1, a2, a3, a4, a5);
    func_0000CE50();
    return ret;
}

s32 func_00008078(s32 arg0, s32 arg1) {
    s32 ret;

    func_0000CE50();
    ret = func_00009490(arg0, arg1);
    func_0000CE50();
    return ret;
}

s32 func_000080C0(SceIoIob *iob, const char *path, s32 mode) {
    s32 ret;

    func_0000CE50();
    ret = func_00009630(iob, path, mode);
    func_0000CE50();
    return ret;
}

s32 func_00008118(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_0000CE50();
    temp_s1 = func_00009A08(arg0, arg1);
    func_0000CE50();
    return temp_s1;
}

s32 func_00008160(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_0000CE50();
    temp_s1 = func_00009CCC(arg0, arg1);
    func_0000CE50();
    return temp_s1;
}

s32 func_000081A8(SceIoIob *iob) {
    func_0000CE50();
    node_detach(iob->i_private);
    func_0000CE50();
    return 0;
}

void func_00008238(s32 arg0, M2C_UNK arg1) {
    func_0000CE50();
    func_00009E0C(arg0, arg1);
}

void func_00008274(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0000CE50();
    func_00009F84(arg0, arg1, arg2);
}

s32 func_000082C0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 ret;

    func_0000CE50();
    ret = func_0000A0C0(a0, a1, a2, a3);
    func_0000CE50();
    return ret;
}

s32 UFatRename(s32 arg0, s32 arg1, s32 arg2) {
    Kprintf("%s: iob=%p oldname=%s newname=%s\n", "UFatRename", arg0, arg1, arg2);
    return 0x8001B000;
}

s32 UFatChdir(s32 arg0, s32 arg1) {
    Kprintf((s32) "%s: iob=%p name=%s\n", (s32) "UFatChdir", arg0, arg1);
    return 0x8001B000;
}

s32 func_000083A0(SceIoIob *iob, const char *name, const char *devname, s32 mode, void *arg, s32 arglen) {
    s32 temp_s0;

    temp_s0 = func_00007428(iob, name, devname, mode, arg, arglen);
    func_0000CE50();
    return temp_s0;
}

s32 func_000083CC(SceIoIob *iob) {
    s32 temp_s0;

    temp_s0 = func_00007D00(iob);
    func_0000CE50();
    return temp_s0;
}

s32 func_000083F8(void) {
    return 0x8001B000;
}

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
        ret = func_0000A894(&b, unit, sector, 1);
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

#if FW_VERSION == 100
s32 func_0000A894(UFatBuf **out, UFatUnit *unit, s32 sector, s32 readFlag);
s32 func_0000A7A8(UFatUnit *unit, const void *buf, s32 sector, s32 count);

s32 func_000084F8(UFatUnit *unit, s32 offset, const void *buf, s32 size) {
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
            ret = func_0000A894(&b, unit, sec, (ofs > 0) | (n < 0x200));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_0000A7A8(unit, b->data, sec << shift, 1 << shift);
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
            ret = func_0000A894(&b, unit, sec << shift, (ofs > 0 || n < (s32)unit->devSectorSize));
            if (ret < 0) {
                return ret;
            }
            if (buf != NULL) {
                bcopy(buf, b->data + ofs, n);
                buf = (const u8 *)buf + n;
            } else {
                bzero(b->data + ofs, n);
            }
            ret = func_0000A7A8(unit, b->data, sec, 1);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000084F8);
#endif

#if FW_VERSION == 100
s32 func_0000A6B0(UFatUnit *unit, void *buf, s32 sector, s32 count);

s32 func_0000870C(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size) {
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
                ret = func_0000A6B0(unit, buf, sec, n);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000870C);
#endif

/* writes the cached FAT sector back, to every copy of the FAT if they are mirrored */
s32 func_000088A0(UFatUnit *unit) {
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
                    ret = func_000084F8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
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
            ret = func_000084F8(unit, sec << unit->sectorShift, unit->sectorBuf, sizeof(unit->sectorBuf));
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

s32 func_000089A4(UFatUnit *unit, s32 sector, s32 offset, u8 *buf, s32 size) {
    s32 n, ret;

    if (unit->bytesPerSector != 0x200) {
        return buf_read(unit, (sector << unit->sectorShift) + offset, buf, size);
    }
    sector += offset >> 9;
    offset &= 0x1FF;
    while (size > 0) {
        n = rb_imin(size, 0x200 - offset);
        ret = func_0000ADC8(unit, sector);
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

s32 func_00008A98(UFatUnit *unit, u32 cluster) {
    u32 next;
    s32 ret;

    if (cluster != 0) {
        while ((cluster | ~unit->fatMask) < 0xFFFFFFF6) {
            next = func_00006324(unit, cluster);
            ret = func_0000AEF0(unit, cluster);
            if (ret < 0) {
                return ret;
            }
            cluster = next;
        }
    }
    return 0;
}

#if FW_VERSION == 100
/* brings curCluster/clusterOff in line with the file position */
s32 func_00008B28(UFatNode *node, s32 isDir) {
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
        next = func_00006324(unit, node->curCluster);
        if ((next | ~unit->fatMask) >= 0xFFFFFFF6) {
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008B28);
#endif

#if FW_VERSION == 100
s32 func_00008BE0(UFatUnit *unit, u8 *dst, u8 *src, s32 len) {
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008BE0);
#endif

#if FW_VERSION == 100
s32 func_0000550C(u8 *ent, UFatUnit *unit, const char *path, s32 startClus, s32 *parentClus, s32 *dirOff, s32 *lfnOff);
s32 func_00006324(UFatUnit *unit, s32 cluster);

s32 func_00008C68(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster){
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
        ret = func_0000550C(ent, unit, path, unit->rootCluster, &parentClus, &dirOff, &lfnOff);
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008C68);
#endif

#if FW_VERSION == 100
static inline u16 tm_to_fat_date(const u8 *tm) {
    return (u16)((((tm[6] | (tm[7] << 8)) - 1980) << 9) | ((tm[5] << 5) & 0x1E0) | (tm[4] & 0x1F));
}

static inline u16 tm_to_fat_time(const u8 *tm) {
    return (u16)((tm[3] << 11) | ((tm[2] << 5) & 0x7F0) | ((tm[1] >> 1) & 0x1F));
}

static inline void fat_store_le16(u8 *p, u32 v) {
    p[0] = v;
    p[1] = v >> 8;
}

static inline void node_set_entry_pos(UFatNode *node, const s32 *cluster, const s32 *offset) {
    node->entCluster = *cluster;
    node->entOffset = *offset;
}

extern u8 D_00014FB0[8];
extern s32 D_00015490;

/* the lfatfs clock helper without its RTC read: always 1980-01-01 00:00:00 */
static inline u8 *get_fat_time(void) {
    ScePspDateTime dt;
    u8 *tm = D_00014FB0;
    u16 year = 1980;

    tm[0] = 0;
    tm[1] = 0;
    tm[2] = 0;
    tm[3] = 0;
    tm[4] = 1;
    tm[5] = 1;
    tm[6] = year;
    tm[7] = year >> 8;
    D_00015490 = 0;
    return D_00014FB0;
}

s32 func_00008FB0(SceIoIob *iob, const char *path, s32 flags, s32 mode, UFatUnit *unit, s32 dirCluster) {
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
    tm = get_fat_time();
    fat_store_le16(ent + 0x10, tm_to_fat_date(tm));
    fat_store_le16(ent + 0xE, tm_to_fat_time(tm));
    ent[0xD] = tm[0];
    fat_store_le16(ent + 0x12, tm_to_fat_date(tm));
    fat_store_le16(ent + 0x18, tm_to_fat_date(tm));
    fat_store_le16(ent + 0x16, tm_to_fat_time(tm));
    ret = func_0000B634(unit, dirCluster, ent, &cluster, &offset, name);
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

s32 func_0000917C(UFatNode *node, s32 cluster) {
    u8 buf[0x20];
    UFatUnit *unit = node->unit;
    u8 *tm;
    u32 size;
    u16 date;
    u16 time;
    s32 ret;

    ret = func_0000870C(unit, node->entCluster, node->entOffset, buf, 0x20);
    if (ret < 0) {
        return ret;
    }
    size = node->size;
    buf[0x1C] = size;
    buf[0x1D] = size >> 8;
    buf[0x1E] = size >> 16;
    buf[0x1F] = size >> 24;
    tm = get_fat_time();
    date = tm_to_fat_date(tm);
    buf[0x18] = date;
    buf[0x19] = date >> 8;
    time = tm_to_fat_time(tm);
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
    ret = func_0000ABEC(unit, node->entCluster, node->entOffset, buf, 0x20);
    return (ret < 0) ? ret : 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008FB0);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000917C);
#endif

#if FW_VERSION == 100
s32 func_0000AE38(UFatUnit *unit);
s32 func_0000917C(UFatNode *node, s32 newClus);
s32 func_000088A0(UFatUnit *unit);
s32 func_0000B4C0(UFatNode *node, const u8 *buf, s32 len, s32 isDir);

s32 func_00009284(SceIoIob *iob, const u8 *buf, s32 len){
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
        r = func_0000AE38(unit);
        if (r < 0) {
            return r;
        }
        node->startCluster = r;
        newClus = r;
        node->curCluster = r;
    }
    r = func_0000B4C0(node, buf, len, 0);
    if (r < 0) {
        return r;
    }
    written = r;
    if (node->size < node->pos) {
        node->size = node->pos;
    }
    if (unit->flags & 0x10) {
        r = func_000088A0(unit);
        if (r < 0) {
            return r;
        }
        if (unit->fsInfoSector != 0) {
            u32 tmp[2];
            tmp[0] = unit->freeCount;
            tmp[1] = unit->nextFree;
            func_000084F8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
        }
        r = func_0000917C(node, newClus != 0 ? newClus : -1);
        if (r < 0) {
            return r;
        }
    } else {
        if (newClus != 0) {
            r = func_0000917C(node, newClus);
            if (r < 0) {
                return r;
            }
        }
        node->dirty = 1;
    }
    return written;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009284);
#endif

s32 func_00009400(SceIoIob *iob, s32 cmd, s32 a2, s32 a3, void *arg, u32 outlen) {
    if (cmd == 0x55465404) {
        if (outlen < 0x14) {
            return 0x80010016;
        }
        return func_0000BA18(iob, cmd, arg);
    }
    switch (cmd) {
    case 0x8003:
        return 0;
    case 0x55465400:
    case 0x55465401:
    case 0x55465402:
    case 0x55465403:
    case 0x55465404:
        return func_0000BA18(iob, cmd, arg);
    }
    return 0x80010016;
}

#if FW_VERSION == 100
s32 func_00008C68(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);
s32 func_0000B85C(UFatNode *node);
s32 func_00008A98(UFatUnit *unit, u32 cluster);
s32 func_000088A0(UFatUnit *unit);
s32 func_000084F8(UFatUnit *unit, s32 offset, const void *buf, s32 size);

s32 func_00009490(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        return ret;
    }
    ret = func_00008C68(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if (node->dirent.attr & 0x10) {
        ret = 0x80010015;
        goto detach;
    }
    ret = func_0000B85C(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00008A98(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = func_000088A0(unit);
    if (ret < 0) {
        return ret;
    }
    if (unit->fsInfoSector != 0) {
        u32 tmp[2];
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000084F8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    ret = 0;
detach:
    node_detach(node);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009490);
#endif

#if FW_VERSION == 100
/* mkdir */
s32 func_00009630(SceIoIob *iob, const char *path, s32 mode) {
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
    ret = func_00008C68(&node, unit, path, &parent);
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
    cluster = func_0000AE38(unit);
    if (cluster < 0) {
        ret = cluster;
        goto out;
    }
    ret = func_0000ABEC(unit, cluster, 0, NULL, unit->clusterSize);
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
    tm = get_fat_time();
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
    ret = func_0000ABEC(unit, cluster, 0, ent, sizeof(ent));
    if (ret < 0) {
        goto out;
    }
    p = strrchr(path, '/');
    if (unlikely(p != NULL)) {
        name = p + 1;
    } else {
        name = path;
    }
    ret = func_0000B634(unit, parent, ent[0], NULL, NULL, name);
    if (ret < 0) {
        goto out;
    }
    cluster = -1;
    ret = 0;
out:
    if (cluster > 0) {
        func_0000AEF0(unit, cluster);
    }
    node_detach(node);
    err = func_000088A0(unit);
    if (err < 0) {
        return err;
    }
    sync_fsinfo(unit);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009630);
#endif

#if FW_VERSION == 100
s32 func_00009A08(SceIoIob *iob, const char *path){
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
    ret = func_00008C68(&node, unit, path, 0);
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
    ret = func_000069D4((s32)node, (s32)ent, 0x20, 1);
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
    ret = func_0000B85C(node);
    if (ret < 0) {
        goto detach;
    }
    ret = func_00008A98(unit, node->startCluster);
    if (ret < 0) {
        goto detach;
    }
    ret = 0;
detach:
    node_detach(node);
    {
        s32 r = func_000088A0(unit);
        if (r < 0) {
            return r;
        }
    }
    if (unit->fsInfoSector != 0) {
        tmp[0] = unit->freeCount;
        tmp[1] = unit->nextFree;
        func_000084F8(unit, (unit->fsInfoSector << unit->sectorShift) + 0x1E8, tmp, 8);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009A08);
#endif

#if FW_VERSION == 100
s32 func_00008C68(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);

s32 func_00009CCC(SceIoIob *iob, const char *path){
    UFatUnit *unit;
    UFatNode *node;
    s32 ret;

    ret = iob2unit(iob, &unit);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:iob2unit failed\n", "ufat_dopen");
        return ret;
    }
    ret = func_00008C68(&node, unit, path, 0);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009CCC);
#endif

#if FW_VERSION == 100
void func_0000AF7C(const u8 *sfn, u8 *dst);
void func_0000B08C(UFatUnit *unit, const u8 *de, SceIoStat *stat);

s32 func_00009E0C(SceIoIob *iob, SceIoDirent *dir){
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
        ret = func_000069D4((s32)node, (s32)ent, 0x20, 1);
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
            lfnChk = func_00006D10(unit, (u8 *)dir->d_name, ent, lfnChk);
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
        func_00006C28(unit, (u8 *)dir->d_name);
    } else {
        func_0000AF7C(ent, (u8 *)dir->d_name);
    }
    func_0000B08C(unit, ent, &dir->d_stat);
    return sizeof(SceIoDirent);
ret0:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009E0C);
#endif

#if FW_VERSION == 100
s32 func_00009F84(SceIoIob *iob, const char *path, SceIoStat *stat){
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
    ret = func_00008C68(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    func_0000B08C(unit, (const u8 *)&node->dirent, stat);
    node_detach(node);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009F84);
#endif

#if FW_VERSION == 100
static inline void dt_to_tm(const ScePspDateTime *dt, u8 *tm) {
    tm[0] = (dt->microsecond <= 999999) ? (dt->microsecond / 10000) : 0;
    tm[1] = (dt->second < 60) ? (u8)dt->second : 0;
    tm[2] = (dt->minute < 60) ? (u8)dt->minute : 0;
    tm[3] = (dt->hour < 24) ? (u8)dt->hour : 0;
    tm[4] = ((u16)(dt->day - 1) < 31) ? (u8)dt->day : 1;
    tm[5] = ((u16)(dt->month - 1) < 12) ? (u8)dt->month : 1;
    tm[6] = ((u16)(dt->year - 1980) < 128) ? (u8)dt->year : (u8)1980;
}

s32 func_0000A0C0(SceIoIob *iob, const char *path, SceIoStat *stat, s32 bits) {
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
    ret = func_00008C68(&node, unit, path, 0);
    if (ret < 0) {
        return ret;
    }
    if ((node->dirent.attr & 0x10) && node->startCluster == 0) {
        ret = 0;
        goto detach;
    }
    ret = func_0000870C(unit, node->entCluster, node->entOffset, ent, 0x20);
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
    ret = func_0000ABEC(unit, node->entCluster, node->entOffset, ent, 0x20);
    if (ret < 0) {
        goto detach;
    }
    ret = 0;
detach:
    node_detach(node);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000A0C0);
#endif

s32 func_0000A6B0(UFatUnit *unit, void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    ret = func_0000D02C((SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_0000D090((s32)buf, count << unit->devShift);
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:r:0x%x\n", "disk_read", ret);
        return ret;
    }
    return 0;
}

s32 func_0000A7A8(UFatUnit *unit, const void *buf, s32 sector, s32 count) {
    s32 ret;

    if (sector < 0 || count < 1 || unit->devSectors < sector + count) {
        return 0x80010005;
    }
    if (unit->flags & 2) {
        return 0x8001001E;
    }
    ret = func_0000D02C((SceOff)sector << unit->devShift, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_0000D0E0(buf, count << unit->devShift);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

#if FW_VERSION == 100

static inline void buf_move_to_head(UFatBuf *b) {
    if (b->prev != NULL) {
        UFatBuf *next = b->next;
        if (next != NULL) {
            next->prev = b->prev;
        } else {
            D_00015484 = b->prev;
        }
        b->prev->next = next;
        D_00015480->prev = b;
        b->prev = NULL;
        b->next = D_00015480;
        D_00015480 = b;
    }
}

s32 func_0000A894(UFatBuf **out, UFatUnit *unit, s32 sector, s32 readFlag) {
    UFatBuf *b;
    UFatBuf *p;
    s32 shift;
    s32 n;
    s32 i;
    s32 ret = 0;

    for (b = D_00015480; b != NULL; b = b->next) {
        if (b->unit == unit && b->sector == sector) {
            if (out != NULL) {
                *out = b;
            }
            buf_move_to_head(b);
            return 0;
        }
    }
    b = D_00015484;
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
            ret = func_0000A6B0(unit, b->data, sector << shift, 1 << shift);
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
            for (i = 0, p = b; i < n && p < D_0001548C; i++, p++) {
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
            ret = func_0000A6B0(unit, b->data, devSec, 1);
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000A894);
#endif

#if FW_VERSION == 100
s32 func_000084F8(UFatUnit *unit, s32 offset, const void *buf, s32 size);
s32 func_0000A7A8(UFatUnit *unit, const void *buf, s32 sector, s32 count);

s32 func_0000ABEC(UFatUnit *unit, s32 clus, s32 ofs, void *buf, s32 size) {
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
                ret = func_000084F8(unit, (sec << unit->sectorShift) + ofs, buf, n);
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
                for (b = D_00015480; b != NULL; b = b->next) {
                    if (b->unit == unit) {
                        s32 bsec = b->sector;
                        if (bsec >= sec && bsec < sec + n) {
                            b->sector = -1;
                        }
                    }
                }
                ret = func_0000A7A8(unit, buf, sec, n);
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
    return func_000084F8(unit, (sec << unit->sectorShift) + ofs, buf, size);
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000ABEC);
#endif

s32 func_0000ADC8(UFatUnit *unit, s32 sector) {
    s32 ret;

    if (sector != unit->cachedSector) {
        ret = func_000088A0(unit);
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

s32 func_0000AE38(UFatUnit *unit) {
    s32 c, ret;

    for (c = unit->nextFree; c < unit->nClusters; c++) {
        ret = func_00006324(unit, c);
        if (ret < 0) {
            return ret;
        }
        if (ret == 0) {
            ret = func_0000BB44(unit, c, -8);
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

s32 func_0000AEF0(UFatUnit *unit, s32 cluster) {
    s32 ret;

    if (cluster < 2 || cluster >= unit->nClusters) {
        return 0x80010005;
    }
    ret = func_0000BB44(unit, cluster, 0);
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

#if FW_VERSION == 100
extern u8 D_000150B8[256];

void func_0000AF7C(const u8 *sfn, u8 *dst) {
    u32 ch = sfn[0];
    s32 i;

    if (ch != 0 && ch != 0xE5) {
        *dst++ = D_000150B8[(ch == 5) ? 0xE5 : ch];
        for (i = 1; sfn[i] != ' ' && i < 8; i++) {
            *dst++ = D_000150B8[sfn[i]];
        }
        if (sfn[8] != ' ') {
            *dst++ = '.';
            for (i = 0; sfn[i + 8] != ' ' && i < 3; i++) {
                *dst++ = D_000150B8[sfn[i + 8]];
            }
        }
    }
    *dst = 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000AF7C);
#endif

#if FW_VERSION == 100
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

void func_0000B08C(UFatUnit *unit, const u8 *de, SceIoStat *stat) {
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
            while ((clus | ~unit->fatMask) < 0xFFFFFFF6U) {
                clus = func_00006324(unit, clus);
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B08C);
#endif

#if FW_VERSION == 100
s32 func_00008B28(UFatNode *node, s32 isDir);
s32 func_0000BD20(UFatNode *node, s32 isDir);

s32 func_0000B4C0(UFatNode *node, const u8 *buf, s32 len, s32 isDir) {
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
            if ((u32)node->pos < 0x40) {
                return 0x80010005;
            }
            ret = func_0000ABEC(unit, 0, node->pos, (void *)buf, 0x20);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00008B28(node, isDir);
            if (ret < 0) {
                ret = func_0000BD20(node, isDir);
                if (ret < 0) {
                    return ret;
                }
            }
            rem = unit->clusterSize - node->clusterOff;
            if (rem < len) {
                n = rem;
            }
            ret = func_0000ABEC(unit, node->curCluster, node->clusterOff, (void *)buf, n);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B4C0);
#endif

#if FW_VERSION == 100
s32 func_00006324(UFatUnit *unit, s32 cluster);
s32 func_0000BE00(UFatNode *node, s32 dirCluster, const void *ent, const char *name);

s32 func_0000B634(UFatUnit *unit, s32 dirCluster, const void *ent, s32 *outCluster, s32 *outOff, const char *name) {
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
            clus = func_00006324(unit, clus);
            cnt++;
        }
        node->size = cnt * unit->clusterSize;
    } else {
        node->size = unit->rootEntries << 5;
    }
    ret = func_0000BE00(node, dirCluster, ent, name);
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B634);
#endif

#if FW_VERSION == 100
s32 func_0000B85C(UFatNode *node) {
    u8 ent[0x20];
    u8 del = 0xE5;
    UFatUnit *unit = node->unit;
    s32 dirOff = node->entOffset;
    s32 dirClus = node->entCluster;
    u8 *p = ent;
    s32 ret;
    u8 chk;
    s32 seq = 1;

    ret = func_0000870C(unit, dirClus, dirOff, ent, 0x20);
    if (ret < 0) {
        return ret;
    }
    chk = ufat_lfn_checksum(ent);
    ret = func_0000ABEC(unit, dirClus, dirOff, &del, 1);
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
    ret = func_0000870C(unit, dirClus, dirOff, p, 0x20);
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
    ret = func_0000ABEC(unit, dirClus, dirOff, &del, 1);
    if (ret < 0) {
        return ret;
    }
    if (!(p[0] & 0x40)) {
        goto loop;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B85C);
#endif

s32 func_0000BA18(SceIoIob *iob, s32 cmd, void *arg) {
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
            out[2] = func_0000C18C(unit);
            out[1] = unit->nClusters - out[2] - 2;
            out[4] = func_0000C21C(unit);
            ret = 0;
            out[3] = unit->rootEntries - out[4];
        }
        break;
    case 0x8003:
        ret = 0;
        break;
    }
    return ret;
}

#if FW_VERSION == 100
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

s32 func_0000BB44(UFatUnit *unit, s32 cluster, u32 val) {
    u8 buf[16];
    s32 off;
    s32 size;
    s32 ret;
    s32 sector;

    switch ((s32)unit->fatMask) {
    case 0xFFF:
        ret = func_000089A4(unit, unit->fatStart, cluster + (cluster >> 1), buf, 2);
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
            ret = func_0000C2C0(unit, sector, off, buf, size);
            if (ret < 0)
                return ret;
            sector -= unit->sectorsPerFat;
        }
    } else {
        sector = unit->fatStart + unit->sectorsPerFat * unit->activeFat;
        ret = func_0000C2C0(unit, sector, off, buf, size);
        if (ret < 0)
            return ret;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BB44);
#endif

s32 func_0000BD20(UFatNode *node, s32 grow) {
    UFatUnit *unit = node->unit;
    s32 cluster, ret;

    if (grow != 0 && node->startCluster == 0) {
        return 0x8001001C;
    }
    cluster = func_0000AE38(unit);
    if (cluster < 0) {
        return cluster;
    }
    if (grow != 0) {
        ret = func_0000ABEC(unit, cluster, 0, 0, unit->clusterSize);
        if (ret < 0) {
            func_0000AEF0(unit, cluster);
            return ret;
        }
    }
    ret = func_0000BB44(unit, node->curCluster, cluster);
    if (ret < 0) {
        func_0000AEF0(unit, cluster);
        return ret;
    }
    if (grow != 0) {
        node->size += unit->clusterSize;
    }
    return 0;
}

#if FW_VERSION == 100
/* Writes the directory entry `ent`, preceded by its long name entries, into the first run of free slots. */
s32 func_0000BE00(UFatNode *node, s32 dirCluster, const void *ent, const char *name) {
    UFatUnit *unit = node->unit;
    u8 buf[0x20];
    u8 *lfn = buf;
    s32 ret;
    s32 n;
    s32 i;
    s32 num;
    s32 need;

    ret = func_00006460(name, ent, 0, 0);
    if (ret == 0) {
        return 0x80010016;
    }
    if (ret == 1) {
        /* the short name says it all: a single slot is enough */
        for (;;) {
            ret = func_000069D4(node, buf, 0x20, 1);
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
                i = func_00008B28(node, 1);
                if (i < 0) {
                    return i;
                }
                ret = func_0000B4C0(node, ent, 0x20, 1);
                if (ret < 0) {
                    goto end;
                }
                return 0;
            }
            if (dirCluster == 0) {
                return 0x8001001C;
            }
            i = func_0000BD20(node, 1);
            if (i < 0) {
                return i;
            }
        }
    }
    if (ret == 3) {
        /* the short name was shortened: number it until no entry has the same one */
        for (num = 1;; num++) {
            ret = func_00006460(name, ent, num, 0);
            if (ret == 0) {
                return 0x80010016;
            }
        again:
            ret = func_000069D4(node, buf, 0x20, 1);
            if (ret < 0) {
                return ret;
            }
            if ((u32)ret < 0x20 || buf[0] == 0) {
                break;
            }
            if (buf[0] == 0xE5 || (buf[0xB] & 8) || !func_00006968(buf, ent)) {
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
        ret = func_000069D4(node, buf, 0x20, 1);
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
        ret = func_0000BD20(node, 1);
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
        func_0000C3C8(unit, lfn, i, n, name);
        ret = func_0000B4C0(node, lfn, 0x20, 1);
        if (ret < 0) {
            return ret;
        }
    }
    ret = func_00008B28(node, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_0000B4C0(node, ent, 0x20, 1);
    if (ret < 0) {
        goto end;
    }
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BE00);
#endif

s32 func_0000C18C(UFatUnit *unit) {
    s32 i, n;

    if (unit->freeCount != -1) {
        return unit->freeCount;
    }
    n = 0;
    for (i = 2; i < unit->nClusters; i++) {
        if (func_00006324(unit, i) == 0) {
            n++;
        }
    }
    unit->freeCount = n;
    return n;
}

s32 func_0000C21C(UFatUnit *unit) {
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

s32 func_0000C2C0(UFatUnit *unit, s32 sector, s32 offset, u8 *buf, s32 len) {
    s32 ret;
    s32 cur;
    s32 chunk;

    if (unit->bytesPerSector != 0x200) {
        return func_000084F8(unit, (sector << unit->sectorShift) + offset, buf, len);
    }
    sector += offset >> 9;
    offset &= 0x1FF;
    if (unlikely(sector >= unit->fatStart + unit->sectorsPerFat)) {
        return len;
    }
    goto check;
    do {
        ret = func_0000ADC8(unit, cur);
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

void func_0000C3C8(UFatUnit *unit, u8 *ent, s32 first, s32 last, const u8 *name) {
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

s32 func_0000C4D4(struct Unk_func_0000D694_0 *arg0) {
    return (arg0->unk2 << 8) | arg0->unk3;
}

#if FW_VERSION == 100
u16 func_0000C4E8(LFlashDev *dev, u32 lbn) {
    u32 segno = lbn / 480;
    LFlashSegment *seg;

    if (segno >= dev->nSegments) {
        Kprintf("lflash.c:%s:lbn=%d[0x%x], [segno=%d >= max=%d]\n", "LbnToPbn", lbn, lbn, segno, dev->nSegments);
        Kprintf(D_00013E68, D_00013E88, "LbnToPbn", 0x654);
        for (;;)
            ;
    }
    seg = &dev->segments[segno];
    return seg->lpTable[lbn - seg->firstLbn];
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C4E8);
#endif

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013E68);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013E88);

#if FW_VERSION == 100
s32 func_0000C594(LFlashDev *dev, LFlashSegment *seg, u32 pbn) {
    s32 ret;
    s32 ok = (pbn >= seg->firstPbn && pbn < seg->maxPbn);

    if (!ok) {
        Kprintf("lflash.c:%s:pbn %d[0x%x] is not valid [0x%x 0x%x]\n",
                "EraseAndFreeBlock", pbn, pbn, seg->firstPbn, seg->maxPbn);
        Kprintf(D_00013E68, D_00013E88, "EraseAndFreeBlock", 0x6F2);
        for (;;)
            ;
    }
    func_000107AC(1);
    {
        u32 ppb = dev->pagesPerBlock;
        ret = func_00010488(pbn * ppb + (ppb << 6));
    }
    func_000107E4();
    if (ret < 0) {
        return ret;
    }
    func_0000D634(seg, pbn);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C594);
#endif

#if FW_VERSION == 100
s32 func_0000C66C(LFlashDev *dev) {
    LFlashSegment *seg;
    LFlashSegment *segs;
    u32 size;
    u32 i;
    s32 ret;

    if (dev->nSegments == 0) {
        Kprintf(D_00013E68, D_00013E88, "CreateLPTable", 0x77B);
        for (;;)
            ;
    }
    size = dev->nSegments * sizeof(LFlashSegment);
    dev->segments = (LFlashSegment *)D_0002EB1C;
    if (dev->segments == NULL) {
        return 0x80270001;
    }
    memset(dev->segments, 0, size);
    seg = dev->segments;
    for (i = 0; i < dev->nSegments; i++) {
        ret = func_0000D97C(dev, i, seg);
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
            seg->lpTable = NULL;
        }
    }
    if (segs != NULL) {
        dev->segments = NULL;
    }
    return 0x80270001;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C66C);
#endif

s32 func_0000C7A4(LFlashDev *dev) {
    LFlashSegment *seg = dev->segments;
    u32 i;
    s32 ret;

    for (i = 0; i < dev->nSegments; i++, seg++) {
        ret = func_0000DC64(dev, seg);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}

void func_0000C820(RebootPart *arg0, s32 arg1, u8 * arg2) {
    s32 temp_v1;
    u8 temp_a5;
    u8 temp_a6;

    temp_v1 = arg0->secSize;
    memcpy(arg0->buf + (arg1 * temp_v1), arg2, temp_v1);
    if (arg1 == 0) {
        temp_a5 = *arg2;
        temp_a6 = *arg0->buf;
        if (temp_a6 != temp_a5) {
            Kprintf("lflash.c:%s:buffer[0] = 0x%02x, data=0x%02x\n", "LFlashBlockBufferWritePage", temp_a6, temp_a5);
        }
    }
}

s32 func_0000C8B0(LFlashDev *dev) {
    dev->unk1D0 = -1;
    dev->unk1D2 = -1;
    dev->segments = (LFlashSegment *)D_0002EB1C;
    dev->blockBuf = D_0002EBFC;
    dev->unk1BC = D_0001BB90;
    dev->unk1C0 = D_000177B8;
    dev->unk1C4 = D_00027D10;
    return 0;
}

s32 func_0000C900(void)
{
    s32 ret = func_0000CA8C(0, 0, 0, 0);

    if (ret < 0) {
        if (ret == 0x80010013)
            goto out;
        if (ret == 0x80010016)
            goto out;
        Kprintf("lflash.c:%s:failed: res = 0x%x\n", "test_open", ret);
        Kprintf(D_00013E68, D_00013E88, "test_open", 0x919);
        for (;;)
            ;
    }
out:
    return ret;
}

void func_0000C990(void)
{
    s32 ret = func_0000CADC(0);

    if (ret < 0) {
        Kprintf(D_00013F98, "test_close", ret);
        Kprintf(D_00013E68, D_00013E88, "test_close", 0x928);
        for (;;)
            ;
    }
}

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013F98);

s32 func_0000C9F8(void *arg) {
    LFlashDev *dev = &D_0001B9B8;
    s32 ret;

    ret = func_0000DED8(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:Initialize failed\n", "df_init");
        return ret;
    }
    if (dev->nSegments < 4) {
        Kprintf("lflash.c:%s:Cannot work\n", "df_init");
        return 0x80270001;
    }
    return 0;
}

s32 func_0000CA8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    if (&D_0002BD1C != NULL) {
        var_v0 = df_open_locked(arg0, arg1, arg2, arg3, (s32) &D_0002BD1C);
    } else {
        Kprintf((s32) "lflash.c:%s:Mallocfailed: 0x%08x\n", (s32) "df_open", 0, arg3);
        var_v0 = 0x8001000C;
    }
    return var_v0;
}

s32 func_0000CADC(SceIoIob *iob) {
    LFlashDev *dev = &D_0001B9B8;
    LFlashPart *part;
    s32 ret;
    static const char fmtPart[28] = "lflash.c:%s:part is NULL\n";
    static const char fmtDev[36] = "lflash.c:%s:SCE_LFLASH_ERROR_NODEV\n";
    static const char fn[12] = "df_close";

    if (iob == NULL) {
        ret = func_0000E0CC(dev);
        if (ret >= 0) {
            return 0;
        }
        Kprintf(D_00013F98, fn, ret);
        return ret;
    }
    part = iob->i_private;
    if (part == NULL) {
        Kprintf(fmtPart, fn);
        return 0x80010013;
    }
    if (part->dev == NULL || !(dev->state & 1)) {
        Kprintf(fmtDev, fn);
        return 0x80010013;
    }
    if (--dev->refCount <= 0) {
        dev->state &= ~0x1B;
        ret = func_0000E0CC(dev);
        if (ret < 0) {
            Kprintf(D_00013F98, fn, ret);
            return ret;
        }
    }
    if (dev->unk1B4 != 0) {
        dev->unk1B4--;
    }
    func_0000D728(dev);
    return 0;
}

s32 func_0000CBD8(const char *path, s32 flags, s32 mode) {
    u8 buf[16];
    s32 ret;

    if (D_000165F0 & 2) {
        return 0x80010010;
    }
    if (!(D_000165F0 & 1)) {
        func_0000EA00();
        func_0000C9F8(buf);
        D_000165F0 |= 1;
    }
    D_000165F8[1] = 0;
    D_000165F8[2] = 0;
    D_000165F8[3] = 0;
    D_000165F8[4] = 0;
    D_000165F8[5] = 0;
    D_000165F8[6] = 0;
    D_000165F8[7] = 0;
    D_000165F8[8] = 0;
    D_000165F8[9] = 0;
    D_000165F8[0] = flags;
    ret = func_0000CA8C(D_000165F8, strchr(path, ':') + 1, flags, mode);
    if (ret != 0) {
        return ret;
    }
    D_000165F0 |= 2;
    return 0;
}

void func_0000CCCC(void)
{
    s32 i;

    D_000165EC = 0;
    D_0001BD10[0].next = NULL;
    for (i = 1; i < 0x1000; i++)
        D_0001BD10[i].next = &D_0001BD10[i - 1];
    D_000165EC = 0x1000 - 1;
    D_000165E8 = &D_0001BD10[0x1000 - 1];
}

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001406C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014094);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000140A4);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000140C4);

LFlashFreeBlock *func_0000CD24(void)
{
    LFlashFreeBlock *ret = D_000165E8;

    if (ret != NULL) {
        D_000165E8 = ret->next;
        D_000165EC--;
        ret->next = NULL;
        return ret;
    }
    Kprintf(D_0001406C, D_00014094);
    return NULL;
}

LFlashFreeBlock *func_0000CD88(LFlashFreeBlock *b)
{
    LFlashFreeBlock *ret;

    if (b >= &D_0001BD10[0] && b < &D_0001BD10[0x1000]) {
        b->next = D_000165E8;
        D_000165EC++;
        ret = (D_000165E8 = b);
    } else {
        Kprintf(D_000140A4, D_000140C4);
        ret = D_000165E8;
    }
    return ret;
}

s32 func_0000CE0C(s32 arg0) {
    static const char str1[] = "lflash.c:%s:(mode %d)\n";
    static const char str2[] = "lflash_read_only_mode";
    Kprintf((s8 *) str1, str2, arg0);
    D_0001BB80 = arg0;
    return 0;
}

s32 func_0000CE50(void) {
    s32 var_v1;

    var_v1 = 0;
    if ((&D_0001B9B8 != NULL) && (D_0001B9B8.unk1B4 != 0)) {
        var_v1 = func_0000D728(&D_0001B9B8);
    }
    return var_v1;
}

s32 func_0000CE94(void) {
    func_0000EA00();
    return 0;
}

s32 func_0000CEB4(void) {
    M2C_UNK *temp_v0;

    temp_v0 = "del_lflash_driver";
    Kprintf("lflash.c:%s:()\n", temp_v0, temp_v0);
    return 0;
}

void func_0000CEE4(void) {
    func_0000D0EC(&D_0001B9B8);
}

void func_0000CF04(void) {
    func_0000E190(&D_0001B9B8);
}

s32 func_0000CF24(void) {
    u8 buf[16];

    if (!(D_000165F0 & 1)) {
        func_0000EA00();
        func_0000C9F8(buf);
        D_000165F0 |= 1;
    }
    return 0;
}

s32 func_0000CF74(void) {
    s32 ret;

    if (!(D_000165F0 & 2)) {
        return 0x80010016;
    }
    ret = func_0000CADC(D_000165F8);
    if (ret != 0) {
        return ret;
    }
    D_000165F0 &= ~2;
    return 0;
}

s32 func_0000CFD8(void *arg) {
    if (!(D_000165F0 & 2)) {
        return 0x80010016;
    }
    return func_0000E95C(D_000165F8, 0x3D001, 0, 0, arg, 0x44);
}

s64 func_0000D02C(SceOff off, s32 whence) {
    if (!(D_000165F0 & 2)) {
        return 0x80010016LL;
    }
    return func_0000E880(D_000165F8, off, whence);
}

s32 func_0000D090(s32 a0, s32 a1) {
    if (!(D_000165F0 & 2)) {
        return 0x80010016;
    }
    return func_0000E748(D_000165F8, a0, a1);
}

s32 func_0000D0E0(const void *buf, s32 size) {
    return 0x8001B000;
}

#if FW_VERSION == 100
extern const char D_00014178[];
extern const char D_000141BC[];
extern const char D_000141C0[];
extern const char D_000141F0[];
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
s32 func_000113BC(u32 ppn);

static inline s32 ErasePhysicalBlock(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(1);
    ret = func_00010488(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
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

static inline s32 IsBadBlock(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(0);
    ret = func_00011330(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
}

static inline void DoMarkAsBadBlock(LFlashDev *dev, u16 pbn) {
    Kprintf(D_000142B4, D_000142A0, pbn);
    func_000107AC(1);
    func_000113BC(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
}

s32 func_0000D0EC(LFlashDev *dev) {
    u8 dummy[0x10];
    u16 totalBlocks = dev->totalBlocks;
    u16 pbn;
    u16 lbn = 0;
    u32 written = 0;
    s32 badInSeg = 0;
    s32 ret;
    

    Kprintf("Physical Formatting (0.8.0 - version): pbn 0x%04x .. 0x%04x\n", 0, totalBlocks);
    func_0000C9F8(dummy);
    func_0000C8B0(dev);
    func_0000D5B4();

    for (pbn = 0; pbn < totalBlocks; pbn++) {
        u16 seg = pbn / 0x1F0;
        u16 off = pbn % 0x1F0;
        u8 *spare;
        u32 ppn;

        if (off == 0) {
            lbn = seg * 0x1E0;
            badInSeg = 0;
            if (written != lbn) {
                Kprintf(D_00014178, "LFlashFormat", seg, pbn, lbn, written);
            }
        } else {
            if ((u32)(off - badInSeg) >= 0x1E0) {
                lbn = 0xFFFF;
            }
        }
        if ((pbn & 0xFF) == 0) {
            Kprintf(D_000141BC);
        }
        ret = func_0000D46C(dev, pbn);
        switch (ret) {
        case 0:
        case 0x80230009:
        case 0x80230003:
            break;
        default:
            Kprintf(D_000141C0, "LFlashFormat", ret);
            break;
        }
        ((u8 *)dev->unk1BC)[1] = 0xFF;
        ret = ErasePhysicalBlock(dev, pbn);
        if (ret < 0) {
            Kprintf(D_000141F0, "LFlashFormat", pbn, ret);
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
            Kprintf(D_0001422C, "LFlashFormat", ret);
            DoMarkAsBadBlock(dev, pbn);
            badInSeg++;
            continue;
        }
        ret = IsBadBlock(dev, pbn);
        if (ret != 0) {
            Kprintf(D_0001425C, "LFlashFormat", ret);
            Kprintf(D_00014288, "LFlashFormat", ((u8 *)dev->unk1BC)[1]);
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D0EC);
#endif

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014178);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000141BC);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000141C0);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000141F0);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001422C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001425C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014284);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014288);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000142A0);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000142B4);

#if FW_VERSION == 100
s32 func_0000D46C(LFlashDev *dev, u32 pbn) {
    u32 ppn = pbn * dev->pagesPerBlock;
    s32 ret;

    func_000107AC(0);
    ret = sceNandReadBlockWithRetry(ppn + (dev->pagesPerBlock << 6), dev->blockBuf, dev->unk1BC);
    func_000107E4();
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80230003: {
            s32 lbn = func_0000C4D4(dev->unk1BC);
            if (lbn != 0xFFFF) {
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED: pbn 0x%04x, lbn 0x%04x\n", "ReadPhysicalBlock", pbn, lbn);
            }
            return 0x80230003;
        }
        case (s32)0x80230009: {
            s32 lbn = func_0000C4D4(dev->unk1BC);
            if (lbn != 0xFFFF) {
                Kprintf("lflash.c:%s:SCE_NAND_ERROR_READEXTRA_ECCFAILED: pbn 0x%04x, lbn 0x%04x\n", "ReadPhysicalBlock", pbn, lbn);
            }
            return 0x80230009;
        }
        default:
            Kprintf("lflash.c:%s:sceNandReadPage failed 0x%x, pbn 0x%x\n", "ReadPhysicalBlock", ret, pbn);
            Kprintf(D_00013E68, D_00013E88, "ReadPhysicalBlock", 0x353);
            for (;;) {
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D46C);
#endif

s32 func_0000D5B4(void) {
    s32 i = 0;
    s32 status;

    for (;;) {
        func_000107AC(0);
        status = sceNandReadStatus();
        i++;
        func_000107E4();
        if ((s8)status < 0) {
            return 0;
        }
        if (i >= 6) {
            return 0x80270001;
        }
        func_000107AC(1);
        sceNandSetWriteProtect(0);
        func_000107E4();
    }
}

static inline LFlashFreeBlock *lf_alloc(void) {
    LFlashFreeBlock *ret = D_000165E8;

    if (ret != NULL) {
        D_000165E8 = ret->next;
        D_000165EC--;
        ret->next = NULL;
        return ret;
    }
    Kprintf(D_0001406C, D_00014094);
    return NULL;
}

s32 func_0000D634(LFlashSegment *seg, u32 pbn) {
    LFlashFreeBlock *blk;
    static const char fn[20] = "SegmentAddFreeBlock";

    blk = lf_alloc();
    if (blk == NULL) {
        Kprintf(D_00013E68, D_00013E88, fn, 0x426);
        for (;;)
            ;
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D97C);
#endif

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014570);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014590);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000145A4);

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

static inline s32 DetectChipMakersBBM(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(0);
    ret = func_00011648(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000E190);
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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014874);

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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000148FC);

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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014A2C);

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
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000F324);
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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014C70);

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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014CB8);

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
