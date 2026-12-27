/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"
#include "likely.h"

/* own object from here on: func_00007BB0 (fatmsmod_prfile.c) is not known to be a pure function in func_0000C3C0, and
   its "\\" literal is not shared with the objects around it (the 1.00 prx has 66 GCC idents) */

#if FW_VERSION < 103
/* counts the used and free slots of the root directory: FAT32 gives the number of deleted and never-used entries plus the
   room the free clusters can still add, FAT16 only the free entries of the fixed root directory */
#endif

#if FW_VERSION == 100
s32 func_0000C3C0(u32 *count) {
    u32 done;
    u32 clus;
    u32 secPerClus, bytesPerSec;
    u32 sectors, entPerSec, n;
    u32 freeEnts, found, ents;
    u32 sector, off, step;
    u16 cnt, i, idx;
    s32 ret;
    s8 *p;

    func_0000A128();
    if (!(D_00027CC8[(s8)D_000193F8 - 'A']->vol->flags & 1)) {
        D_00019E08 = 0xD;
        ret = -1; /* a plain "return -1" predicts the branch differently */
        return ret;
    }
    D_00027800 = &D_00027934;
    found = 0;
    secPerClus = D_0002790C.sectorsPerCluster;
    D_00027DD4 = D_00027934.unk58;
    bytesPerSec = D_0002790C.bytesPerSector;
    if (D_000276E4->flags & 0x1000) {
        D_00019E0C = D_000193F8;
        if (D_00019E14[(s8)D_000193F8 - 'A'] >= 0) {
            if (func_0000D67C() == -1) {
                return -1;
            }
        }
        n = D_00019E14[(s8)D_000193F8 - 'A'] & 0x7FFFFFFF;
        if ((n >> 12) < secPerClus) {
            sectors = n * secPerClus;
            entPerSec = bytesPerSec >> 5;
            if ((sectors >> 12) < entPerSec) {
                freeEnts = sectors * entPerSec;
                goto count_root;
            }
        }
        *count = 0x1000;
        return 0;

    count_root:
        sector = clus = D_0002790C.rootCluster;
        sector = func_00007BB0(sector);
        if (sector == 0) {
            D_00019E08 = 0x1C;
            return -1;
        }
        func_0000BAF8(sector);
        while (1) {
            for (off = 0; off < secPerClus; off += step, sector += step) {
                if (func_00007C30(0, 0, 0, NULL, sector, &done) == -1) {
                    func_0000793C(&D_0001BCE8, 0, 0x214);
                    D_00019E08 = D_00019E04;
                    return -1;
                }
                func_0000BC38(D_0002790C.rootCluster, "\\");
                step = func_00007BD4(sector);
                p = (s8 *)D_00027DD4;
                cnt = (bytesPerSec * step) >> 5;
                for (i = 0; i < cnt; i++, p += 0x20) {
                    if (*p == (s8)0xE5) {
                        freeEnts++;
                        if (freeEnts >= 0x1000) {
                            *count = 0x1000;
                            return 0;
                        }
                    } else if (*p == 0) {
                        freeEnts += cnt - i;
                        if (freeEnts >= 0x1000) {
                            *count = 0x1000;
                            return 0;
                        }
                        break;
                    }
                }
            }
            if (func_00008EFC(clus, 1, &clus) == -1) {
                if (D_00019E04 == 0) {
                    D_00019E04 = 0x1C;
                }
                D_00019E08 = D_00019E04;
                return -1;
            }
            if (clus == 0x0FFFFFFF) {
                break;
            }
            sector = func_00007BB0(clus);
        }
        *count = freeEnts;
        return 0;
    }

    sector = D_0001BCC4.rootStart;
    idx = 0;
    func_0000BAF8(sector);
    ents = D_0002790C.rootEntries;
    for (off = 0; off < (ents << 5) / bytesPerSec; off += step, sector += step) {
        if (func_00007C30(0, 0, 0, NULL, sector, &done) == -1) {
            func_0000793C(&D_0001BCE8, 0, 0x214);
            D_00019E08 = D_00019E04;
            return -1;
        }
        func_0000BC38(0, "\\");
        step = func_00007BD4(sector);
        p = (s8 *)D_00027DD4;
        cnt = (bytesPerSec * step) >> 5;
        for (i = 0; i < cnt; i++, p += 0x20) {
            if (*p == (s8)0xE5) {
                found++;
            } else if (*p == 0) {
                found = ents - idx;
                *count = found;
                return 0;
            } else {
                idx++;
            }
        }
    }
    *count = found;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000C3C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000152C0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00015468);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00015AE8);

void func_00016270(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_00015AE8(arg0, arg1, arg2);
    } else {
        func_00015468(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION < 271
s32 func_0000C7E8(s8 drive, u32 mode) {
    s8 idx;

    func_0000A128();
    if (func_0000B50C(drive, (u8 *)&idx) == -1) {
        return -1;
    }
    if (!(D_00027CC8[idx]->vol->flags & 1)) {
        D_00019E08 = 0xD;
        return -1;
    }
    if (mode >= 2) {
        D_00019E08 = 0x16;
        return -1;
    }
    D_00027DD0[idx] = mode;
    return 0;
}

s32 func_000155DC(const char *path, u32 attr) {
    char buf[0x104];

    if (path == NULL || (u32)func_00004E68((s8 *)path) >= 0x104) {
    bad:
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(buf, path);
    if (attr & ~0x33) {
        goto bad;
    }
    attr |= 0x10;
    if (func_00004E68((s8 *)buf) == 0) {
        goto bad;
    }
    return func_0000C928(buf, attr);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000163EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00016484(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_000163EC(arg0, arg1);
    } else {
        func_000155DC(arg0, arg1);
    }
}
#endif

#if FW_VERSION == 201
void func_00016484(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_000163EC(arg0, arg1);
    } else {
        func_000155DC((s8 *) arg0, (u32) arg1);
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000C928(char *path, u32 attr)
{
    u8 kind;
    s32 idx;
    s32 ret;

    if (func_0000B71C(D_00027804, path) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(path, 3) == -1)
        return -1;
    func_00006148(D_00027C99, &idx, &kind);
    if (kind & 2) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if (func_0000B1D8((s32)&D_00027934, 1) == -1) {
        func_0000B650();
        return -1;
    }
    if (D_00027934.de.attr & 0x10) {
        if (!(attr & 0x10)) {
            D_00019E08 = 0xD;
            func_0000B650();
            return -1;
        }
    } else if (attr & 0x10) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    D_00027934.de.attr = attr;
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    ret = func_00009DC0();
    ret |= func_00009BF0();
    if (ret != 0)
        D_00019E08 = D_00019E04;
    func_0000B650();
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000C928);
#endif

#if FW_VERSION < 271
s32 func_00015908(const char *path, u32 attr) {
    char buf[0x104];

    if (path == NULL || (u32)func_00004E68((s8 *)path) >= 0x104) {
    bad:
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(buf, path);
    if (attr & ~0x27) {
        goto bad;
    }
    if (func_00004E68((s8 *)buf) == 0) {
        goto bad;
    }
    return func_0000C928(buf, attr);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000166C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001675C);
#endif

#if FW_VERSION == 260
void func_0001675C(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_000166C4(arg0, arg1);
    } else {
        func_00015908(arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00016798);
#endif

#if FW_VERSION < 201
PfFile *func_0000CB14(const char *path, s32 mode)
{
    char buf[0x104];
    PfFile *f;

    if (path == NULL || (u32)func_00004E68((s8 *)path) >= 0x104) {
        D_00019E08 = 0x16;
        return NULL;
    }
    func_000079CC(buf, path);
    f = func_0000FD3C(buf, 3);
    if (f == NULL)
        return NULL;
    if (func_0000B1D8((s32)f, 0) == -1) {
        if (D_00019E04 == 0x11)
            D_00019E08 = D_00019E04;
        func_0000B650();
        return NULL;
    }
    if (func_0000FE34((PfDirCursor *)f) == -1) {
        func_0000B650();
        return NULL;
    }
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00009BF0() == -1 || func_00009DC0() == -1) {
            D_00019E08 = D_00019E04;
            func_0000B650();
            return NULL;
        }
    }
    func_0000FD04(f);
    f->unk48 = 4;
    if (D_000276E4->flags & 0x9000) {
        if (mode == 0x800 && D_0002790C.unk18 >= 2)
            f->unk48 = 0x804;
    }
    func_0000B650();
    return f;
}
#endif

#if FW_VERSION < 271
s32 func_0000CC88(void) {
    return D_00019E08;
}
#endif

#if FW_VERSION < 103
/* Formats a drive: the driver formats the medium, then the FATs, the root directory and FSInfo are written. */
#endif

#if FW_VERSION == 100
s32 func_0000CC94(s8 drive, s32 arg) {
    s8 no;
    s32 freeCl;
    s32 idx;
    s32 d;
    s32 ret;
    s32 mounted;
    PfGeometry *geo;
    u8 *buf;
    u8 *p;
    u32 sector;
    u32 n;
    u32 done;
    u32 cur;
    u32 numSectors;
    u32 i;
    s32 j;
    PfFile *f;
    u32 v;
    u16 step;

    func_0000A128();
    if (func_0000B50C(drive, (u8 *)&no) == -1) {
        return -1;
    }
    idx = no;
    if (!(D_00027CC8[idx]->vol->flags & 0x2021)) {
        D_00019E08 = 0xD;
        return -1;
    }
    mounted = D_00027CC8[idx]->vol->flags & 1;
    D_00027CC8[idx]->vol->flags |= 1;
    if (func_0000AAC4() == -1) {
        D_00027CC8[idx]->vol->flags |= mounted;
        return -1;
    }
    D_00027CC8[idx]->vol->flags |= mounted;
    D_00019E10[idx] = 0;
    ret = D_000276E8.unk8(arg);
    if (ret == 0) {
        ret = D_000276E8.unkC();
    }
    func_0000793C(&D_0001BCE8, 0, 0x214);
    if (ret != 0) {
        D_00027CC8[idx]->vol->flags &= ~1;
        D_00027CC8[idx]->vol->flags |= 0x20;
        func_0000B5CC();
        D_00019E10[idx] = ret;
        D_00019E08 = 0x1000;
        return -1;
    }
    if (D_00027CC8[idx]->vol->flags & 0x800) {
        D_00027CC8[idx]->vol->flags &= ~1;
        D_00027CC8[idx]->vol->flags |= 0x20;
        func_0000B5CC();
        D_00019E08 = 0xD;
        return -1;
    }
    geo = D_00027CC8[idx]->geometry;
    func_0000AB38(geo, D_000276E4);
    func_00007718(&D_0002790C, geo, 0x28);
    func_00004FAC();
    D_00027934.sector = 0;
    D_00027934.unk4C = 0;
    if (D_0002790C.unk1E & 1) {
        D_000276E4->fatBufSector = -1;
    } else {
        D_000276E4->fatBufSector = D_0002790C.fatStart;
        buf = D_000276E4->fatBuf;
        p = buf;
        for (i = 0; i < D_0002790C.bytesPerSector * D_0001BCC4.cacheSectors; i++) {
            *p++ = 0;
        }
        sector = D_000276E4->fatBufSector + D_0001BCC4.cacheSectors;
        done = D_0001BCC4.cacheSectors;
        n = D_0001BCC4.cacheSectors;
        while (done < D_0002790C.fatSectors) {
            if (D_0002790C.fatSectors - done < n) {
                n = D_0002790C.fatSectors - done;
            }
            for (j = 0; j < D_0002790C.numFats; j++) {
                if (func_0000A744(buf, sector + D_0002790C.fatSectors * j, n) == -1) {
                    goto err;
                }
            }
            done += n;
            sector += n;
        }
        buf[0] = D_0002790C.media;
        buf[1] = 0xFF;
        buf[2] = 0xFF;
        if (D_000276E4->flags & 0x8000) {
            buf[3] = 0xFF;
        }
        if (D_000276E4->flags & 0x1000) {
            buf[3] = 0xF;
            func_0000B418(buf + 4, 0xFFFFFFF);
            geo->rootCluster = 0;
            D_0002790C.rootCluster = 0;
        }
        sector = D_000276E4->fatBufSector;
        n = D_0001BCC4.cacheSectors;
        while (1) {
            if (n == 0) {
                break;
            }
            cur = n;
            for (j = 0; j < D_0002790C.numFats; j++) {
                if (func_0000A744(buf, sector + D_0002790C.fatSectors * j, n) == -1) {
                    goto err;
                }
            }
            n -= cur;
            sector += cur;
            buf += D_0002790C.bytesPerSector * cur;
        }
    }
    d = D_00019E0C - 'A';
    D_00019E14[d] = (D_0001BCC4.clusterCount - 2) | 0x80000000;
    step = D_0002790C.unk18;
    if (step >= 2) {
        v = D_0001BCC4.clusterCount - step;
        D_00019E18[d] = (v / step * step) | 0x80000000;
        if ((D_0002790C.unk1E & 1) && (D_000276E4->flags & 0x1000)) {
            if (step == 2) {
                D_00019E18[d]--;
            }
        }
    } else {
        v = D_0001BCC4.clusterCount - 2;
        if ((D_0002790C.unk1E & 1) && (D_000276E4->flags & 0x1000)) {
            v = D_0001BCC4.clusterCount - 3;
        }
        D_00019E18[d] = v | 0x80000000;
    }
    D_00027CC4[d] = 2;
    if (D_0002790C.unk1E & 1) {
        D_000276E4->cwdSector = 0;
    } else if (!(D_000276E4->flags & 0x1000)) {
        sector = D_0001BCC4.rootStart;
        numSectors = D_0001BCC4.dataStart - D_0001BCC4.rootStart;
        ret = D_0001BCC4.rootSectors;
        func_0000793C(D_00027DD4, 0, 0x1000);
        D_00027934.sector = sector;
        for (i = 0; i < numSectors; ) {
            if ((u16)ret > (u16)(numSectors - i)) {
                ret = numSectors - i;
            }
            if (func_0000A744(D_00027DD4, sector, ret) == -1) {
                goto err;
            }
            i += ret;
            sector += ret;
        }
    } else {
        if (func_0000A698(D_00027DD4, D_0002790C.unk1A, 1) == -1) {
            goto err;
        }
        func_0000B418((u8 *)(D_00027DD4 + 0x1EC), 0);
        func_0000B418((u8 *)(D_00027DD4 + 0x1E8), -1);
        for (i = 0, j = -1; i < 2; i++) { /* j holds the error value */
            if (func_0000A744(D_00027DD4, D_0002790C.unk1A + D_0002790C.unk1C * i, 1) == j) {
                goto err;
            }
        }
        if (func_0000AFD0(&freeCl) == -1) {
        err:
            D_00027CC8[idx]->vol->flags &= ~1;
            D_00027CC8[idx]->vol->flags |= 0x20;
            func_0000B5CC();
            D_00019E08 = D_00019E04;
            return -1;
        }
    }
    D_000276E4->unk1C = 0;
    D_000276E4->flags |= 1;
    /* `done` is reused as the file index */
    for (done = 0; done < 10; done++) {
        f = &D_0001BEFC[done];
        if (f->drive == D_00019E0C) {
            f->unk54 = 0;
            f->flags = 0;
        }
    }
    D_00027DD0[d] = 0;
    if (D_00019E0C != (s8)D_000193F8) {
        if (func_0000B5CC() == -1) {
            D_00027CC8[idx]->vol->flags &= ~1;
            D_00027CC8[idx]->vol->flags |= 0x20;
        }
    }
    D_00027804[0] = '\\';
    D_00027804[1] = '\0';
    D_00019E20[0] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000CC94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00017164);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00017A14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000183CC);
#endif

#if FW_VERSION == 260
void func_000183CC(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00017A14(arg0, arg1);
    } else {
        func_00017164(arg0, arg1);
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000D440(const char *path, PfStatWords *st) {
    char buf[0x104];

    if (path == NULL || (u32)func_00004E68((s8 *)path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(buf, path);
    if (func_0000B71C(D_00027804, buf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(buf, 1) == -1)
        return -1;
    if (func_0000B1D8((s32)&D_00027934, 1) == -1) {
        func_0000B650();
        return -1;
    }
    st->attr = D_00027934.de.attr;
    st->size = D_00027934.de.size;
    st->wtime = (s16)D_00027934.de.wtime;
    st->wdate = (s16)D_00027934.de.wdate;
    st->ctime = (s16)D_00027934.de.ctime;
    st->cdate = (s16)D_00027934.de.cdate;
    st->adate = (s16)D_00027934.de.adate;
    func_0000B650();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000D440);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00018520);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00018638);
#endif

#if FW_VERSION == 260
void func_00018638(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00018520(arg0, arg1);
    } else {
        func_0000D440(arg0, arg1);
    }
}
#endif

#if FW_VERSION < 271
s32 func_0000D558(s8 drive, PfDiskInfo *info) {
    u8 buf[16];

    func_0000A128();
    if (func_0000B50C(drive, buf) == -1)
        return -1;
    if (func_0000AAC4() == -1)
        return -1;
    if (func_0000ACF8() == -1) {
        func_0000B5CC();
        return -1;
    }
    if (D_00019E14[D_00019E0C - 'A'] >= 0) {
        if (func_0000D67C() == -1)
            return -1;
    }
    info->totalClusters = D_0001BCD0 - 2;
    info->freeClusters = D_00019E14[D_00019E0C - 'A'] & 0x7FFFFFFF;
    info->unk8 = D_00019E18[D_00019E0C - 'A'] & 0x7FFFFFFF;
    info->bytesPerSector = D_0002790C.bytesPerSector;
    info->sectorsPerCluster = D_0002790C.sectorsPerCluster;
    func_0000B5CC();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000D67C(void) {
    u32 clus;
    u32 startClus;
    u32 maxClus;
    u32 prevClus;
    u32 firstFree;
    u16 align;
    u16 runLen;
    s32 foundFirst;

    maxClus = D_0001BCC4.clusterCount;
    D_00019E24 = 1;
    firstFree = D_00027CC4[D_00019E0C - 'A'];
    D_00019E14[D_00019E0C - 'A'] = 0;
    D_00019E18[D_00019E0C - 'A'] = 0;
    align = D_0002790C.unk18;
    foundFirst = 0;
    prevClus = 1;
    runLen = 0;
    for (startClus = 2; startClus < maxClus; startClus = clus + 1) {
        if (func_000090A8(startClus, &clus) == -1) {
            if (D_00019E04 != 0) {
                func_0000B5CC();
                D_00019E08 = D_00019E04;
                D_00019E24 = 0;
                return -1;
            }
            break;
        }
        if (clus % align == 0) {
            runLen = 0;
        }
        if (clus != 0) {
            s32 drv = D_00019E0C;
            D_00019E14[drv - 'A']++;
            if (!foundFirst) {
                firstFree = clus;
                foundFirst = 1;
            }
            if (clus == prevClus + 1 || clus % align == 0) {
                runLen++;
                if (runLen == align) {
                    D_00019E18[drv - 'A'] += runLen;
                    runLen = 0;
                }
            } else {
                runLen = 0;
            }
            prevClus = clus;
        }
    }
    D_00019E14[D_00019E0C - 'A'] |= 0x80000000;
    D_00019E18[D_00019E0C - 'A'] |= 0x80000000;
    D_00027CC4[D_00019E0C - 'A'] = firstFree;
    D_00019E24 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000D67C);
#endif

#if FW_VERSION < 271
s32 func_0001815C(s8 drive, PfVolLabel *label) {
    FatDirEnt *de;
    u32 pos;

    func_0000A128();
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (func_0000D950(&de, &pos) == -1) {
        func_0000B5CC();
        return -1;
    }
    func_00007718(label, de, 11);
    if (label->name[0] == 5) {
        label->name[0] = 0xE5;
    }
    label->attr = de->attr;
    label->date = (s16)de->wdate;
    label->time = (s16)de->wtime;
    if (func_0000B5CC() == -1) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000D950);

s32 func_00018570(s8 drive) {
    u8 buf[16];

    if (func_0000B50C(drive, buf) == -1) {
        return -1;
    }
    if (func_0000AAC4() == -1) {
        return -1;
    }
    if (func_0000ACF8() == -1) {
        func_0000B5CC();
        return -1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000DCF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00019430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00019A48);
#endif

#if FW_VERSION == 260
void func_00019A48(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00019430(arg0);
    } else {
        func_0000DCF4(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000E318);

s32 func_0000E5E8(void) {
    D_00019E28.word = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000E5F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001A1B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001A630);
#endif

#if FW_VERSION == 260
void func_0001A630(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_0001A1B8(arg0);
    } else {
        func_0000E5F8(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024D84);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000EA3C);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DA8);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DAC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000EC18);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000F2CC);
#endif

#if FW_VERSION == 102
void func_0000F58C(u8 hi, u8 lo, u8 *out0, u8 *out1) {
    s32 h;
    s32 l;
    u32 code;

    h = hi;
    l = lo;
    if (h == 0x05) {
        h = 0xE5;
    }
    if (h < 0x81 || (u32)(h - 0xA0) < 0x40) {
        if ((u32)(h - 0xA1) < 0x3F) {
            h += 0xFEC0;
            *out0 = h;
            *out1 = (u32)h >> 8;
        } else {
            *out0 = h;
            *out1 = 0;
        }
        return;
    }
    h = h * 2 - (h < 0xA0 ? 0xE1 : 0x161);
    if (l < 0x9F) {
        l = (l >= 0x80) ? l - 0x20 : l - 0x1F;
    } else {
        l = l - 0x7E;
        h++;
    }
    h -= 0x21;
    l -= 0x21;
    if (h < 0 || l < 0 || h >= 0x5E || l >= 0x5E) {
        code = 0x25A0;
    } else {
        code = 0x25A0;
    }
    *out0 = code;
    *out1 = code >> 8;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
void func_0000F58C(u8 hi, u8 lo, u8 *out0, u8 *out1) {
    s32 h;
    s32 l;
    u32 code;

    h = hi;
    l = lo;
    if (h == 0x05) {
        h = 0xE5;
    }
    if (h < 0x81 || (u32)(h - 0xA0) < 0x40) {
        if ((u32)(h - 0xA1) < 0x3F) {
            h += 0xFEC0;
            *out0 = h;
            *out1 = (u32)h >> 8;
        } else {
            *out0 = h;
            *out1 = 0;
        }
        return;
    }
    h = h * 2 - (h < 0xA0 ? 0xE1 : 0x161);
    if (l < 0x9F) {
        l = (l >= 0x80) ? l - 0x20 : l - 0x1F;
    } else {
        l = l - 0x7E;
        h++;
    }
    h -= 0x21;
    l -= 0x21;
    if (h < 0 || l < 0 || h >= 0x5E || l >= 0x5E) {
        code = 0x25A0;
    } else {
        code = D_00024DC0[h * 0x5E + l];
        if (code == 0) {
            code = 0x25A0;
        }
    }
    *out0 = code;
    *out1 = code >> 8;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000F58C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001A620);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024BA0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024BA4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A3C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A4C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A5C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A6C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A7C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A8C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002A9C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002AAC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002ABC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002ADC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002AEC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0002AFC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B434);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B554);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B68C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B778);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B8B0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001B968);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001BA44);

s32 func_0001BB34(void) {
    sceKernelDeleteFpl(D_0002D054);
    return 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001BB58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00010BBC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00010C6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000F7D8(PfFile *fp) {
    s32 err;

    if (func_0000ABF8(fp) == -1) {
        return -1;
    }
    func_00009DC0();
    D_00027DD4 = D_00027934.unk58;
    D_00027800 = &D_00027934;
    if (fp->flags & 1) {
        func_00007814((PfDirCursor *)fp);
    }
    err = func_00009BF0();
    err |= func_00009DC0();
    fp->unk54 = 0;
    fp->drive = 0;
    fp->flags = 0;
    if (err != 0) {
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    func_0000B5CC();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000F7D8(PfFile *fp) {
    s32 err;

    if (func_0000ABF8(fp) == -1) {
        return -1;
    }
    func_00009DC0();
    D_0004139C = D_00027934.unk58;
    D_0003F728 = &D_00027934;
    if (fp->flags & 1) {
        func_00007814((PfDirCursor *)fp);
    }
    err = func_00009BF0();
    err |= func_00009DC0();
    fp->unk54 = 0;
    fp->drive = 0;
    fp->flags = 0;
    if (err != 0) {
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    func_0000B5CC();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000F8A4(PfFile *fp) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (fp == &D_0001BEFC[i]) {
            break;
        }
    }
    if (i == 10 || fp->flags >= 0) {
        return -1;
    }
    if (fp->pos < fp->size) {
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000F8A4(PfFile *fp) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (fp == &D_0002F578[i]) {
            break;
        }
    }
    if (i == 10 || fp->flags >= 0) {
        return -1;
    }
    if (fp->pos < fp->size) {
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000F8F8(PfFile *fp) {
    s32 i;

    func_0000A128();
    for (i = 0; i < 10; i++) {
        if (fp == &D_0001BEFC[i]) {
            break;
        }
    }
    if (i == 10 || fp->flags >= 0) {
        return -1;
    }
    return fp->unk50;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000F8F8(PfFile *fp) {
    s32 i;

    func_0000A128();
    for (i = 0; i < 10; i++) {
        if (fp == &D_0002F578[i]) {
            break;
        }
    }
    if (i == 10 || fp->flags >= 0) {
        return -1;
    }
    return fp->unk50;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001BEB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001C304);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001C364);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001C468);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001C594);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000F95C);

void func_0000FD04(PfFile *fp) {
    fp->flags = 0x80;
    fp->unk54++;
    fp->unk30 = 0;
    fp->unk4C = 0;
    fp->unk50 = 0;
    fp->pos = 0;
    fp->unk3C = 0;
    fp->unk24 = 0;
    fp->unk28 = 0;
    fp->unk40 = 0;
}

PfFile *func_0000FD3C(char *path, s32 mode)
{
    s8 m = mode;
    s8 kind;
    s32 idx;

    if (func_0000B71C(D_00027804, path) == -1) {
        D_00019E08 = 2;
        return NULL;
    }
    if (func_0000B440(path, m) == -1)
        return NULL;
    func_00006148(D_00027C99, &idx, (u8 *)&kind);
    if (kind == 0 || kind == 2) {
        D_00019E08 = 0x18;
        func_0000B650();
        return NULL;
    }
    if ((m & 0x10) && (kind & 2)) {
        D_00019E08 = 0xD;
        func_0000B650();
        return NULL;
    }
    return &D_0001BEFC[idx];
}

s32 func_0000FE34(PfDirCursor *cur) {
    s32 x;

    if (D_00027B98[0] != 0)
        x = func_0000764C();
    if (cur->unk5C != 0 && !(D_00027C98.kind & 1)) {
        if (func_0000A3AC(cur) == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
    }
    cur->unk2C = 0;
    cur->de.clusterLo = 0;
    cur->de.clusterHi = 0;
    func_00009F90(&cur->de, 1);
    cur->de.attr = 0x20;
    cur->de.size = 0;
    if (cur->unk5C == 0) {
        if (func_00007814(cur) == -1)
            return -1;
    } else if (func_000078D8(cur, x) == -1)
        return -1;
    return 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000FF1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00010238);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001D1FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001DA7C);
#endif

#if FW_VERSION == 260
void func_0001DA7C(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_0001D1FC(arg0, arg1, arg2);
    } else {
        func_00010238(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00010A64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001E46C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001EE2C);
#endif

#if FW_VERSION == 260
void func_0001EE2C(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_0001E46C(arg0);
    } else {
        func_00010A64(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00011430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001F234);

void func_0001F448(s32 arg0, s32 arg1, s8 arg2) {
    if (D_0002C7CC != 0) {
        func_0001F234(arg0, arg1, (s32) arg2);
    } else {
        func_00011430(arg0, arg1, (s32) arg2);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000117FC);

s32 func_000118E4(const char *s)
{
    s32 ret = 0;
    char c;

    do {
        c = *s++;
        if (c == '*') {
            ret = 1;
            break;
        }
    } while (c != 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001F594);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001F5E8);
#endif

#if FW_VERSION == 260
void func_0001F5E8(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_0001F594(arg0);
    } else {
        func_000118E4(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00011910);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00011AB4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00012480);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00020690);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00020984);
#endif

#if FW_VERSION == 260
void func_00020984(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00020690(arg0);
    } else {
        func_00012480(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 func_00012710(s32 mode) {
    s32 ret;

    if (mode == 1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 0x11;
        }
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (D_00027934.de.attr & 1) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00012788);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00020C0C);

void func_00020DC8(void) {
    if (D_0002C7CC != 0) {
        func_00020C0C();
    } else {
        func_00012788();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00012964);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000216E0);

void func_00022054(char *oldPath, char *newPath) {
    if (D_0002C7CC != 0) {
        func_000216E0(oldPath, newPath);
    } else {
        func_00012964(oldPath, newPath);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00013240(s32 a0, const char *name, const FatDirEnt *src, s32 nEntries) {
    char buf[0x100];
    PfDirCursor *cur;
    s8 savedIndex;
    s32 saved38;
    s32 ret;

    if ((D_00027C98.kind & 3) == 0) {
        cur = &D_00027934;
        func_000072F0(cur);
        savedIndex = cur->index;
        saved38 = cur->unk38;
        for (;;) {
            buf[0] = 0;
            if (func_00006414(cur, buf, 3, 0) == -1) {
                break;
            }
            if (func_00007968(cur, name, 11) == 0) {
                break;
            }
            if (func_0000A99C(cur) == -1) {
                return -1;
            }
        }
        if (D_00019E04 != 0) {
            return -1;
        }
        func_00007718(&cur->de.attr, &src->attr, 0x15);
        cur->index = savedIndex;
        cur->unk38 = saved38;
    }
    D_00027934.unk34 = a0;
    ret = func_000078D8(&D_00027934, nEntries);
    if (ret == -1) {
        return ret;
    }
    ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00013240);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000221CC);

void func_00022314(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_000221CC(arg0, arg1, arg2);
    } else {
        func_00013240(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001337C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00013E3C(void) {
    PfDirCursor *cur;

    func_00007AB4(D_00027934.path, D_00019E2C.path, sizeof(D_00027934.path));
    cur = &D_00027934;
    cur->de.name[0] = 0xE5;
    cur->index = D_00019E2C.drive;
    cur->unk38 = D_00019E2C.unk0;
    cur->unk44 = D_00019E2C.unk4;
    func_00007814(cur);
    if (D_00019E2C.name[0] != '\0') {
        func_0000A460(D_00019E2C.drive, D_00019E2C.unk0, D_00019E2C.unk8, 0, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00013E3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DBC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001ACEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001ADEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001AEEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001AFEC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00013EE0);

s32 func_00014220(s32 attr) {
    D_00027934.de.attr = attr;
    if (func_00007814(&D_00027934) == -1)
        return -1;
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00009DC0() == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0002329C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00015884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000158BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00023368);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00023384);
#endif
