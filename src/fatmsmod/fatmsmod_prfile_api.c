/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"
#include "likely.h"

/* own object from here on: func_00007BB0 (fatmsmod_prfile.c) is not known to be a pure function in func_0000C3C0, and
   its "\\" literal is not shared with the objects around it (the 1.00 prx has 66 GCC idents) */

#if FW_VERSION < 150
/* counts the used and free slots of the root directory: FAT32 gives the number of deleted and never-used entries plus the
   room the free clusters can still add, FAT16 only the free entries of the fixed root directory */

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

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000C3C0);
#endif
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

#if FW_VERSION < 150
/* Formats a drive: the driver formats the medium, then the FATs, the root directory and FSInfo are written. */
#endif

#if FW_VERSION < 150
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
#if FW_VERSION == 100
    D_00027CC4[d] = 2;
#elif FW_VERSION == 102
    D_00027DC4[d] = 2;
#else
    D_00027E44[d] = 2;
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#if FW_VERSION == 100
    D_00027CC4[d] = 2;
#elif FW_VERSION == 102
    D_00027DC4[d] = 2;
#else
    D_00029D08[d] = 2;
#endif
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

#if FW_VERSION >= 201 && FW_VERSION < 271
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

#if FW_VERSION < 200
#if FW_VERSION == 100
#define PF_CL_HINT D_00027CC4
#define PF_SCAN_ACTIVE D_00019E24
#elif FW_VERSION == 102
extern s8 D_00019F24;
#define PF_CL_HINT D_00027DC4
#define PF_SCAN_ACTIVE D_00019F24
#elif FW_VERSION == 103
extern s8 D_00019FA4;
#define PF_CL_HINT D_00027E44
#define PF_SCAN_ACTIVE D_00019FA4
#elif FW_VERSION == 150
extern s8 D_0001BC68;
#define PF_CL_HINT D_00029D08
#define PF_SCAN_ACTIVE D_0001BC68
#elif FW_VERSION == 151
extern s8 D_0001BAA8;
#define PF_CL_HINT D_00029D08
#define PF_SCAN_ACTIVE D_0001BAA8
#else
extern s8 D_0001BAE8;
#define PF_CL_HINT D_00029D08
#define PF_SCAN_ACTIVE D_0001BAE8
#endif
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
    PF_SCAN_ACTIVE = 1;
    firstFree = PF_CL_HINT[D_00019E0C - 'A'];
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
                PF_SCAN_ACTIVE = 0;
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
    PF_CL_HINT[D_00019E0C - 'A'] = firstFree;
    PF_SCAN_ACTIVE = 0;
    return 0;
}
#undef PF_CL_HINT
#undef PF_SCAN_ACTIVE
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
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

#if FW_VERSION >= 102 && FW_VERSION < 200
#if FW_VERSION == 102
extern s8 D_00027C94;
extern s32 D_00027A20;
extern u8 D_0001D7E4[];
extern s32 D_00027A8C;
#define PF_VOL_SLOT D_00027C94
#define PF_VOL_CLUS D_00027A20
#define PF_E318_BUF D_0001D7E4
#define PF_E318_CNT D_00027A8C
#define PF_CL_HINT D_00027DC4
#elif FW_VERSION == 103
extern s8 D_00027D14;
extern s32 D_00027A20;
extern u8 D_0001D864[];
extern s32 D_00027B0C;
extern u32 D_00027E44[1];
#define PF_VOL_SLOT D_00027D14
#define PF_VOL_CLUS D_00027A20
#define PF_E318_BUF D_0001D864
#define PF_E318_CNT D_00027B0C
#define PF_CL_HINT D_00027E44
#elif FW_VERSION == 150
extern s8 D_00029BD8;
extern s32 D_00029964;
extern u8 D_0001F528[];
extern s32 D_000299D0;
#define PF_VOL_SLOT D_00029BD8
#define PF_VOL_CLUS D_00029964
#define PF_E318_BUF D_0001F528
#define PF_E318_CNT D_000299D0
#define PF_CL_HINT D_00029D08
#elif FW_VERSION == 151
extern s8 D_00029A18;
extern s32 D_000297A4;
extern u8 D_0001F528[];
extern s32 D_000299D0;
#define PF_VOL_SLOT D_00029A18
#define PF_VOL_CLUS D_000297A4
#define PF_E318_BUF D_0001F528
#define PF_E318_CNT D_000299D0
#define PF_CL_HINT D_00029D08
#elif FW_VERSION == 152
extern s8 D_00029A58;
extern s32 D_000297A4;
extern u8 D_0001F3A8[];
extern s32 D_00029850;
#define PF_VOL_SLOT D_00029A58
#define PF_VOL_CLUS D_000297A4
#define PF_E318_BUF D_0001F3A8
#define PF_E318_CNT D_00029850
#define PF_CL_HINT D_00029D08
#endif

s32 func_0000D950(FatDirEnt **outDe, u32 *outSector) {
    static const char kSlash[] = "\\";
    u32 buf;
    u32 clus;
    u32 sector = 0;
    u32 totalSectors;
    u32 readSectors;
    u32 pos;
    u32 foundSector = 0;
    s32 foundIdx;
    FatDirEnt *de;

    if ((D_000276E4->flags & 0x1000) == 0) {
        totalSectors = D_0001BCC4.dataStart - D_0001BCC4.rootStart;
        sector = D_0001BCC4.rootStart;
    } else {
        totalSectors = 0;
        if (D_0002790C.rootCluster != 0) {
            sector = func_00007BB0(D_0002790C.rootCluster);
            clus = D_0002790C.rootCluster;
            totalSectors = D_0002790C.sectorsPerCluster;
        }
    }

    readSectors = D_0001BCC4.rootSectors;
    func_0000BAF8(sector);
    pos = 0;
    while (pos < totalSectors) {
        s32 i;

        if (func_00007C30(0, 0, 0, NULL, sector, &buf) == -1) {
            func_0000B5CC();
            D_00019E08 = D_00019E04;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        if (D_000276E4->flags & 0x1000) {
            func_0000BC38(D_0002790C.rootCluster, kSlash);
        } else {
            func_0000BC38(0, kSlash);
        }
        de = (FatDirEnt *)D_00027DD4;
        if (totalSectors - pos < readSectors) {
            readSectors = totalSectors - pos;
        }
        for (i = 0; i < (s16)(readSectors * D_0002790C.bytesPerSector) / 32; i++, de++) {
            if (de->name[0] == 0) {
                break;
            }
            if ((de->attr & 8) && (s8)de->attr != 0xF && de->name[0] != (s8)0xE5) {
                foundIdx = i;
                foundSector = D_00027934.sector + ((s32)((u32)de - (u32)D_00027DD4) / D_0002790C.bytesPerSector);
                break;
            }
        }
        if (i < (s16)(readSectors * D_0002790C.bytesPerSector) / 32) {
            break;
        }
        if ((D_000276E4->flags & 0x1000) && pos + readSectors == totalSectors) {
            if (func_00008EFC(clus, 1, &clus) == -1) {
                break;
            }
            sector = func_00007BB0(clus);
            pos = -readSectors;
        } else {
            sector += D_0001BCC4.rootSectors;
        }
        pos += D_0001BCC4.rootSectors;
    }

    if (foundSector == 0) {
        D_00019E08 = 2;
        return -1;
    }
    *outDe = (FatDirEnt *)((u8 *)D_00027DD4 + foundIdx * 32);
    PF_VOL_SLOT = ((s32)((u32)de - (u32)D_00027DD4) % D_0002790C.bytesPerSector) / 32;
    *outSector = foundSector;
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000D950);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271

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

#if FW_VERSION < 201
s32 func_0000DCF4(const char *path) {
    s8 kind;
    char pathBuf[0x104];
    u8 dots[32] = {'.', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 0x10};
    s32 fileIdx;
    u32 newClus;
    u32 done;
    s32 nameLen;
    s32 i, j, k;
    char *p;
    char longName;
    PfFile *file;
    s32 lfnCount;
    u32 parentClus;
    s32 ret;

    if (path == NULL || (u32)func_00004E68((s8 *)path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(pathBuf, path);
    if (func_0000B71C(D_00027804, pathBuf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(pathBuf, 2) == -1) {
        ret = -1; /* a plain "return -1" predicts the branch differently */
        return ret;
    }

    nameLen = func_00004E68((s8 *)D_000276FC);
    p = D_00027B98;
    if (*p != '\0') {
        nameLen += func_00004E68((s8 *)p);
    } else {
        for (j = 0; j < 8; j++) {
            if (D_00027C98.name[j] != ' ') {
                nameLen++;
            }
        }
        for (j = 0; j < 3; j++) {
            if (D_00027C98.ext[j] != ' ') {
                nameLen++;
            }
        }
    }
    if (nameLen + 2 >= 0x102) {
        D_00019E08 = 0x16;
        func_0000B650();
        return -1;
    }

    if (func_0000AAC4() == -1) {
        goto err_unlock;
    }
    if (func_0000AD4C() == -1) {
        goto err_unlock;
    }
    func_00006148(D_00027C98.name, &fileIdx, (u8 *)&kind);
    if (kind == 0) {
        D_00019E08 = 0x18;
        func_0000B650();
        return -1;
    }
    file = &D_0001BEFC[fileIdx];
    if (func_0000B1D8(file, 0) == -1) {
        if (D_00019E04 == 0x11) {
            D_00019E08 = D_00019E04;
        }
        func_0000B650();
        return -1;
    }
    if ((u8)D_00027B98[0] != 0) {
        lfnCount = func_0000764C();
    }
    if (D_00027B98[0] != '\0') {
        if ((D_00027C98.kind & 1) == 0 && func_0000A3AC((PfDirCursor *)file) == -1) {
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }
    if (func_00009BF0() == -1) {
        goto err;
    }
    if (func_000090A8(0, &newClus) == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 0x1C;
        }
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    file->clusterLo = newClus;
    file->clusterHi = newClus >> 16;
    file->unk2C = newClus;
    if (func_00008954(newClus, 0x0FFFFFFF) == -1) {
#if FW_VERSION < 151
        goto err;
#else
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
#endif
    }
    PF_CL_HINT[D_00019E0C - 'A'] = newClus + 1;

    parentClus = D_000276E4->unk1C;
    if (func_0000AEAC(newClus, &D_00027934.sector, 1) == -1) {
        func_0000793C(&D_0001BCE8, 0, 0x214);
        func_00008954(newClus, 0);
        func_00009BF0();
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    func_0000793C(&D_0001BCE8, 0, 0x214);
    if (func_00009BF0() == -1) {
        goto err;
    }

    func_00009F90((FatDirEnt *)dots, 1);
    ((FatDirEnt *)dots)->clusterHi = file->clusterHi;
    ((FatDirEnt *)dots)->clusterLo = file->clusterLo;
    if (func_00007C30(1, 0, 0x20, dots, D_00027934.sector, &done) == -1) {
        goto err;
    }
    dots[1] = '.';
    ((FatDirEnt *)dots)->clusterLo = (u32)D_000276E4->unk1C;
    ((FatDirEnt *)dots)->clusterHi = (u32)D_000276E4->unk1C >> 16;
    if ((D_000276E4->flags & 0x1000) != 0 && D_000276E4->unk1C == 2) {
        ((FatDirEnt *)dots)->clusterLo = 0;
        ((FatDirEnt *)dots)->clusterHi = 0;
    }
    if (func_00007C30(1, 0x20, 0x20, dots, D_00027934.sector, &done) == -1) {
        goto err;
    }

    D_000276E4->unk1C = newClus;
    /* append the new name and a backslash to the current path */
    longName = D_00027B98[0];
    for (i = 0; i < 0x103; i++) {
        if (D_00027804[i] == '\0') {
            if (longName != '\0') {
                for (k = 0;; k++) {
                    if (D_00027B98[k] == '\0') {
                        break;
                    }
                    D_00027804[i++] = D_00027B98[k];
                }
            } else {
                for (k = 0; k < 11; k++) {
                    if (k == 8 && file->ext[0] != ' ') {
                        D_00027804[i++] = '.';
                        D_00027804[i++] = file->ext[0];
                    } else {
                        p = file->name + k;
                        if (*p != ' ') {
                            D_00027804[i++] = *p;
                        }
                    }
                }
            }
D_00027804[i++] = '\\'; D_00027804[i] = '\0';
            break;
        }
    }
    func_00009F90((FatDirEnt *)file, 1);
    file->attr = 0x10;
    file->size = 0;
    D_000276E4->unk1C = parentClus;
    if ((file->longName[0] == '\0' ? func_00007814((PfDirCursor *)file) : func_000078D8((PfDirCursor *)file, lfnCount)) == -1) {
        goto err_unlock;
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;

err:
    D_00019E08 = D_00019E04;
err_unlock:
    func_0000B650();
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000DCF4);
#endif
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

#if FW_VERSION >= 102 && FW_VERSION < 200
s32 func_0000E318(PfDrive **drives) {
    s32 i;
    PfVolume *savedVol;

    if (drives == NULL) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (D_00019E28.word == 1) {
        D_00019E08 = 0xD;
        return -1;
    }
    if (D_00019E28.word == 0) {
        for (i = 0; i < 1; i++) {
            PF_CL_HINT[i] = 2;
            D_00027CC8[i] = NULL;
        }
    }
    for (i = D_00019E28.word; i < 1; i++) {
        PfDrive *d = *drives++;
        if (d == NULL) {
            break;
        }
        D_00027CC8[i] = d;
    }
    if (D_00019E28.word == 0) {
        func_00007718(&D_000276E8, D_00027CC8[0]->ops, 0x10);
        D_000276E4 = D_00027CC8[0]->vol;
        func_0000793C(D_00027DD0, 0, 1);
        PF_E318_CNT = D_000276E4->unk14;
        for (i = 0; i < 10; i++) {
            D_0001BEFC[i].unk58 = (s32)&PF_E318_BUF[i * 0x1000];
            D_0001BEFC[i].unk54 = 0;
        }
        D_00027804[0] = '\\';
        D_000193FE = '\\';
        D_00027804[1] = '\0';
    }
    savedVol = D_000276E4;
    for (i = D_00019E28.word; i < 1; i++) {
        PfGeometry *geom;
        s32 res;

        if (D_00027CC8[i] == NULL) {
            break;
        }
        {
            PfVolume *vol = D_00027CC8[i]->vol;
            u32 flags = vol->flags;
            geom = D_00027CC8[i]->geometry;
            D_00019E28.word++;
            D_000276E4 = vol;
            if (flags & 0x4000) {
                continue;
            }
        }
        D_00019E10[i] = 0;
        res = ((s32 (*)(void))((void **)D_00027CC8[i]->ops)[3])();
        if (res != 0) {
            D_00019E10[i] = res;
            D_00019E08 = 0x1000;
            continue;
        }
        D_000276E4->flags &= 0x4800;
        if (geom->bytesPerSector == 0) {
            D_000276E4->flags |= 0x20;
            continue;
        }
        if (geom->bytesPerSector > 0x1000) {
            D_000276E4->flags |= 0x20;
            D_00019E08 = 0xD;
            continue;
        }
        func_0000AB38(geom, D_000276E4);
        if (i == 0) {
            func_00007718(&D_0002790C, geom, 0x28);
            func_00004FAC();
        }
        D_000276E4->fatBufSector = -1;
        D_000276E4->flags |= 1;
        D_000276E4->cwdSector = 0;
    }
    D_000276E4 = savedVol;
    func_0000793C(&D_0001BCE8, 0, 0x214);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000E318);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271

s32 func_0000E5E8(void) {
    D_00019E28.word = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000E5F8(const char *path) {
    char pathBuf[0x110];
    u32 cluster;
    s32 len;
    s32 clusIdx;
    u32 sector;
    s32 secIdx;
    u32 readSectors;
    s32 numEntries;
    s32 entryIdx;
    u8 *ent;
    s32 ret;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(pathBuf, path);
    if (func_0000B71C(D_00027804, pathBuf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    len = func_00004E68(pathBuf);
    if (pathBuf[1] == ':') {
        if (pathBuf[2] == '\\') {
            if (__builtin_expect(len + 1 >= 0x104, 1)) {
                D_00019E08 = 0x16;
                return -1;
            }
        } else if (pathBuf[2] == '/') {
            if (__builtin_expect(len + 1 >= 0x104, 1)) {
                D_00019E08 = 0x16;
                return -1;
            }
        }
    }
    if (pathBuf[1] == ':' && pathBuf[2] != '\\' && pathBuf[2] != '/') {
        if (__builtin_expect(len + 2 >= 0x104, 1)) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (pathBuf[0] == '\\') {
        if (len + 3 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    } else if (pathBuf[0] == '/') {
        if (len + 3 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (func_0000B440(pathBuf, 3) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000B1D8(&D_00027934, 1) == -1) {
        func_0000B650();
        return -1;
    }
    if ((s8)D_000193FC == (s8)D_000193F8 && (u32)D_00027908 == (u32)D_00027934.unk2C) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if ((D_00027934.de.attr & 0x19) != 0x10) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    func_0000793C(&D_0001BCE8, 0, 0x214);
    cluster = D_00027934.unk2C;
    clusIdx = 0;
    do {
        sector = func_00007BB0(cluster);
        secIdx = 0;
        readSectors = D_0001BCC4.rootSectors;
        while (secIdx < (s16)D_0002790C.sectorsPerCluster) {
            u32 avail = func_00007BD4(sector);
            if (avail < readSectors) {
                readSectors = avail;
            }
            if (func_0000A698((void *)D_00027DD4, sector, readSectors) == -1) {
                D_00027800->sector = 0;
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            D_00027934.sector = sector;
            numEntries = (D_0002790C.bytesPerSector >> 5) * readSectors;
            ent = (u8 *)D_00027DD4;
            if (secIdx == 0 && clusIdx == 0) {
                ent += 0x40;
                numEntries -= 2;
            }
            for (entryIdx = 0; entryIdx < numEntries; entryIdx++) {
                if (ent[0] == 0xE5) {
                    ent += 0x20;
                    continue;
                }
                if (ent[0] == 0) {
                    entryIdx = numEntries + 1;
                }
                if ((s8)ent[0xB] == 0xF) {
                    ent += 0x20;
                    continue;
                }
                secIdx = D_0002790C.sectorsPerCluster;
                break;
            }
            if (entryIdx > numEntries) {
                break;
            }
            secIdx += readSectors;
            sector += readSectors;
        }
        if (entryIdx < numEntries) {
            D_00019E08 = 0xD;
            func_0000B650();
            return -1;
        }
        if (entryIdx != numEntries) {
            break;
        }
        if (func_00008EFC(cluster, 1, &cluster) == -1) {
            if (D_00019E04 == 0) {
                break;
            }
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        clusIdx++;
    } while (cluster < D_0001BCC4.clusterCount);

    D_00027934.de.name[0] = (char)0xE5;
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000A460(D_00027934.index, D_00027934.unk38, D_00027934.unk34, 0, 0) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_00009DC0() == -1) {
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (func_00009B3C(D_00027934.unk2C) == -1) {
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    ret = func_00009BF0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_0000E5F8(const char *path) {
    char pathBuf[0x110];
    u32 cluster;
    s32 len;
    s32 clusIdx;
    u32 sector;
    s32 secIdx;
    u32 readSectors;
    s32 numEntries;
    s32 entryIdx;
    u8 *ent;
    s32 ret;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(pathBuf, path);
    if (func_0000B71C(D_00027804, pathBuf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    len = func_00004E68(pathBuf);
    if (pathBuf[1] == ':') {
        if (pathBuf[2] == '\\') {
            if (__builtin_expect(len + 1 >= 0x104, 1)) {
                D_00019E08 = 0x16;
                return -1;
            }
        } else if (pathBuf[2] == '/') {
            if (__builtin_expect(len + 1 >= 0x104, 1)) {
                D_00019E08 = 0x16;
                return -1;
            }
        }
    }
    if (pathBuf[1] == ':' && pathBuf[2] != '\\' && pathBuf[2] != '/') {
        if (__builtin_expect(len + 2 >= 0x104, 1)) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (pathBuf[0] == '\\') {
        if (len + 3 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    } else if (pathBuf[0] == '/') {
        if (len + 3 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (func_0000B440(pathBuf, 3) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000B1D8(&D_00027934, 1) == -1) {
        func_0000B650();
        return -1;
    }
    if ((s8)D_000193FC == (s8)D_000193F8 && (u32)D_00027908 == (u32)D_00027934.unk2C) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if ((D_00027934.de.attr & 0x19) != 0x10) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    func_0000793C(&D_0001BCE8, 0, 0x214);
    cluster = D_00027934.unk2C;
    clusIdx = 0;
    do {
        sector = func_00007BB0(cluster);
        secIdx = 0;
        readSectors = D_0001BCC4.rootSectors;
        while (secIdx < (s16)D_0002790C.sectorsPerCluster) {
            u32 avail = func_00007BD4(sector);
            if (avail < readSectors) {
                readSectors = avail;
            }
            if (func_0000A698((void *)D_00027DD4, sector, readSectors) == -1) {
                D_00027800->sector = 0;
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            D_00027934.sector = sector;
            numEntries = (D_0002790C.bytesPerSector >> 5) * readSectors;
            ent = (u8 *)D_00027DD4;
            if (secIdx == 0 && clusIdx == 0) {
                ent += 0x40;
                numEntries -= 2;
            }
            for (entryIdx = 0; entryIdx < numEntries; entryIdx++) {
                if (ent[0] == 0xE5) {
                    ent += 0x20;
                    continue;
                }
                if (ent[0] == 0) {
                    entryIdx = numEntries + 1;
                }
                if ((s8)ent[0xB] == 0xF) {
                    ent += 0x20;
                    continue;
                }
                secIdx = D_0002790C.sectorsPerCluster;
                break;
            }
            if (entryIdx > numEntries) {
                break;
            }
            secIdx += readSectors;
            sector += readSectors;
        }
        if (entryIdx < numEntries) {
            D_00019E08 = 0xD;
            func_0000B650();
            return -1;
        }
        if (entryIdx != numEntries) {
            break;
        }
        if (func_00008EFC(cluster, 1, &cluster) == -1) {
            if (D_00019E04 == 0) {
                break;
            }
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        clusIdx++;
    } while (cluster < D_0001BCC4.clusterCount);

    D_00027934.de.name[0] = (char)0xE5;
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000A460(D_00027934.index, D_00027934.unk38, D_00027934.unk34, 0, 0) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_00009DC0() == -1) {
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (func_00009B3C(D_00027934.unk2C) == -1) {
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    ret = func_00009BF0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000E5F8);
#endif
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

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000EA3C(s8 drive) {
    static const char kSlash[] = "\\";
    static const char kEmpty[] = "";
    u8 buf[0x20];
    FatDirEnt *de;
    u32 sector;
    u32 done;
    s32 i;
    s32 ret;

    func_0000A128();
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (D_000276E4->flags & 0x800) {
        D_00019E08 = 0xD;
        func_0000B5CC();
        return -1;
    }
    if (func_0000D950(&de, &sector) == -1) {
        func_0000B5CC();
        return -1;
    }
    buf[0] = 0xE5;
    if (func_00007C30(1, PF_VOL_SLOT << 5, 0x20, buf, sector, &done) == -1) {
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    if (D_000276E4->flags & 0x1000) {
        func_0000BC38(PF_VOL_CLUS, kSlash);
    } else {
        func_0000BC38(0, kSlash);
    }
    if (D_000276E4->flags & 0x1000) {
        func_0000793C(buf, 0x20, 0xB);
        for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 0xB, buf, D_0002790C.unk1C * i, &done) == -1) {
                D_00019E08 = D_00019E04;
                func_0000793C(&D_0001BCE8, 0, 0x214);
                func_0000B5CC();
                return -1;
            }
            func_0000BC38(0, kEmpty);
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B5CC();
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
static const char kEc18Slash[];
static const char kEc18Empty[];

s32 func_0000EC18(s8 drive, char *label) {
    FatDirEnt de;
    char name[12] = "           ";
    u32 len;
    u32 next;
    u32 newClus;
    s32 got;
    u32 clus;
    FatDirEnt *ent;
    u32 sector;
    u32 numSectors;
    s32 step;
    u32 freeSector;
    s32 freeIdx;
    u32 i;
    s32 j;
    s32 mb;
    s32 ret;
    s32 perSector;
    PfGeometry *geo;
    char c;
    u32 end;

    func_0000A128();
    if (label == NULL || func_00004E68(label) == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (label[0] == ' ') {
        D_00019E08 = 0x16;
        return -1;
    }
    if (label[0] == (char)0xE5) {
        label[0] = 5;
    }
    mb = 0;
    for (i = 0; i < 12; i++, label++) {
        step = *label;      /* step reused for the raw character: reproduces the original source */
        c = step;
        if (c == '\0') {
            break;
        }
        if (mb == 0 && func_0000A7C0((const u8 *)label) != 0) {
            if (i == 7) {
                D_00019E08 = 0x16;
                return -1;
            }
            mb = 2;
        }
        if (func_000060D4(c) == -1 && mb == 0) {
            D_00019E08 = 0x16;
            return -1;
        }
        if (mb == 0 && (u8)c < 'z' + 1) {
            name[i] = func_00004BBC(c);
        } else {
            name[i] = c;
            mb--;
        }
    }
    if (i >= 12) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (D_000276E4->flags & 0x800) {
        D_00019E08 = 0xD;
        func_0000B5CC();
        return -1;
    }
    if (D_000276E4->flags & 0x1000) {
        if (D_0002790C.rootCluster == 0) {
            D_00019E08 = 0xD;
            func_0000B5CC();
            return -1;
        }
        sector = func_00007BB0(D_0002790C.rootCluster);
        numSectors = D_0002790C.sectorsPerCluster;
        clus = D_0002790C.rootCluster;
        newClus = 0;
    } else {
        numSectors = D_0001BCC4.dataStart - D_0001BCC4.rootStart;
        sector = D_0001BCC4.rootStart;
    }
    step = D_0001BCC4.rootSectors;
    func_0000BAF8(sector);
    freeSector = 0;
    geo = &D_0002790C;
    i = 0;
    while (i < numSectors) {
        step = numSectors - i < step ? numSectors - i : step;
        if (func_00007C30(0, 0, 0, 0, sector, &len) == -1) {
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        if (D_000276E4->flags & 0x1000) {
            /* geo here, but the variable itself elsewhere: the only matching form */
            func_0000BC38(geo->rootCluster, kEc18Slash);
        } else {
            func_0000BC38(0, kEc18Slash);
        }
        ent = (FatDirEnt *)D_00027DD4;
        for (j = 0; j < (s16)(D_0002790C.bytesPerSector * step) / 32; j++, ent++) {
            c = ent->name[0];
            if (ent->attr & 8) {
                if ((s8)ent->attr != 0xF) {
                    freeSector = sector;
                    freeIdx = j;
                    break;
                }
            }
            if (c == '\0' || c == (char)0xE5) {
                if (freeSector == 0) {
                    freeSector = sector;
                    freeIdx = j;
                }
                if (c == '\0') {
                    break;
                }
            }
        }
        if (j < (s16)(D_0002790C.bytesPerSector * step) / 32) {
            break;
        }
        end = i + step;
        if (D_000276E4->flags & 0x1000) {
            if (end == numSectors) {
                if (func_000086E8(clus, &next) == -1) {
                    break;
                }
                if (next == 0xFFFFFFF) {
                    if (func_000095BC(clus, 1, &newClus, &got) == -1) {
                        break;
                    }
                    func_0000793C(D_00027DD4, 0, 0x1000);
                    freeSector = func_00007BB0(newClus);
                    D_00027934.sector = freeSector;
                    step = D_0001BCC4.rootSectors;
                    for (j = 0; (u16)j < D_0002790C.sectorsPerCluster; j += step) {
                        if (D_0002790C.sectorsPerCluster - j < step) {
                            step = D_0002790C.sectorsPerCluster;
                        }
                        if (func_0000A744(D_00027DD4, freeSector + j, step) == -1) {
                            func_00008954(clus, 0xFFFFFFF);
                            func_00008954(newClus, 0);
                            D_00027934.sector = 0;
                            func_0000793C(&D_0001BCE8, 0, 0x214);
                            D_00019E08 = D_00019E04;
                            func_0000B5CC();
                            return -1;
                        }
                    }
                    clus = newClus;
                    freeIdx = 0;
                    func_00009BF0();
                    break;
                }
                if (func_00008EFC(clus, 1, &clus) == -1) {
                    break;
                }
                sector = func_00007BB0(clus);
                end = 0;
                goto next;
            }
        }
        sector += step;
    next:
        i = end;
    }
    if (freeSector == 0) {
        func_0000793C(&D_0001BCE8, 0, 0x214);
        D_00019E08 = 0x1C;
        func_0000B5CC();
        return -1;
    }
    func_0000793C(&de, 0, 0x20);
    func_00007718(&de, name, 11);
    de.attr = 8;
    func_00009F90(&de, 1);
    perSector = D_0002790C.bytesPerSector / 32;
    freeSector += freeIdx / perSector;
    freeIdx %= perSector;
    freeIdx *= 32;
    if (func_00007C30(1, freeIdx, 0x20, &de, freeSector, &len) == -1) {
        func_0000793C(&D_0001BCE8, 0, 0x214);
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    func_0000BC38(D_0001BCE8.unk0, kEc18Slash);
    if (D_000276E4->flags & 0x1000) {
        func_00007718(&de, name, 11);
                for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 11, &de, D_0002790C.unk1C * i, &len) == -1) {
                func_0000793C(&D_0001BCE8, 0, 0x214);
                D_00019E08 = D_00019E04;
                func_0000B5CC();
                return -1;
            }
            func_0000BC38(0, kEc18Empty);
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B5CC();
    return ret;
}

static const char kEc18Slash[] = "\\";
static const char kEc18Empty[4] = "";
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static const char kEc18Slash[];
static const char kEc18Empty[];

s32 func_0000EC18(s8 drive, char *label) {
    FatDirEnt de;
    char name[12] = "           ";
    u32 len;
    u32 next;
    u32 newClus;
    s32 got;
    u32 clus;
    FatDirEnt *ent;
    u32 sector;
    u32 numSectors;
    s32 step;
    u32 freeSector;
    s32 freeIdx;
    u32 i;
    s32 j;
    s32 mb;
    s32 ret;
    s32 perSector;
    PfGeometry *geo;
    char c;
    u32 end;

    func_0000A128();
    if (label == NULL || func_00004E68(label) == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (label[0] == ' ') {
        D_00019E08 = 0x16;
        return -1;
    }
    if (label[0] == (char)0xE5) {
        label[0] = 5;
    }
    mb = 0;
    for (i = 0; i < 12; i++, label++) {
        step = *label;      /* step reused for the raw character: reproduces the original source */
        c = step;
        if (c == '\0') {
            break;
        }
        if (mb == 0 && func_0000A7C0((const u8 *)label) != 0) {
            if (i == 7) {
                D_00019E08 = 0x16;
                return -1;
            }
            mb = 2;
        }
        if (func_000060D4(c) == -1 && mb == 0) {
            D_00019E08 = 0x16;
            return -1;
        }
        if (mb == 0) {
            name[i] = func_00004BBC(c);
        } else {
            name[i] = c;
            mb--;
        }
    }
    if (i >= 12) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (D_000276E4->flags & 0x800) {
        D_00019E08 = 0xD;
        func_0000B5CC();
        return -1;
    }
    if (D_000276E4->flags & 0x1000) {
        if (D_0002790C.rootCluster == 0) {
            D_00019E08 = 0xD;
            func_0000B5CC();
            return -1;
        }
        sector = func_00007BB0(D_0002790C.rootCluster);
        numSectors = D_0002790C.sectorsPerCluster;
        clus = D_0002790C.rootCluster;
        newClus = 0;
    } else {
        numSectors = D_0001BCC4.dataStart - D_0001BCC4.rootStart;
        sector = D_0001BCC4.rootStart;
    }
    step = D_0001BCC4.rootSectors;
    func_0000BAF8(sector);
    freeSector = 0;
    geo = &D_0002790C;
    i = 0;
    while (i < numSectors) {
        step = numSectors - i < step ? numSectors - i : step;
        if (func_00007C30(0, 0, 0, 0, sector, &len) == -1) {
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        if (D_000276E4->flags & 0x1000) {
            /* geo here, but the variable itself elsewhere: the only matching form */
            func_0000BC38(geo->rootCluster, kEc18Slash);
        } else {
            func_0000BC38(0, kEc18Slash);
        }
        ent = (FatDirEnt *)D_00027DD4;
        for (j = 0; j < (s16)(D_0002790C.bytesPerSector * step) / 32; j++, ent++) {
            c = ent->name[0];
            if (ent->attr & 8) {
                if ((s8)ent->attr != 0xF) {
                    freeSector = sector;
                    freeIdx = j;
                    break;
                }
            }
            if (c == '\0' || c == (char)0xE5) {
                if (freeSector == 0) {
                    freeSector = sector;
                    freeIdx = j;
                }
                if (c == '\0') {
                    break;
                }
            }
        }
        if (j < (s16)(D_0002790C.bytesPerSector * step) / 32) {
            break;
        }
        end = i + step;
        if (D_000276E4->flags & 0x1000) {
            if (end == numSectors) {
                if (func_000086E8(clus, &next) == -1) {
                    break;
                }
                if (next == 0xFFFFFFF) {
                    if (func_000095BC(clus, 1, &newClus, &got) == -1) {
                        break;
                    }
                    func_0000793C(D_00027DD4, 0, 0x1000);
                    freeSector = func_00007BB0(newClus);
                    D_00027934.sector = freeSector;
                    step = D_0001BCC4.rootSectors;
                    for (j = 0; (u16)j < D_0002790C.sectorsPerCluster; j += step) {
                        if (D_0002790C.sectorsPerCluster - j < step) {
                            step = D_0002790C.sectorsPerCluster;
                        }
                        if (func_0000A744(D_00027DD4, freeSector + j, step) == -1) {
                            func_00008954(clus, 0xFFFFFFF);
                            func_00008954(newClus, 0);
                            D_00027934.sector = 0;
                            func_0000793C(&D_0001BCE8, 0, 0x214);
                            D_00019E08 = D_00019E04;
                            func_0000B5CC();
                            return -1;
                        }
                    }
                    clus = newClus;
                    freeIdx = 0;
                    func_00009BF0();
                    break;
                }
                if (func_00008EFC(clus, 1, &clus) == -1) {
                    break;
                }
                sector = func_00007BB0(clus);
                end = 0;
                goto next;
            }
        }
        sector += step;
    next:
        i = end;
    }
    if (freeSector == 0) {
        func_0000793C(&D_0001BCE8, 0, 0x214);
        D_00019E08 = 0x1C;
        func_0000B5CC();
        return -1;
    }
    func_0000793C(&de, 0, 0x20);
    func_00007718(&de, name, 11);
    de.attr = 8;
    func_00009F90(&de, 1);
    perSector = D_0002790C.bytesPerSector / 32;
    freeSector += freeIdx / perSector;
    freeIdx %= perSector;
    freeIdx *= 32;
    if (func_00007C30(1, freeIdx, 0x20, &de, freeSector, &len) == -1) {
        func_0000793C(&D_0001BCE8, 0, 0x214);
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    func_0000BC38(D_0001BCE8.unk0, kEc18Slash);
    if (D_000276E4->flags & 0x1000) {
        func_00007718(&de, name, 11);
                for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 11, &de, D_0002790C.unk1C * i, &len) == -1) {
                func_0000793C(&D_0001BCE8, 0, 0x214);
                D_00019E08 = D_00019E04;
                func_0000B5CC();
                return -1;
            }
            func_0000BC38(0, kEc18Empty);
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B5CC();
    return ret;
}

static const char kEc18Slash[] = "\\";
static const char kEc18Empty[4] = "";
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024D84);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000EA3C);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DA8);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DAC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000EC18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
s32 func_0000F2CC(const char *path, PfDate *cdate, PfTime *ctime, PfDate *mdate, PfTime *mtime) {
    s16 mask = 0;

    if (cdate != NULL) {
#if FW_VERSION >= 150
        if ((u32)(cdate->year - 1980) >= 128 || (u32)(cdate->month - 1) >= 12 || (u32)(cdate->day - 1) >= 31) {
#else
        if ((u32)(cdate->year - 1980) >= 100 || (u32)(cdate->month - 1) >= 12 || (u32)(cdate->day - 1) >= 31) {
#endif
            D_00019E08 = 0x16;
            return -1;
        }
        mask = 1;
    }
    if (ctime != NULL) {
        if ((u32)ctime->hour >= 24 || (u32)ctime->minute >= 60 || (u32)ctime->second >= 60) {
            D_00019E08 = 0x16;
            return -1;
        }
        mask |= 2;
    }
    if (mdate != NULL) {
#if FW_VERSION >= 150
        if ((u32)(mdate->year - 1980) >= 128 || (u32)(mdate->month - 1) >= 12 || (u32)(mdate->day - 1) >= 31) {
#else
        if ((u32)(mdate->year - 1980) >= 100 || (u32)(mdate->month - 1) >= 12 || (u32)(mdate->day - 1) >= 31) {
#endif
            D_00019E08 = 0x16;
            return -1;
        }
        mask |= 4;
    }
    if (mtime != NULL) {
        if ((u32)mtime->hour >= 24 || (u32)mtime->minute >= 60 || (u32)mtime->second >= 60) {
            D_00019E08 = 0x16;
            return -1;
        }
        mask |= 8;
    }
    if (mask == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (func_0000BE6C(path) == -1) {
        return -1;
    }
#if FW_VERSION >= 103
    if (D_00027934.de.attr & 0x9) {
#else
    if (D_00027934.de.attr & 0x19) {
#endif
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if (mask & 1) {
        D_00027934.de.cdate = ((cdate->year - 1980) << 9) | (cdate->month << 5) | (u16)cdate->day;
    }
    if (mask & 2) {
        D_00027934.de.ctime = (ctime->hour << 11) | (ctime->minute << 5) | (ctime->second / 2);
    }
    if (mask & 4) {
        D_00027934.de.wdate = ((mdate->year - 1980) << 9) | (mdate->month << 5) | (u16)mdate->day;
    }
    if (mask & 8) {
        D_00027934.de.wtime = (mtime->hour << 11) | (mtime->minute << 5) | (mtime->second / 2);
    }
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_00009DC0() == -1) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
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

#if FW_VERSION >= 103 && FW_VERSION < 200
void func_0000F58C(u8 hi, u8 lo, u8 *out0, u8 *out1) {
    s32 h;
    s32 l;
    u32 code;

    h = hi;
#if FW_VERSION < 150
    l = lo;
#endif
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
#if FW_VERSION >= 150
    l = lo;
#endif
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

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000F58C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
void func_0001A620(u8 lo, u8 hi, u8 *out1, u8 *out2) {
    u16 ucs;
    s32 i;
    s32 j;
    s32 found;
    s32 hi_off;

    if (lo <= 0x80 && hi == 0) {
        *out1 = lo;
        *out2 = 0;
        return;
    }
    ucs = lo + (hi << 8);
    if ((u16)(ucs + 0x9F) < 0x3F) {
        ucs = ucs - 0xFEC0;
        *out1 = ucs;
        *out2 = 0;
        return;
    }
    if (ucs == 0x25A0) {
        *out1 = 0x81;
        *out2 = 0xA1;
        return;
    }
    found = 0;
#if FW_VERSION >= 103
    for (i = 0; i < 0x5C; i++) {
#else
    for (i = 0; i < 0x54; i++) {
#endif
        if (i >= 8 && i < 15 && i != 12) {
            continue;
        }
        for (j = 0; j < 0x5E; j++) {
            if (D_00024DC0[i * 0x5E + j] == ucs) {
                found = 1;
                break;
            }
        }
        if (found == 1) {
            break;
        }
    }
    if (!found) {
        *out1 = 0x81;
        *out2 = 0xA1;
        return;
    }
    hi_off = 0;
    if (i < 0x3E) {
        if (i != 0) {
            hi_off = i / 2;
        }
        ucs = (hi_off << 8) + 0x8140;
    } else {
        i -= 0x3E;
        if (i != 0) {
            hi_off = i / 2;
        }
        ucs = (hi_off << 8) + 0xE040;
    }
    if (i & 1) {
        ucs += 0x5F;
    } else {
        if (j >= 0x3F) {
            j++;
        }
    }
    ucs += j;
    *out1 = ucs >> 8;
    *out2 = ucs;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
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
extern const u16 D_0001ACEC[0x80];
extern const u16 D_0001ADEC[0x80];
extern const u16 D_0001AEEC[0x80];
extern const u16 D_0001AFEC[0x80];

/* one character of the OEM code page -> UTF-16LE */
void func_00010BBC(u8 c1, u8 c2, u8 *out0, u8 *out1) {
    const u16 *tbl;
    u16 w;
    u16 code;
    s32 c = c1;

    if (c2 != 0) {
        w = 0x25A0; /* no two-byte characters here: a black square */
        *out0 = w;
        *out1 = w >> 8;
        return;
    }
    code = c & 0xFF;
    if (c < 0x80) {
        *out0 = code;
        *out1 = 0;
        return;
    }
    switch (D_0001B128) {
    case 2:
        tbl = D_0001ACEC;
        break;
    case 3:
        tbl = D_0001ADEC;
        break;
    case 4:
        tbl = D_0001AEEC;
        break;
    case 5:
        tbl = D_0001AFEC;
        break;
    default:
        tbl = D_0001ACEC;
        break;
    }
    w = tbl[code - 0x80];
    if (w == 0) {
        w = 0x25A0;
    }
    *out0 = w;
    *out1 = w >> 8;
}

void func_00010C6C(u8 lo, u8 hi, u8 *out0, u8 *out1) {
    const u16 *tbl;
    u16 u;
    s32 i;
    s32 found;

    if (lo < 0x80 && hi == 0) {
        *out0 = lo;
        *out1 = 0;
        return;
    }
    u = (u16)(lo + (hi << 8));
    switch (D_0001B128) {
    case 2:
        tbl = D_0001ACEC;
        break;
    case 3:
        tbl = D_0001ADEC;
        break;
    case 4:
        tbl = D_0001AEEC;
        break;
    case 5:
        tbl = D_0001AFEC;
        break;
    default:
        tbl = D_0001ACEC;
        break;
    }
    found = 0;
    for (i = 0; i < 0x80; i++) {
        if (tbl[i] == u) {
            found = 1;
            break;
        }
    }
    if (found == 1) {
        *out0 = (u8)(i + 0x80);
    } else {
        switch (D_0001B128) {
        case 2:
        case 3:
        case 4:
            *out0 = 0xFE;
            break;
        case 5:
            *out0 = 0xBF;
            break;
        default:
            *out0 = 0xFE;
            break;
        }
    }
    *out1 = 0;
}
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

#if FW_VERSION >= 102 && FW_VERSION < 200
PfFile *func_0000F95C(const char *path, const char *mode) {
    char buf[0x104];
    s32 flags = 0;
    u16 uflags;
    PfFile *fp;
    s32 truncate;

    if (mode == NULL || *mode == '\0') {
        flags = 4;
    } else {
        if (*mode == 'c') {
            flags = 0x800;
            mode++;
        }
        switch (*mode++) {
        case 'r':
            flags |= 1;
            break;
        case 'w':
            flags |= 0x302;
            break;
        case 'a':
            flags |= 0x10A;
            break;
        default:
            D_00019E08 = 0x16;
            return NULL;
        }
        {
            s32 sawB = 0;
            while (*mode != '\0') {
                switch (*mode++) {
                case '+':
                    if (flags & 4) {
                        D_00019E08 = 0x16;
                        return NULL;
                    }
                    flags = (flags & ~3) | 4;
                    break;
                case 'b':
                    if (sawB > 0) {
                        D_00019E08 = 0x16;
                        return NULL;
                    }
                    sawB++;
                    break;
                case 'c':
                default:
                    D_00019E08 = 0x16;
                    return NULL;
                }
            }
        }
    }

    if (path == NULL || func_00004E68((char *)path) >= 0x104U) {
        D_00019E08 = 0x16;
        return NULL;
    }

    func_000079CC(buf, (char *)path);
    uflags = flags;
    fp = func_0000FD3C(buf, ((uflags & 0x300) == 0x300) ? 0x13 : 1);
    if (fp == NULL) {
        return NULL;
    }

    truncate = 0;
    if (uflags & 0x100) {
        s32 savedErr = D_00019E08;
        s32 r = func_0000B1D8(fp, 0);
        if (r != -1) {
            if (func_0000FE34((PfDirCursor *)fp) == -1) {
                func_0000B650();
                return NULL;
            }
            goto after_open;
        }
        if (D_00019E04 != 0x11) {
            func_0000B650();
            return NULL;
        }
        if (func_0000B1D8(fp, 1) == -1) {
            func_0000B650();
            return NULL;
        }
        D_00019E08 = savedErr;
        if (uflags & 0x200) {
            truncate = 1;
        }
    } else {
        if (func_0000B1D8(fp, 1) == -1) {
            func_0000B650();
            return NULL;
        }
    }

    func_00007718(fp->longName, D_00027B98, 0x100);
    {
        u8 attr = ((u8 *)fp)[0xB];
        if (attr & 0x10) {
            D_00019E08 = 0xD;
            func_0000B650();
            return NULL;
        }
        if (uflags & 6) {
            if ((attr & 0x19) || (D_000276E4->flags & 0x800)) {
                D_00019E08 = 0xD;
                func_0000B650();
                return NULL;
            }
        }
    }
    if (truncate) {
        u32 cl = fp->unk2C;
        if (cl != 0) {
            fp->unk2C = 0;
            fp->size = 0;
            if (func_00007814((PfDirCursor *)fp) == -1) {
                func_0000B650();
                return NULL;
            }
            if (func_00009DC0() == -1 || func_00009B3C(cl) == -1 || func_00009BF0() == -1) {
                D_00019E08 = D_00019E04;
                func_0000B650();
                return NULL;
            }
        }
    }

after_open:
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00009BF0() == -1 || func_00009DC0() == -1) {
            D_00019E08 = D_00019E04;
            fp->unk50 = D_00019E04;
            return NULL;
        }
    }
    func_0000FD04(fp);
    if (uflags & 8) {
        fp->pos = fp->size;
    }
    if (D_0002790C.unk18 < 2) {
        flags &= ~0x800;
    }
    fp->unk48 = flags;
    func_0000B650();
    return fp;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0000F95C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u32 func_0000FF1C(u8 *buf, u32 size, u32 count, PfFile *fp) {
    u32 curCl;
    u32 got;
    s8 mode;
    u32 clIdx;
    u32 rem;
    u32 pos;
    u32 fsize;
    u16 bps;
    u16 spc;
    u32 secOff;
    u32 byteOff;
    u32 secInCl;
    u32 total;
    u8 *dst;
    s32 ret;

    if (size == 0 || count == 0) {
        return 0;
    }
    ret = -1;
    if (func_0000ABF8(fp) == ret) {
        return 0;
    }
    ret = 0; /* not used after this: reproduces the original source */
    if (!(fp->unk48 & 5)) {
        fp->unk50 = 0xD;
        D_00019E08 = 0xD;
        func_0000B5CC();
        return 0;
    }
    if (0xFFFFFFFFU / size < count) {
        fp->unk50 = 0x16;
        D_00019E08 = 0x16;
        func_0000B5CC();
        return 0;
    }
    rem = size * count;
    pos = fp->pos;
    fsize = fp->size;
    dst = buf;
    if (pos >= fsize) {
        fp->unk50 = 0xD;
        D_00019E08 = 0xD;
        func_0000B5CC();
        return 0;
    }
    if (fsize - pos < rem) {
        rem = ((fsize - pos) / size) * size;
        if (rem == 0) {
            func_0000B5CC();
            return 0;
        }
    }
    bps = D_0002790C.bytesPerSector;
    spc = D_0002790C.sectorsPerCluster;
    secOff = pos / bps;
    byteOff = pos % bps;
    clIdx = secOff / spc;
    if (((fp->unk24 != 0) ? func_00008EFC(fp->unk24, fp->unk28, &curCl)
                          : func_00008EFC(fp->unk2C, clIdx, &curCl)) == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 0x1C;
        }
        fp->unk50 = D_00019E04;
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return 0;
    }
    secInCl = secOff % spc;
    if (secInCl == 0 && byteOff == 0 && (rem / bps) >= spc) {
        secInCl = spc;
    }
    mode = 2;
    total = 0;
    do {
        u32 sector;
        if (secInCl == spc) {
            s32 res = func_00008028(mode, rem, dst, curCl, &curCl, &got, clIdx);
            secInCl = 0;
            dst += got;
            total += got;
            rem -= got;
            if (res == -1) {
                fp->unk50 = D_00019E04;
                D_00019E08 = D_00019E04;
                break;
            }
            if (rem == 0) {
                break;
            }
        }
        mode = 0;
        sector = func_00007BB0(curCl);
        byteOff += secInCl * bps;
        if (func_00007C30(0, byteOff, rem, dst, sector, &got) == -1) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
        byteOff = 0;
        secInCl = spc;
        rem -= got;
        total += got;
        dst += got;
    } while (rem != 0);

    fp->pos += total;
    fp->unk24 = curCl;
    if (fp->pos % (bps * spc) != 0) {
        fp->unk28 = 0;
    } else {
        fp->unk28 = 1;
    }
    func_0000B5CC();
    return total / size;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_0000FF1C(u8 *buf, u32 size, u32 count, PfFile *fp) {
    u32 curCl;
    u32 got;
    s8 mode;
    u32 clIdx;
    u32 rem;
    u32 pos;
    u32 fsize;
    u16 bps;
    u16 spc;
    u32 secOff;
    u32 byteOff;
    u32 secInCl;
    u32 total;
    u8 *dst;
    s32 ret;

    if (size == 0 || count == 0) {
        return 0;
    }
    ret = -1;
    if (func_0000ABF8(fp) == ret) {
        return 0;
    }
    ret = 0; /* not used after this: reproduces the original source */
    if (!(fp->unk48 & 5)) {
        fp->unk50 = 0xD;
        D_00019E08 = 0xD;
        func_0000B5CC();
        return 0;
    }
    if (0xFFFFFFFFU / size < count) {
        fp->unk50 = 0x16;
        D_00019E08 = 0x16;
        func_0000B5CC();
        return 0;
    }
    rem = size * count;
    pos = fp->pos;
    fsize = fp->size;
    dst = buf;
    if (pos >= fsize) {
        fp->unk50 = 0xD;
        D_00019E08 = 0xD;
        func_0000B5CC();
        return 0;
    }
    if (fsize - pos < rem) {
        rem = ((fsize - pos) / size) * size;
        if (rem == 0) {
            func_0000B5CC();
            return 0;
        }
    }
    bps = D_0002790C.bytesPerSector;
    spc = D_0002790C.sectorsPerCluster;
    secOff = pos / bps;
    byteOff = pos % bps;
    clIdx = secOff / spc;
    if (((fp->unk24 != 0) ? func_00008EFC(fp->unk24, fp->unk28, &curCl)
                          : func_00008EFC(fp->unk2C, clIdx, &curCl)) == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 0x1C;
        }
        fp->unk50 = D_00019E04;
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return 0;
    }
    secInCl = secOff % spc;
    if (secInCl == 0 && byteOff == 0 && (rem / bps) >= spc) {
        secInCl = spc;
    }
    mode = 2;
    total = 0;
    do {
        u32 sector;
        if (secInCl == spc) {
            s32 res = func_00008028(mode, rem, dst, curCl, &curCl, &got, clIdx);
            secInCl = 0;
            dst += got;
            total += got;
            rem -= got;
            if (res == -1) {
                fp->unk50 = D_00019E04;
                D_00019E08 = D_00019E04;
                break;
            }
            if (rem == 0) {
                break;
            }
        }
        mode = 0;
        sector = func_00007BB0(curCl);
        byteOff += secInCl * bps;
        if (func_00007C30(0, byteOff, rem, dst, sector, &got) == -1) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
        byteOff = 0;
        secInCl = spc;
        rem -= got;
        total += got;
        dst += got;
    } while (rem != 0);

    fp->pos += total;
    fp->unk24 = curCl;
    if (fp->pos % (bps * spc) != 0) {
        fp->unk28 = 0;
    } else {
        fp->unk28 = 1;
    }
    func_0000B5CC();
    return total / size;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct PfFindRec10238 {
    s8 drive; /* 0x0 */
    char pattern[0x100]; /* 0x1 */
    u8 pad101[3];
    u32 unk104; /* 0x104 */
    u32 unk108; /* 0x108 */
    u32 unk10C; /* 0x10C */
    u32 unk110; /* 0x110 */
    u8 attrMask; /* 0x114 */
    u8 unk115; /* 0x115 */
    u8 pad116;
    u8 unk117; /* 0x117 */
    u16 wtime; /* 0x118 */
    u16 wdate; /* 0x11A */
    u32 size; /* 0x11C */
    u8 attr; /* 0x120 */
    char shortName[13]; /* 0x121 */
    char longName[0x100]; /* 0x12E */
#if FW_VERSION >= 150
    u16 longNameW[0x100]; /* 0x22E */
#endif
    s8 index; /* 0x22E */
    char path[0x105]; /* 0x22F */
    u32 unk334; /* 0x334 */
    u32 unk338; /* 0x338 */
    u16 ctime; /* 0x33C */
    u16 cdate; /* 0x33E */
    u16 adate; /* 0x340 */
    u8 ntres; /* 0x342 */
    u8 pad343;
};

#if FW_VERSION == 102
extern PfFindRec10238 *D_00027ED8;
extern char D_00027EDC[0x104];
extern char D_00027EDD[];
extern u8 D_00027DC0;
extern s8 D_000280E0;
extern char D_00027FE0[0x100];
#define PF_FIND_REC D_00027ED8
#define PF_FIND_DDC D_00027EDC
#define PF_FIND_DDD D_00027EDD
#define PF_FIND_CC0 D_00027DC0
#define PF_FIND_FLG D_000280E0
#define PF_FIND_BUF D_00027FE0
#elif FW_VERSION == 150
extern PfFindRec10238 *D_00029E1C;
extern char D_00029E20[0x104];
extern char D_00029E21[];
extern u8 D_00029D04;
extern s8 D_0002A024;
extern char D_00029F24[0x100];
#define PF_FIND_REC D_00029E1C
#define PF_FIND_DDC D_00029E20
#define PF_FIND_DDD D_00029E21
#define PF_FIND_CC0 D_00029D04
#define PF_FIND_FLG D_0002A024
#define PF_FIND_BUF D_00029F24
#elif FW_VERSION == 151
extern PfFindRec10238 *D_00029C5C;
extern char D_00029C60[0x104];
extern char D_00029C61[];
extern u8 D_00029B44;
extern s8 D_00029E64;
extern char D_00029D64[0x100];
#define PF_FIND_REC D_00029C5C
#define PF_FIND_DDC D_00029C60
#define PF_FIND_DDD D_00029C61
#define PF_FIND_CC0 D_00029B44
#define PF_FIND_FLG D_00029E64
#define PF_FIND_BUF D_00029D64
#elif FW_VERSION == 152
extern PfFindRec10238 *D_00029C9C;
extern char D_00029CA0[0x104];
extern char D_00029CA1[];
extern u8 D_00029B84;
extern s8 D_00029EA4;
extern char D_00029DA4[0x100];
#define PF_FIND_REC D_00029C9C
#define PF_FIND_DDC D_00029CA0
#define PF_FIND_DDD D_00029CA1
#define PF_FIND_CC0 D_00029B84
#define PF_FIND_FLG D_00029EA4
#define PF_FIND_BUF D_00029DA4
#else
extern PfFindRec10238 *D_00027F58;
extern char D_00027F5C[0x104];
extern char D_00027F5D[];
extern u8 D_00027E40;
extern s8 D_00028160;
extern char D_00028060[0x100];
#define PF_FIND_REC D_00027F58
#define PF_FIND_DDC D_00027F5C
#define PF_FIND_DDD D_00027F5D
#define PF_FIND_CC0 D_00027E40
#define PF_FIND_FLG D_00028160
#define PF_FIND_BUF D_00028060
#endif

#if FW_VERSION >= 150
extern u16 D_0002952C[0x100];
#endif

s32 func_00010238(char *path, s32 attr_i, PfFindRec10238 *rec){
    s32 attr = attr_i;
    char shortBuf[12];
    u32 cl;
    s32 savedCwd4;
    s32 savedCwd0;
    s32 len;

    func_0000A128();
    D_00027B98[0] = '\0';
    PF_FIND_REC = rec;
    if (__builtin_expect(path != NULL, 1)) {
        rec->drive = '\0';
        if (__builtin_expect(func_00004E68(path) >= 0x104, 0)) {
            D_00019E08 = 0x16;
            return -1;
        }
        func_000079CC(PF_FIND_DDC, path);
        if (func_0000B71C(D_00027804, PF_FIND_DDC) == -1) {
            D_00019E08 = 2;
            return -1;
        }
        len = func_00004E68(PF_FIND_DDC);
        if (__builtin_expect(PF_FIND_DDC[1] == ':', 0) && (PF_FIND_DDC[2] == '\\' || PF_FIND_DDC[2] == '/')) {
            if (__builtin_expect(len >= 0x104, 1)) {
                goto err_einval;
            }
        }
        if (__builtin_expect(PF_FIND_DDD[0] == ':', 0) && ((PF_FIND_DDD[1] != '\\') & (PF_FIND_DDD[1] != '/'))) {
            if (__builtin_expect(len + 1 >= 0x104, 1)) {
                goto err_einval;
            }
        }
        if (PF_FIND_DDC[0] == '\\' || PF_FIND_DDC[0] == '/') {
            if (len + 2 >= 0x104) {
            err_einval:
                D_00019E08 = 0x16;
                return -1;
            }
        }
        D_00019E1C = 1;
        {
            s32 r = func_000057CC(PF_FIND_DDC);
            D_00019E1C = 0;
            if (r != 0) {
                D_00019E08 = 2;
                return -1;
            }
        }
        PF_FIND_REC->attrMask = attr;
    } else {
        u8 d = (u8)rec->drive;
        D_00019E0C = d;
        if (d == 0) {
            goto err_einval;
        }
    }

    func_0000B57C();
    if (func_0000AAC4() == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000ACF8() == -1) {
        func_0000B650();
        return -1;
    }
    if ((D_000276E4->flags & 0x1000) && D_0002790C.rootCluster == 0) {
        func_0000B650();
        D_00019E08 = 2;
        return -1;
    }

    savedCwd4 = D_0001BCE8.unk4;
    savedCwd0 = D_0001BCE8.unk0;
    if (__builtin_expect(path != NULL, 1)) {
        if (__builtin_expect(func_0000AD4C() == -1, 0)) {
            D_000193F8 = D_00019E0C;
            func_00007718(D_00027804, D_000276FC, 0x104);
            func_0000B650();
            return -1;
        }
        func_00007AB4(PF_FIND_REC->path, D_000276FC, 0x104);
        if (D_00027B98[0] == '\0') {
            shortBuf[11] = '\0';
            func_00007718(shortBuf, D_00027C99, 8);
            func_00007718(shortBuf + 8, D_00027C99 + 8, 3);
            func_000117FC(PF_FIND_REC->pattern, shortBuf);
            func_00007718(D_00027934.de.name, D_00027C99, 8);
            func_00007718(D_00027934.de.ext, D_00027C99 + 8, 3);
        } else {
            func_00007718(PF_FIND_REC->pattern, D_00027B98, 0x100);
            func_00007718(&D_00027934.unk5C, D_00027B98, 0x100);
        }
        if (PF_FIND_CC0 & 0x10) {
            D_00019E08 = 2;
            D_000193F8 = D_00019E0C;
            func_00007718(D_00027804, D_000276FC, 0x104);
            func_0000B650();
            return -1;
        }
        PF_FIND_FLG = 0;
        if (__builtin_expect(func_0000BCF0() != 0, 0) && func_000118E4(path) == 0 && func_0000BBAC(D_0001BCE8.path, PF_FIND_REC->path) == 0) {
            PF_FIND_FLG = 1;
            if (!(D_000276E4->flags & 0x1000) && D_000276E4->unk1C == 0) {
                PF_FIND_REC->unk108 = (D_0001BCE8.unk8 - D_0001BCC4.rootStart) * (D_0002790C.bytesPerSector >> 5);
                D_0001BCE8.unk4 = D_000276E4->unk1C;
                D_0001BCE8.unk0 = D_000276E4->unk1C;
            } else {
                s32 cnt = 0;
                if (D_000276E4->flags & 0x1000) {
                    if (D_0001BCE8.unk0 == 0) {
                        D_0001BCE8.unk0 = D_0002790C.rootCluster;
                    }
                }
                cl = D_0001BCE8.unk0;
                while (1) {
                    if ((s32)cl == D_0001BCE8.unk4) {
                        break;
                    }
                    cnt++;
                    if (__builtin_expect(func_000086E8(cl, &cl) == -1, 0)) {
                        s32 err = D_00019E04;
                        if (err == 0) {
                            D_00019E04 = 0x1C;
                            err = 0x1C;
                        }
                        D_00019E08 = err;
                        D_000193F8 = D_00019E0C;
                        func_00007718(D_00027804, D_000276FC, 0x104);
                        func_0000B650();
                        return -1;
                    }
                }
                {
                    u32 rem = (D_0001BCE8.unk8 - D_0001BCC4.dataStart) % D_0002790C.sectorsPerCluster;
                    PF_FIND_REC->unk108 =
                        (((s32)(D_0002790C.sectorsPerCluster * D_0002790C.bytesPerSector) / 32) * cnt) +
                        ((rem * D_0002790C.bytesPerSector) >> 5);
                }
            }
        } else {
            PF_FIND_REC->unk108 = 0;
            D_0001BCE8.unk4 = D_000276E4->unk1C;
            D_0001BCE8.unk0 = D_000276E4->unk1C;
        }
        PF_FIND_REC->attrMask = attr;
        PF_FIND_REC->unk104 = PF_FIND_REC->unk108;
        PF_FIND_REC->unk115 = 1;
        PF_FIND_REC->unk117 = 1;
        func_00007718(D_00027804, D_000276FC, 0x104);
    } else {
        D_0001BCE8.unk4 = PF_FIND_REC->unk10C;
        D_0001BCE8.unk0 = PF_FIND_REC->unk110;
        PF_FIND_REC->unk117 = 0;
        PF_FIND_REC->unk115 = 0;
        D_000276E4->unk1C = PF_FIND_REC->unk10C;
    }

    D_000193F8 = D_00019E0C;
    if (func_00010A64(&D_00027934) == -1) {
        s32 err = D_00019E04;
        if (err == 0) {
            D_00019E04 = 2;
            err = 2;
        }
        if (PF_FIND_REC->unk104 != 0) {
            PF_FIND_REC->unk108 = PF_FIND_REC->unk104 - 1;
        }
        if (err == 2) {
            if (D_00027800->sector < D_0001BCC4.dataStart) {
                D_0001BCE8.unk4 = 0;
                D_0001BCE8.unk0 = 0;
            } else {
                D_0001BCE8.unk4 = ((D_00027800->sector - D_0001BCC4.dataStart) / D_0002790C.sectorsPerCluster) + 2;
                if (savedCwd4 == D_0001BCE8.unk4) {
                    D_0001BCE8.unk0 = savedCwd0;
                }
            }
        }
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }

    if (D_00027800->sector < D_0001BCC4.dataStart) {
        D_0001BCE8.unk4 = 0;
    } else {
        D_0001BCE8.unk4 = ((D_00027800->sector - D_0001BCC4.dataStart) / D_0002790C.sectorsPerCluster) + 2;
    }
    D_0001BCE8.unk8 = D_00027800->sector;
    func_00007AB4(D_0001BCE8.path, PF_FIND_REC->path, 0x104);

    PF_FIND_REC->wtime = D_00027934.de.wtime;
    PF_FIND_REC->size = D_00027934.de.size;
    PF_FIND_REC->wdate = D_00027934.de.wdate;
    PF_FIND_REC->attr = D_00027934.de.attr;
    PF_FIND_REC->index = D_00027934.index;
    PF_FIND_REC->ctime = D_00027934.de.ctime;
    PF_FIND_REC->unk334 = D_00027934.unk38;
    PF_FIND_REC->cdate = D_00027934.de.cdate;
    PF_FIND_REC->unk338 = D_00027934.unk34;
    PF_FIND_REC->adate = D_00027934.de.adate;
    PF_FIND_REC->ntres = D_00027934.de.ntres;

    func_000117FC(PF_FIND_REC->shortName, (const char *)&D_00027934);
    func_00007718(PF_FIND_REC->longName, PF_FIND_BUF, 0x100);
    if (PF_FIND_REC->longName[0] == 5) {
        PF_FIND_REC->longName[0] = (char)0xE5;
    }
#if FW_VERSION >= 150
    if (PF_FIND_REC->longName[0] == '\0') {
        PF_FIND_REC->longNameW[0] = 0;
    } else {
        func_00007718(PF_FIND_REC->longNameW, D_0002952C, sizeof(PF_FIND_REC->longNameW));
    }
#endif
    if (PF_FIND_REC->shortName[0] == 5) {
        PF_FIND_REC->shortName[0] = (char)0xE5;
    }
    if (path != NULL) {
        PF_FIND_REC->unk110 = D_0001BCE8.unk0;
    }
    func_0000B650();
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 271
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
        func_00010238((char *)arg0, arg1, (PfFindRec10238 *)arg2);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 150
s32 func_00010A64(PfDirCursor *cur) {
    char lfnBuf[0x10];
    char shortName[0x10];
    u32 clus;
    u32 n;
    s32 state;
    s32 lfnSeq;
    s32 lfnState;
    u32 numEnt;
    u32 secIdx;
    u32 numSectors;
    u32 count;
    u32 step;
    u32 perClus;
    u32 perSec;
    u32 off;
    s32 wrapped;
    u32 idx;
    u32 sector;
    u32 secInClus;
    u32 first;
    u32 j;
    FatDirEnt *ent;
    s32 skip;
    s8 c;
    s32 t;

    PF_FIND_BUF[0] = '\0';
    perSec = D_0002790C.bytesPerSector >> 5;
    perClus = D_0002790C.sectorsPerCluster * perSec;
    idx = PF_FIND_REC->unk108;
    secInClus = idx / perSec;
    wrapped = 0;
    skip = -1;
    state = 0;
    count = 0;
    lfnState = 0;
    while (1) {
        step = D_0001BCC4.rootSectors;
        if (D_0001BCE8.unk4 == 0 && (D_000276E4->flags & 0x1000)) {
            if (D_0002790C.rootCluster == 0) {
                D_00019E04 = 0xD;
                return -1;
            }
            D_0001BCE8.unk4 = D_0002790C.rootCluster;
        }
        if (D_0001BCE8.unk4 != 0) {
            if (idx % perClus == 0 && idx != 0) {
                if ((s8)PF_FIND_REC->unk115 == 0) {
                    if (func_00008EFC(D_0001BCE8.unk4, 1, &clus) == -1) {
                        return -1;
                    }
                    if (D_0001BCC4.clusterCount <= clus) {
                        if (PF_FIND_REC->unk104 == 0) {
                            return -1;
                        }
                        clus = D_0001BCE8.unk0;
                        idx = 0;
                        PF_FIND_REC->unk108 = 0;
                        count = 0;
                        lfnState = 0;
                        if (wrapped == 1) {
                            wrapped = 4;
                        } else if (wrapped == 4) {
                            return -1;
                        }
                    }
                    D_0001BCE8.unk4 = clus;
                }
            }
            sector = func_00007BB0(D_0001BCE8.unk4);
            secInClus = idx % perClus / perSec;
            numSectors = D_0002790C.sectorsPerCluster;
            sector += secInClus;
        } else {
            if (idx >= D_0002790C.rootEntries) {
                return -1;
            }
            sector = D_0001BCC4.rootStart;
            sector += idx / perSec;
            numSectors = D_0001BCC4.dataStart - sector;
            count = idx;
            secInClus = 0;
        }
        first = idx % perSec;
        n = func_00007BD4(D_00027800->sector);
        if (n > step) {
            n = step;
        }
        if (D_00027800->sector < sector && sector < D_00027800->sector + n) {
            off = sector - D_00027800->sector;
            step = n;
            first += off * perSec;
        } else {
            n = func_00007BD4(sector);
            off = 0;
            if (n < step) {
                step = n;
            }
        }
        for (secIdx = secInClus; secIdx < numSectors; secIdx += step) {
            if (PF_FIND_FLG == 1) {
                if (idx + 1 == PF_FIND_REC->unk104) {
                    return -1;
                }
            }
            if (func_00007C30(0, 0, 0, 0, sector, &n) == -1) {
                func_0000793C(&D_0001BCE8, 0, 0x214);
                return -1;
            }
            func_0000BC84();
            func_00007AB4(D_0001BCE8.path, PF_FIND_REC->path, 0x104);
            n = func_00007BD4(D_00027800->sector);
            if (n < step) {
                step = n;
            }
            numEnt = (D_0002790C.bytesPerSector >> 5) * step - first;
            ent = (FatDirEnt *)D_00027DD4 + first;
            for (j = 0; j < numEnt; j++) {
                idx++;
                if (PF_FIND_FLG == 1) {
                    if (idx == PF_FIND_REC->unk104) {
                        return -1;
                    }
                    if ((s8)PF_FIND_REC->unk115 == 1) {
                        PF_FIND_REC->unk104++;
                        PF_FIND_REC->unk115 = 0;
                    }
                } else {
                    PF_FIND_REC->unk115 = 0;
                }
                c = ent->name[0];
                if (PF_FIND_FLG == 1 && (s8)PF_FIND_REC->unk117 == 1 && wrapped == 0) {
                    if (skip == -1) {
                        if (c != (char)0xE5 && c != 0 && PF_FIND_REC->unk104 != 0) {
                            if ((s8)ent->attr == 0xF) {
                                if (!(c & 0x40)) {
                                    skip = c & ~0x40;
                                    skip++;
                                    if ((u32)skip < numEnt) {
                                        ent += skip;
                                        c = ent->name[0];
                                        count += skip;
                                        j += skip;
                                        idx += skip;
                                        PF_FIND_REC->unk104 += skip;
                                    } else {
skip = -1;
j = numEnt;
count += numEnt;
idx += numEnt;
                                        break;
                                    }
                                } else {
                                    skip = 0;
                                }
                            } else {
                                ent++;
                                c = ent->name[0];
                                count++;
                                PF_FIND_REC->unk104++;
                                j++;
                                skip = 1;
                                idx++;
                            }
                        } else {
                            skip = 0;
                        }
                    }
                } else if (skip == -1) {
                    skip = 0;
                }
                if (wrapped == 0) {
                    wrapped = 1;
                }
                if (c != (char)0xE5) {
                    if (c == 0) {
                        state = 2;
                        if (PF_FIND_REC->unk104 == 0) {
                            goto fail; /* shares the return at the end of the loop */
                        }
                        break;
                    }
                    if (PF_FIND_REC->unk108 < idx) {
                        if ((s8)ent->attr == 0xF) {
                            if (c & 0x40) {
                                lfnState = 1;
                                lfnSeq = c & ~0x40;
                                cur->unk34 = sector + j / (D_0002790C.bytesPerSector >> 5);
                                lfnBuf[0] = '\0';
                                PF_FIND_BUF[0] = '\0';
#if FW_VERSION >= 150
                                func_0000793C(D_0002952C, 0, sizeof(D_0002952C));
#endif
                            }
                            if (lfnState == 1) {
#if FW_VERSION >= 150
                                func_00008274((u8 *)ent, (u8 *)PF_FIND_BUF, 1, (s8 *)lfnBuf);
#else
                                func_000070E0(ent, PF_FIND_BUF, 1, lfnBuf);
#endif
                                if ((c & ~0x40) == 1 && lfnSeq == 1) {
                                    lfnState = 2;
                                }
                                lfnSeq--;
                            }
                        } else {
                            if (lfnState != 2) {
                                PF_FIND_BUF[0] = '\0';
                                lfnState = 0;
                            }
                            func_000117FC(shortName, (const char *)ent);
                            if (PF_FIND_BUF[0] != '\0') {
                                t = func_00011430(PF_FIND_REC->pattern, PF_FIND_BUF, 0);
                                if (t != 0) {
                                    t = func_00011430(PF_FIND_REC->pattern, shortName, 1);
                                }
                            } else {
                                t = func_00011430(PF_FIND_REC->pattern, shortName, 1);
                            }
                            if (t == 0) {
                                if ((s8)(ent->attr & PF_FIND_REC->attrMask & ~0x20) != 0 || (s8)ent->attr == 0x20 || (s8)PF_FIND_REC->attrMask < 0 || (s8)ent->attr == (s8)PF_FIND_REC->attrMask) {
                                    state = 1;
                                    break;
                                }
                            }
                            PF_FIND_BUF[0] = '\0';
                            lfnState = 0;
                        }
                    }
                }
                ent++;
                count++;
                if (D_0001BCE8.unk4 == 0 && count >= D_0002790C.rootEntries && !(D_000276E4->flags & 0x1000)) {
                    state = 2;
                    if (PF_FIND_REC->unk104 == 0) {
                    fail:
                        return -1;
                    }
                    break;
                }
            }
            if (state == 1) {
                break;
            }
            sector += step - off;
            off = 0;
            first = 0;
            if (state == 2) {
                count = 0;
                PF_FIND_REC->unk108 = 0;
                lfnState = 0;
                idx = 0;
                secIdx = 0;
                if (wrapped == 1) {
                    wrapped = 4;
                    /* Redundant: secIdx is 0 here. The compiler drops this test only after register allocation, and the registers
                       after it show that a test of a stack variable without visible effect stood here (1.00 to 1.50). Which
                       variable it tested is inferred. */
                    if (secIdx >= numSectors) {
                        secIdx = 0;
                    }
                } else if (wrapped == 4) {
                    return -1;
                }
                if (D_0001BCE8.unk0 == 0) {
                    D_0001BCE8.unk4 = 0;
                    if (D_000276E4->flags & 0x1000) {
                        sector = func_00007BB0(D_0002790C.rootCluster);
                    } else {
                        sector = D_0001BCC4.rootStart;
                    }
                } else {
                    D_0001BCE8.unk4 = D_0001BCE8.unk0;
                    sector = func_00007BB0(D_0001BCE8.unk0);
                }
                step = D_0001BCC4.rootSectors;
                state = 0;
                j = numEnt;
            }
        }
        if (j != numEnt) {
            break;
        }
    }
    func_00007718(cur, ent, 0x20);
    sector = (u32)ent - D_00027DD4;
    D_00027934.unk38 = D_00027934.sector + sector / D_0002790C.bytesPerSector;
    D_00027934.index = (sector % D_0002790C.bytesPerSector) >> 5;
    if (D_000276E4->flags & 0x1000) {
        cur->unk2C = cur->de.clusterLo + (cur->de.clusterHi << 16);
    } else {
        cur->unk2C = cur->de.clusterLo;
    }
    PF_FIND_REC->drive = D_000193F8;
    PF_FIND_REC->unk108 = idx;
    PF_FIND_REC->unk10C = D_0001BCE8.unk4;
    return 0;
}
#elif FW_VERSION >= 151 && FW_VERSION < 271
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

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00011430(const char *pat, const char *str, s32 arg2){
    s8 mode = (s8)arg2;
    s32 matched = 0;
    s32 starPatIdx = -1;
    s32 starStrIdx = -1;
    s32 starMode = 0;
    s32 savedCh = 0;
    s32 dotCount = 0;
    s32 pi = 0;
    s32 si = 0;
    s8 pc, sc;

    do {
        s8 c = pat[pi++];
        if (c == '.') {
            dotCount++;
        }
        if (c == '\0') {
            break;
        }
    } while (1);

    pi = 0;
    do {
        pc = func_00004BBC(pat[pi]);
        sc = func_00004BBC(str[si]);
        if (sc == 0) {
            if (pc == '.' && dotCount < 2) {
                pi++;
                continue;
            }
        }
        if (pc == '*') {
            pi++;
            starPatIdx = pi;
            starStrIdx = si;
            matched = 0;
            if (pat[pi] == '\0') {
                return 0;
            }
            starMode = 1;
            if (mode == 1 && dotCount < 2 && pat[pi] == '.') {
                pi++;
                do {
                    if (str[si] == '.') {
                        si++;
                        starMode = 0;
                        break;
                    }
                    starMode = 2;
                    if (str[si] == '\0') {
                        break;
                    }
                    si++;
                } while (1);
            }
        } else if (pc == '?'
                   || (!func_0000A7C0((const u8 *)&pat[pi]) && !func_0000A7C0((const u8 *)&str[si]) && pc == sc)
                   || (func_0000A7C0((const u8 *)&pat[pi]) == 1 && func_0000A7C0((const u8 *)&str[si]) == 1
                       && pat[pi] == str[si] && pat[pi + 1] == str[si + 1])) {
            if (matched == 0) {
                if ((pat[pi + 1] == '\0' && func_0000A7C0((const u8 *)&pat[pi]) == 0)
                    || (pat[pi + 2] == '\0' && func_0000A7C0((const u8 *)&pat[pi]) == 1)) {
                    if (pat[pi] != '?') {
                        if (str[si + 2] != '\0' && func_0000A7C0((const u8 *)&str[si]) == 1) {
                            pi -= 2;
                        }
                        pc = 1;
                    }
                }
                matched = 1;
                starPatIdx = pi;
                starStrIdx = si;
                if (starMode == 1) {
                    savedCh = sc;
                }
            } else {
                if (pat[pi + 1] == '\0') {
                    if (str[si + 1] == '\0') {
                        return 0;
                    }
                    if (savedCh == sc) {
                        pi--;
                    } else {
                        savedCh = 0;
                    }
                }
            }
            if (func_0000A7C0((const u8 *)&pat[pi]) == 1) {
                pi++;
            }
            if (func_0000A7C0((const u8 *)&str[si]) == 1) {
                si++;
            }
            pi++;
            si++;
        } else {
            if (matched == 1) {
                if (starMode == 0) {
                    return -1;
                }
                si = starStrIdx;
                pi = starPatIdx;
                pc = 1;
                matched = 0;
            } else if (starPatIdx == -1) {
                return -1;
            }
            if (func_0000A7C0((const u8 *)&str[si]) == 1) {
                si++;
            }
            if (starMode == 2 || starMode == 0) {
                return -1;
            }
            si++;
        }
        if (pc == 0) {
            break;
        }
        if (sc == 0 && starMode != 2) {
            return -1;
        }
    } while (1);
    if (sc != 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00011430(const char *pat, const char *str, s32 arg2){
    s8 mode = (s8)arg2;
    s32 matched = 0;
    s32 starPatIdx = -1;
    s32 starStrIdx = -1;
    s32 starMode = 0;
    s32 savedCh = 0;
    s32 dotCount = 0;
    s32 pi = 0;
    s32 si = 0;
    s8 pc, sc;

    do {
        s8 c = pat[pi++];
        if (c == '.') {
            dotCount++;
        }
        if (c == '\0') {
            break;
        }
    } while (1);

    pi = 0;
    do {
        pc = func_00004BBC(pat[pi]);
        sc = func_00004BBC(str[si]);
        if (sc == 0) {
            if (pc == '.' && dotCount < 2) {
                pi++;
                continue;
            }
        }
        if (pc == '*') {
            pi++;
            starPatIdx = pi;
            starStrIdx = si;
            matched = 0;
            if (pat[pi] == '\0') {
                return 0;
            }
            starMode = 1;
            if (mode == 1 && dotCount < 2 && pat[pi] == '.') {
                pi++;
                do {
                    if (str[si] == '.') {
                        si++;
                        starMode = 0;
                        break;
                    }
                    starMode = 2;
                    if (str[si] == '\0') {
                        break;
                    }
                    si++;
                } while (1);
            }
        } else if (pc == '?'
                   || (!func_0000A7C0((const u8 *)&pat[pi]) && !func_0000A7C0((const u8 *)&str[si]) && pc == sc)
                   || (func_0000A7C0((const u8 *)&pat[pi]) == 1 && func_0000A7C0((const u8 *)&str[si]) == 1
                       && pat[pi] == str[si] && pat[pi + 1] == str[si + 1])) {
            if (matched == 0) {
                if ((pat[pi + 1] == '\0' && func_0000A7C0((const u8 *)&pat[pi]) == 0)
                    || (pat[pi + 2] == '\0' && func_0000A7C0((const u8 *)&pat[pi]) == 1)) {
                    if (pat[pi] != '?') {
                        if (str[si + 2] != '\0' && func_0000A7C0((const u8 *)&str[si]) == 1) {
                            pi -= 2;
                        }
                        pc = 1;
                    }
                }
                matched = 1;
                starPatIdx = pi;
                starStrIdx = si;
                if (starMode == 1) {
                    savedCh = sc;
                }
            } else {
                if (pat[pi + 1] == '\0') {
                    if (str[si + 1] == '\0') {
                        return 0;
                    }
                    if (savedCh == sc) {
                        pi--;
                    } else {
                        savedCh = 0;
                    }
                }
            }
            if (func_0000A7C0((const u8 *)&pat[pi]) == 1) {
                pi++;
            }
            if (func_0000A7C0((const u8 *)&str[si]) == 1) {
                si++;
            }
            pi++;
            si++;
        } else {
            if (matched == 1) {
                if (starMode == 0) {
                    return -1;
                }
                si = starStrIdx;
                pi = starPatIdx;
                pc = 1;
                matched = 0;
            } else if (starPatIdx == -1) {
                return -1;
            }
            if (func_0000A7C0((const u8 *)&str[si]) == 1) {
                si++;
            }
            if (starMode == 2 || starMode == 0) {
                return -1;
            }
            si++;
        }
        if (pc == 0) {
            break;
        }
        if (sc == 0 && starMode != 2) {
            return -1;
        }
    } while (1);
    if (sc != 0) {
        return -1;
    }
    return 0;
}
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

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000117FC(char *dst, const char *entry) {
    s32 i;
    s32 spaceStart = -1;

    for (i = 0; i < 11; i++) {
        if (entry[i] != ' ') {
            if (i == 8 && !(entry[11] & 8)) {
                *dst++ = '.';
                spaceStart = -1;
            } else if (spaceStart != -1) {
                for (; spaceStart < i; spaceStart++) {
                    if (spaceStart == 8 && !(entry[11] & 8)) {
                        *dst++ = '.';
                    }
                    *dst++ = entry[spaceStart];
                }
                spaceStart = -1;
            }
            *dst++ = entry[i];
        } else {
            if (spaceStart == -1 || i == 8) {
                spaceStart = i;
            }
        }
    }
    *dst = '\0';
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_000117FC(char *dst, const char *entry) {
    s32 i;
    s32 spaceStart = -1;

    for (i = 0; i < 11; i++) {
        if (entry[i] != ' ') {
            if (i == 8 && !(entry[11] & 8)) {
                *dst++ = '.';
                spaceStart = -1;
            } else if (spaceStart != -1) {
                for (; spaceStart < i; spaceStart++) {
                    if (spaceStart == 8 && !(entry[11] & 8)) {
                        *dst++ = '.';
                    }
                    *dst++ = entry[spaceStart];
                }
                spaceStart = -1;
            }
            *dst++ = entry[i];
        } else {
            if (spaceStart == -1 || i == 8) {
                spaceStart = i;
            }
        }
    }
    *dst = '\0';
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00011910(PfFile *file, s32 offset, s32 whence) {
    s32 i;
    u32 newPos;
    PfDrive *drv;
    PfGeometry *geom;
    u32 clusBytes;
    u32 curClus;
    u32 newClus;

    func_0000A128();
    for (i = 0; i < 10; i++) {
        if (file == &D_0001BEFC[i]) {
            break;
        }
    }
    if (i == 10) {
        D_00019E08 = 9;
        return -1;
    }
    if (file->flags >= 0) {
        file->unk50 = 9;
        D_00019E08 = 9;
        return -1;
    }
    if (whence == 1) {
        newPos = file->pos;
    } else if (whence == 0) {
        newPos = 0;
    } else if (whence == 2) {
        newPos = file->size;
    } else {
        file->unk50 = 0x16;
        D_00019E08 = 0x16;
        return -1;
    }
    if (offset >= 0) {
        if (~newPos < (u32)offset) {
            file->unk50 = 0x16;
            D_00019E08 = 0x16;
            return -1;
        }
        newPos += offset;
    } else {
        u32 neg = (~(u32)offset & 0x7FFFFFFF) + 1;
        if (newPos < neg) {
            file->unk50 = 0x16;
            D_00019E08 = 0x16;
            return -1;
        }
        newPos -= neg;
    }
    drv = D_00027CC8[file->drive - 'A'];
    geom = drv->geometry;
    clusBytes = geom->bytesPerSector * geom->sectorsPerCluster;
    if (file->pos == 0) {
        curClus = 0;
    } else if (file->unk24 != 0) {
        curClus = file->pos / clusBytes - file->unk28;
    } else {
        curClus = (file->pos - 1) / clusBytes;
    }
    newClus = newPos / clusBytes;
    if (newClus < curClus) {
        file->unk24 = 0;
    } else if (curClus < newClus) {
        file->unk28 = newClus - curClus;
    } else {
        file->unk28 = 0;
    }
    file->pos = newPos;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00011910(PfFile *file, s32 offset, s32 whence) {
    s32 i;
    u32 newPos;
    PfDrive *drv;
    PfGeometry *geom;
    u32 clusBytes;
    u32 curClus;
    u32 newClus;

    func_0000A128();
    for (i = 0; i < 10; i++) {
        if (file == &D_0001BEFC[i]) {
            break;
        }
    }
    if (i == 10) {
        D_00019E08 = 9;
        return -1;
    }
    if (file->flags >= 0) {
        file->unk50 = 9;
        D_00019E08 = 9;
        return -1;
    }
    if (whence == 1) {
        newPos = file->pos;
    } else if (whence == 0) {
        newPos = 0;
    } else if (whence == 2) {
        newPos = file->size;
    } else {
        file->unk50 = 0x16;
        D_00019E08 = 0x16;
        return -1;
    }
    if (offset >= 0) {
        if (~newPos < (u32)offset) {
            file->unk50 = 0x16;
            D_00019E08 = 0x16;
            return -1;
        }
        newPos += offset;
    } else {
        u32 neg = (~(u32)offset & 0x7FFFFFFF) + 1;
        if (newPos < neg) {
            file->unk50 = 0x16;
            D_00019E08 = 0x16;
            return -1;
        }
        newPos -= neg;
    }
    drv = D_00027CC8[file->drive - 'A'];
    geom = drv->geometry;
    clusBytes = geom->bytesPerSector * geom->sectorsPerCluster;
    if (file->pos == 0) {
        curClus = 0;
    } else if (file->unk24 != 0) {
        curClus = file->pos / clusBytes - file->unk28;
    } else {
        curClus = (file->pos - 1) / clusBytes;
    }
    newClus = newPos / clusBytes;
    if (newClus < curClus) {
        file->unk24 = 0;
    } else if (curClus < newClus) {
        file->unk28 = newClus - curClus;
    } else {
        file->unk28 = 0;
    }
    file->pos = newPos;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00011910);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 150
u32 func_00011AB4(u8 *buf, u32 size, u32 count, PfFile *fp) {
    u32 clus = 0;
    u32 max;
    u32 got = 0;
    u32 curCl;
    u32 n;
    u32 next;
    u8 *src;
    u32 startClus;
    u32 end;
    u32 total;
    u32 oldSize;
    s8 mode;
    u32 secOff;
    u32 clIdx;
    u32 len;
    u16 bps;
    u16 spc;
    u32 clusBytes;
    u32 pos;
    u32 sec;
    u32 allocEnd;
    u32 cl;
    u32 idx;
    u32 last;
    u32 sector;
    u32 need;
    u32 limit;      /* reused for the cluster count: reproduces the original source */
    s32 ret;

    if (size == 0 || count == 0) {
        return 0;
    }
    if (func_0000ABF8(fp) == -1) {
        return 0;
    }
    if (!(fp->unk48 & 6) || (fp->attr & 0x19) || (D_000276E4->flags & 0x800)) {
        fp->unk50 = 0xD;
        D_00019E08 = 0xD;
        func_0000B5CC();
        return 0;
    }
    max = 0xFFFFFFFF;
    max /= size;
    if (max < count) {
        fp->unk50 = 0x16;
        D_00019E08 = 0x16;
        func_0000B5CC();
        return 0;
    }
    len = size * count;
    spc = D_0002790C.sectorsPerCluster;
    bps = D_0002790C.bytesPerSector;
    src = buf;
    oldSize = fp->size;
    clusBytes = bps * spc;
    if (fp->unk48 & 8) {
        if (oldSize != fp->pos) {
            fp->unk24 = 0;
            fp->unk28 = 0;
        }
        fp->pos = oldSize;
    }
    pos = fp->pos;
    if (~pos < len) {
        len = ~pos;
    }
    end = pos + len;
    n = 0;
    if (oldSize % clusBytes != 0) {
        n = 1;
    }
    startClus = fp->unk2C;
    allocEnd = (oldSize / clusBytes + n) * clusBytes;
    if (allocEnd == 0) {
        if (fp->unk48 & 0x800) {
            if ((D_00019E18[D_00019E0C - 'A'] & 0x7FFFFFFF) == 0 && D_00019E18[D_00019E0C - 'A'] < 0) {
                fp->unk50 = 0x1C;
                D_00019E08 = 0x1C;
                func_0000B5CC();
                return 0;
            }
            ret = func_00009398(&clus);
        } else {
            ret = func_000090A8(0, &clus);
        }
        if (ret == -1) {
            D_00019E04 = 0x1C;
            fp->unk50 = 0x1C;
            D_00019E08 = 0x1C;
            func_0000B5CC();
            return 0;
        }
        if (func_00008954(clus, 0xFFFFFFF) == -1) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
        fp->unk2C = clus;
        fp->clusterLo = clus;
        fp->clusterHi = clus >> 16;
        if (fp->unk48 & 0x800) {
            PF_CL_HINT[D_00019E0C - 'A'] = (clus / D_0002790C.unk18 + 1) * D_0002790C.unk18;
        } else {
            PF_CL_HINT[D_00019E0C - 'A'] = clus + 1;
        }
        allocEnd = clusBytes;
    }
    if (allocEnd < end) {
        u32 lastIdx;

        lastIdx = (allocEnd - 1) / bps / spc;
        if (fp->unk24 != 0) {
            idx = fp->pos / clusBytes - fp->unk28;
            cl = fp->unk24;
        } else {
            idx = 0;
            cl = fp->unk2C;
        }
        idx = lastIdx - idx;
        if (func_00008EFC(cl, idx, &clus) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
        need = (end - allocEnd) / clusBytes + ((end - allocEnd) % clusBytes != 0);
        if (fp->unk48 & 0x800) {
            if ((D_00019E18[D_00019E0C - 'A'] & 0x7FFFFFFF) == 0 && D_00019E18[D_00019E0C - 'A'] < 0 && fp->unk40 == 0) {
                fp->unk50 = 0x1C;
                D_00019E08 = 0x1C;
                func_0000B5CC();
                return 0;
            }
            ret = func_000096A8(clus, need, &max, &got);
        } else {
            ret = func_000095BC(clus, need, &max, &got);
        }
        if (ret == -1 && got == 0 && startClus != 0) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
        if (need != got) {
            len -= (need - got) * clusBytes;
            if (end % clusBytes != 0) {
                len += clusBytes - end % clusBytes;
            }
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
        }
    }
    sec = pos / bps;
    secOff = pos % bps;
    clIdx = sec / spc;
    pos = secOff;
    total = 0;
    {
        s32 res;    /* own block: the only matching form */

        if (fp->unk24 != 0) {
            cl = fp->unk24;
            idx = fp->unk28;
        } else {
            cl = fp->unk2C;
            idx = clIdx;
        }
        res = func_00008EFC(cl, idx, &curCl);
        if (res == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            if (startClus != 0) {
                if (got != 0) {
                    if (func_00008EFC(clus, 1, &max) != res) {
                        func_00008954(clus, 0xFFFFFFF);
                        func_00009B3C(max);
                    }
                }
            } else {
                func_00009B3C(fp->unk2C);
                fp->unk2C = 0;
            }
            func_0000B5CC();
            return 0;
        }
    }
    sec = sec % spc;
    if (sec == 0 && secOff == 0) {
        if (len / bps >= spc) {
            sec = spc;
        }
    }
    func_00009F90((FatDirEnt *)fp, 2);
    mode = 3;
    do {
        if ((u16)sec == spc) {
            ret = func_00008028(mode, len, src, curCl, &curCl, &n, clIdx);
            sec = 0;
            src += n;
            total += n;
            len -= n;
            if (ret == -1) {
                break;
            }
        }
        mode = 1;
        if (len == 0) {
            break;
        }
        sector = func_00007BB0(curCl);
        pos += sec * bps;
        ret = func_00007C30(1, pos, len, src, sector, &n);
        pos = 0;
        sec = spc;
        total += n;
        src += n;
        len -= n;
        if (len == 0) {
            break;
        }
    } while (ret != -1);

    if (ret == -1) {
        ret = 0;
        if ((fp->size | total) == 0) {
            next = 0;
        } else if (fp->size >= fp->pos + total) {
            if (fp->size >= fp->pos + total + len) {
                next = 0;
            } else {
                last = fp->size - 1;
                limit = last / clusBytes;
                next = limit;
                if (last % clusBytes != 0) {
                    next = limit + 1;
                }
            }
        } else {
            last = fp->pos + total - 1;
            limit = last / clusBytes;
            next = limit;
            if (last % clusBytes != 0) {
                next = limit + 1;
            }
        }
        if (next != 0) {
            if (startClus == 0) {
                startClus = clus;
            }
            ret = func_00008EFC(startClus, next - 1, &clus);
            if (D_000276E4->flags & 0x1000) {
                limit = 0xFFFFFF8;
            } else {
                limit = (D_000276E4->flags & 0x8000) ? 0xFFF8 : 0xFF8;
            }
            if (clus < limit) {
                if (ret == 0) {
                    ret = func_000086E8(clus, &next);
                    if (ret == 0) {
                        ret = func_00008954(clus, 0xFFFFFFF);
                    }
                }
            } else {
                next = 0;
            }
        } else {
            next = clus;
        }
        if (ret == 0 && next != 0) {
            ret = func_00009B3C(next);
            if (fp->unk2C == next) {
                fp->unk2C = 0;
                fp->clusterLo = 0;
                fp->clusterHi = 0;
            }
        }
        if (ret != 0) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_00009BF0();
            func_0000B5CC();
            return 0;
        }
        curCl = 0;
        fp->unk50 = D_00019E04;
        D_00019E08 = D_00019E04;
    }
    pos = fp->pos + total;
    fp->unk24 = curCl;
    if (pos % clusBytes != 0) {
        fp->unk28 = 0;
    } else {
        fp->unk28 = 1;
    }
    if (oldSize < pos) {
        fp->size = pos;
    }
    fp->pos = pos;
    fp->attr |= 0x20;
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00009DC0() == -1 || func_00009BF0() == -1) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
    }
    D_00027800 = &D_00027934;
    D_00027DD4 = D_00027934.unk58;
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00007814((PfDirCursor *)fp) == -1) {
            fp->flags |= 1;
            fp->unk50 = D_00019E08;
            func_0000B5CC();
            return 0;
        }
        fp->flags &= ~1;
        if (func_00009DC0() == -1) {
            fp->unk50 = D_00019E04;
            D_00019E08 = D_00019E04;
            func_0000B5CC();
            return 0;
        }
    } else {
        fp->flags |= 1;
    }
    func_0000B5CC();
    return total / size;
}
#elif FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00011AB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
s32 func_00012480(const char *path) {
    u8 flagsBuf[0x10];
    char pathBuf[0x110];
    u8 outBuf[0x10];
    char *p;
    s32 ret;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(pathBuf, path);
    if (func_0000B71C(D_00027804, pathBuf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(pathBuf, 3) == -1) {
        return -1;
    }
    if (D_00027B98[0] == 0) {
        p = D_00027C99;
        func_00007718(D_00027934.de.name, p, 8);
        p += 8;
        func_00007718(D_00027934.de.ext, p, 3);
        D_00027934.unk5C = 0;
    } else {
        func_00007718(&D_00027934.unk5C, D_00027B98, 0x100);
        if (D_00027C98.kind == 1) {
            func_00007718(&D_00027934.de, D_00027C98.name, 11);
        }
    }
    func_00006148(D_00027C99, outBuf, flagsBuf);
    if (flagsBuf[0] & 2) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    func_00007AB4(D_00027934.path, D_000276FC, 0x104);
    if (D_00027B98[0] != 0) {
        ret = func_00006414(&D_00027934, D_00027B98, 5, 0);
    } else {
        ret = func_00006414(&D_00027934, D_00027CCC, 3, 0);
    }
    if (ret == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 2;
        }
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (D_00027934.de.attr & 0x19) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    D_00027934.de.name[0] = (char)0xE5;
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000A460(D_00027934.index, D_00027934.unk38, D_00027934.unk34, 0, 0) == -1) {
        func_0000B650();
        return -1;
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (D_00027934.unk2C != 0) {
        if (func_00009B3C(D_00027934.unk2C) == -1) {
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }
    ret = func_00009BF0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00012788(void) {
    char shortName[0x10];
    char *name;
    char *p;
    char *q;
    s32 i;
    s32 mb;

    p = (char *)&D_000193FE;
    name = D_00027B98;
    q = D_00027804;
    if (D_00027B98[0] == '\0') {
        func_000117FC(shortName, (const char *)&D_00027934);
        name = shortName;
    }
    for (i = 0; i < 11; i++) {
        mb = 0;
        while (1) {
            if ((s8)D_000193FC != (s8)D_000193F8 && i == 0) {
                break;
            }
            if (*p++ != '\\') {
                break;
            }
            if (*q++ != '\\') {
                break;
            }
            if (*q == '\0') {
                q = name;
            }
            if (*p == '\0') {
                break;
            }
            while (1) {
                if (mb == 0) {
                    if (func_0000A7C0((const u8 *)p) != 0) {
                        mb = 1;
                    } else if (*p == '\\') {
                        if (*q == '\0') {
                            return 1;
                        }
                        break;
                    }
                } else {
                    mb = 0;
                }
                if (*p != *q && *q != 5) {
                    break;
                }
                p++;
                q++;
            }
        }
        while (i < 10) {
            PfFile *f = &D_0001BEFC[i];
            if ((s8)f->unk54 != 0 && (s8)D_000193F8 == f->drive) {
                p = f->path;
                q = D_00027804;
                break;
            }
            i++;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00012788(void) {
    char shortName[0x10];
    char *name;
    char *p;
    char *q;
    s32 i;
    s32 mb;

    p = (char *)&D_000193FE;
    name = D_00027B98;
    q = D_00027804;
    if (D_00027B98[0] == '\0') {
        func_000117FC(shortName, (const char *)&D_00027934);
        name = shortName;
    }
    for (i = 0; i < 11; i++) {
        mb = 0;
        while (1) {
            if ((s8)D_000193FC != (s8)D_000193F8 && i == 0) {
                break;
            }
            if (*p++ != '\\') {
                break;
            }
            if (*q++ != '\\') {
                break;
            }
            if (*q == '\0') {
                q = name;
            }
            if (*p == '\0') {
                break;
            }
            while (1) {
                if (mb == 0) {
                    if (func_0000A7C0((const u8 *)p) != 0) {
                        mb = 1;
                    } else if (*p == '\\') {
                        if (*q == '\0') {
                            return 1;
                        }
                        break;
                    }
                } else {
                    mb = 0;
                }
                if (*p != *q && *q != 5) {
                    break;
                }
                p++;
                q++;
            }
        }
        while (i < 10) {
            PfFile *f = &D_0001BEFC[i];
            if ((s8)f->unk54 != 0 && (s8)D_000193F8 == f->drive) {
                p = f->path;
                q = D_00027804;
                break;
            }
            i++;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00012788);
#endif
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

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00012964(char *oldPath, char *newPath) {
    u8 kind;
    char savedShort[0x10];
    FatDirEnt savedDe;
    char oldBuf[0x110];
    char newBuf[0x110];
    char *paths[2];
    s32 nameIdx;
    s32 oldLfnCnt;
    s32 newLfnCnt;
    s32 oldIndex;
    s32 oldSec;
    s32 dirClus;
    s32 i;
    s32 ret;
    s32 notFound;
    s32 clus;
    s8 index;
    s32 sec;
    s8 pos;
    s8 c;
    s8 index2;
    s32 clus2;
    s32 sec2;
    s8 type;
    char *p;

    paths[0] = oldPath;
    paths[1] = newPath;
    for (i = 0; i < 2; i++) {
        if (paths[i] == NULL || (u32)func_00004E68(paths[i]) >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    paths[0] = oldBuf;
    paths[1] = newBuf;
    func_000079CC(paths[0], oldPath);
    func_000079CC(paths[1], newPath);
    if (oldBuf[0] == '\0' || newBuf[0] == '\0') {
        D_00019E08 = 2;
        func_0000B650();
        return -1;
    }
    if (func_0000B71C(D_00027804, paths[0]) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    i = func_00004E68(paths[1]);    /* i reused as the length: reproduces the original source */
    pos = i;
    p = paths[1];
    while (i != 0) {
        if (func_0000A7C0((const u8 *)p) != 0) {
            p++;
            i--;
        } else if (*p == '\\') {
            break;
        }
        i--;
        p++;
    }
    if (i != 0) {
        /* the new name has a directory part: "path." */
        paths[1][pos] = '.';
        paths[1][pos + 1] = '\0';
        if (func_0000B71C(D_00027804, paths[1]) == -1) {
            D_00019E08 = 2;
            return -1;
        }
    }
    if (func_0000B440(oldBuf, 3) == -1) {
        return -1;
    }
    oldLfnCnt = 0;
    newLfnCnt = 0;
    for (i = 0; i < 2; i++) {
        if (i == 1) {
            if (func_00007A5C(D_00027804, D_000276FC) != 0 || (s8)D_000193F8 != D_00019E0C) {
                D_00019E08 = 0x16;
                func_0000B650();
                return -1;
            }
        }
        if (i == 0) {
            if (D_00027B98[0] == '\0') {
                func_00007718(D_00027934.de.name, D_00027C99, 8);
                func_00007718(D_00027934.de.ext, D_00027C99 + 8, 3);
                D_00027934.unk5C = 0;
            } else {
                func_00007718(&D_00027934.unk5C, D_00027B98, 0x100);
                if (D_00027C98.kind == 1) {
                    func_00007718(D_00027934.de.name, D_00027C98.name, 8);
                    func_00007718(D_00027934.de.ext, D_00027C98.ext, 3);
                }
            }
        }
        func_00006148(D_00027C99, &nameIdx, &kind);
        if (kind & 2) {
            if (i == 0) {
                D_00019E08 = 0xD;
            } else {
                D_00019E08 = 0x11;
            }
            func_0000B650();
            return -1;
        }
        func_00007AB4(D_00027934.path, D_000276FC, 0x104);
        if (D_00027B98[0] == '\0' || (i == 0 && (((u8 *)D_00027C99)[-1] & 1) != 0)) {
            ret = func_00006414(&D_00027934, D_00027B98, 3, 0);
            if (ret == -1) {
                if (i == 0) {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 2;
                    }
                } else {
                    if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, 0, 0) == -1) {
                        func_0000B650();
                        return -1;
                    }
                    ret = func_00007814(&D_00027934);
                }
                if (ret != 0) {
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
            } else if (i == 1) {
                if (oldSec == D_00027934.unk38 && oldIndex == D_00027934.index) {
                    if (func_00007814(&D_00027934) == -1) {
                        func_0000B650();
                        return -1;
                    }
                    if (newLfnCnt < oldLfnCnt) {
                        if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, oldLfnCnt, newLfnCnt) == -1) {
                            func_0000B650();
                            return -1;
                        }
                    }
                } else {
                    if (func_00012710(i) != 0) {
                        return -1;
                    }
                }
            } else {
                if (func_00012710(i) != 0) {
                    return -1;
                }
            }
        } else {
            clus = D_00027934.unk34;
            notFound = func_00006414(&D_00027934, D_00027B98, 5, 0) == -1;
            if (i == 0) {
                if (notFound) {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 2;
                    }
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
                if (func_00012710(i) != 0) {
                    return -1;
                }
            } else {
                if (notFound || (oldSec == D_00027934.unk38 && oldIndex == D_00027934.index)) {
                    if (oldLfnCnt < newLfnCnt) {
                        func_00007718(&savedDe, &D_00027934, 0x20);
                        if (func_00006414(&D_00027934, D_00027B98, 8, (s8)newLfnCnt) == -1) {
                            if (D_00019E04 == 0) {
                                D_00019E04 = 0x1C;
                            }
                            func_00012710(i);
                            return -1;
                        }
                        index = D_00027934.index;
                        sec = D_00027934.unk38;
                        c = D_00027934.de.name[0];
                        if (func_0000A460(oldIndex, oldSec, dirClus, 0, 0) == -1) {
                            func_0000B650();
                            return -1;
                        }
                        D_00027934.de.name[0] = (char)0xE5;
                        D_00027934.index = oldIndex;
                        D_00027934.unk38 = oldSec;
                        if (func_00007814(&D_00027934) == -1) {
                            func_0000B650();
                            return -1;
                        }
                        if (func_00009DC0() == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                        D_00027934.index = index;
                        D_00027934.unk38 = sec;
                        D_00027934.de.name[0] = c;
                        if (func_00013240(D_00027934.unk34, savedShort, &savedDe, newLfnCnt) == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                    } else {
                        if (func_00013240(clus, savedShort, &savedDe, newLfnCnt) == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                        if (newLfnCnt < oldLfnCnt) {
                            if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, oldLfnCnt, newLfnCnt) == -1) {
                                func_0000B650();
                                return -1;
                            }
                        }
                    }
                } else {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 0x11;
                    }
                    func_00012710(i);
                    return -1;
                }
            }
        }
        if (i == 0) {
            if (D_00027934.de.attr & 0x10) {
                if (func_00012788() != 0) {
                    D_00019E08 = 0xD;
                    func_0000B650();
                    return -1;
                }
            }
            oldSec = D_00027934.unk38;
            oldIndex = D_00027934.index;
            if (D_00027B98[0] != '\0') {
                if (D_00027C98.kind != 2) {
                    oldLfnCnt = func_0000764C();
                }
                func_00007718(&savedDe, &D_00027934, 0x20);
            }
            if (func_0000AE30(newBuf) == -1) {
                func_0000B650();
                return -1;
            }
            func_00007AB4(D_00027934.path, D_000276FC, 0x104);
            D_00027934.unk44 = D_000276E4->unk1C;
            func_00007718(savedShort, &D_00027934, 0xB);
            if (D_00027B98[0] != '\0') {
                func_00007718(&D_00027934.unk5C, D_00027CCC, 0x100);
                newLfnCnt = func_0000764C();
                if (D_00027C98.kind == 1) {
                    func_00007718(D_00027934.de.name, D_00027C98.name, 8);
                    func_00007718(D_00027934.de.ext, D_00027C98.ext, 3);
                }
            } else {
                func_00007718(D_00027934.de.name, D_00027C99, 8);
                func_00007718(D_00027934.de.ext, D_00027C99 + 8, 3);
                D_00027934.unk5C = 0;
            }
            dirClus = D_00027934.unk34;
            func_00007718(&savedDe, &D_00027934, 0x20);
            type = D_00027C98.kind;
            clus2 = D_00027934.unk34;
            sec2 = D_00027934.unk38;
            index2 = D_00027934.index;
            if (func_00005118() == -1) {
                if (D_00019E04 == 0) {
                    D_00019E04 = 2;
                }
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            func_00007718(&D_00027934, &savedDe, 0x20);
            D_00027934.unk34 = clus2;
            D_00027934.unk38 = sec2;
            D_00027934.index = index2;
            D_00027C98.kind = type;
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00012964(char *oldPath, char *newPath) {
    u8 kind;
    char savedShort[0x10];
    FatDirEnt savedDe;
    char oldBuf[0x110];
    char newBuf[0x110];
    char *paths[2];
    s32 nameIdx;
    s32 oldLfnCnt;
    s32 newLfnCnt;
    s32 oldIndex;
    s32 oldSec;
    s32 dirClus;
    s32 i;
    s32 ret;
    s32 notFound;
    s32 clus;
    s8 index;
    s32 sec;
    s8 pos;
    s8 c;
    s8 index2;
    s32 clus2;
    s32 sec2;
    s8 type;
    char *p;

    paths[0] = oldPath;
    paths[1] = newPath;
    for (i = 0; i < 2; i++) {
        if (paths[i] == NULL || (u32)func_00004E68(paths[i]) >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    paths[0] = oldBuf;
    paths[1] = newBuf;
    func_000079CC(paths[0], oldPath);
    func_000079CC(paths[1], newPath);
    if (oldBuf[0] == '\0' || newBuf[0] == '\0') {
        D_00019E08 = 2;
        func_0000B650();
        return -1;
    }
    if (func_0000B71C(D_00027804, paths[0]) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    i = func_00004E68(paths[1]);    /* i reused as the length: reproduces the original source */
    pos = i;
    p = paths[1];
    while (i != 0) {
        if (func_0000A7C0((const u8 *)p) != 0) {
            p++;
            i--;
        } else if (*p == '\\') {
            break;
        }
        i--;
        p++;
    }
    if (i != 0) {
        /* the new name has a directory part: "path." */
        paths[1][pos] = '.';
        paths[1][pos + 1] = '\0';
        if (func_0000B71C(D_00027804, paths[1]) == -1) {
            D_00019E08 = 2;
            return -1;
        }
    }
    if (func_0000B440(oldBuf, 3) == -1) {
        return -1;
    }
    oldLfnCnt = 0;
    newLfnCnt = 0;
    for (i = 0; i < 2; i++) {
        if (i == 1) {
            if (func_00007A5C(D_00027804, D_000276FC) != 0 || (s8)D_000193F8 != D_00019E0C) {
                D_00019E08 = 0x16;
                func_0000B650();
                return -1;
            }
        }
        if (i == 0) {
            if (D_00027B98[0] == '\0') {
                func_00007718(D_00027934.de.name, D_00027C99, 8);
                func_00007718(D_00027934.de.ext, D_00027C99 + 8, 3);
                D_00027934.unk5C = 0;
            } else {
                func_00007718(&D_00027934.unk5C, D_00027B98, 0x100);
                if (D_00027C98.kind == 1) {
                    func_00007718(D_00027934.de.name, D_00027C98.name, 8);
                    func_00007718(D_00027934.de.ext, D_00027C98.ext, 3);
                }
            }
        }
        func_00006148(D_00027C99, &nameIdx, &kind);
        if (kind & 2) {
            if (i == 0) {
                D_00019E08 = 0xD;
            } else {
                D_00019E08 = 0x11;
            }
            func_0000B650();
            return -1;
        }
        func_00007AB4(D_00027934.path, D_000276FC, 0x104);
        if (D_00027B98[0] == '\0' || (i == 0 && (((u8 *)D_00027C99)[-1] & 1) != 0)) {
            ret = func_00006414(&D_00027934, D_00027B98, 3, 0);
            if (ret == -1) {
                if (i == 0) {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 2;
                    }
                } else {
                    if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, 0, 0) == -1) {
                        func_0000B650();
                        return -1;
                    }
                    ret = func_00007814(&D_00027934);
                }
                if (ret != 0) {
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
            } else if (i == 1) {
                if (oldSec == D_00027934.unk38 && oldIndex == D_00027934.index) {
                    if (func_00007814(&D_00027934) == -1) {
                        func_0000B650();
                        return -1;
                    }
                    if (newLfnCnt < oldLfnCnt) {
                        if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, oldLfnCnt, newLfnCnt) == -1) {
                            func_0000B650();
                            return -1;
                        }
                    }
                } else {
                    if (func_00012710(i) != 0) {
                        return -1;
                    }
                }
            } else {
                if (func_00012710(i) != 0) {
                    return -1;
                }
            }
        } else {
            clus = D_00027934.unk34;
            notFound = func_00006414(&D_00027934, D_00027B98, 5, 0) == -1;
            if (i == 0) {
                if (notFound) {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 2;
                    }
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
                if (func_00012710(i) != 0) {
                    return -1;
                }
            } else {
                if (notFound || (oldSec == D_00027934.unk38 && oldIndex == D_00027934.index)) {
                    if (oldLfnCnt < newLfnCnt) {
                        func_00007718(&savedDe, &D_00027934, 0x20);
                        if (func_00006414(&D_00027934, D_00027B98, 8, (s8)newLfnCnt) == -1) {
                            if (D_00019E04 == 0) {
                                D_00019E04 = 0x1C;
                            }
                            func_00012710(i);
                            return -1;
                        }
                        index = D_00027934.index;
                        sec = D_00027934.unk38;
                        c = D_00027934.de.name[0];
                        if (func_0000A460(oldIndex, oldSec, dirClus, 0, 0) == -1) {
                            func_0000B650();
                            return -1;
                        }
                        D_00027934.de.name[0] = (char)0xE5;
                        D_00027934.index = oldIndex;
                        D_00027934.unk38 = oldSec;
                        if (func_00007814(&D_00027934) == -1) {
                            func_0000B650();
                            return -1;
                        }
                        if (func_00009DC0() == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                        D_00027934.index = index;
                        D_00027934.unk38 = sec;
                        D_00027934.de.name[0] = c;
                        if (func_00013240(D_00027934.unk34, savedShort, &savedDe, newLfnCnt) == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                    } else {
                        if (func_00013240(clus, savedShort, &savedDe, newLfnCnt) == -1) {
                            D_00019E08 = D_00019E04;
                            func_0000B650();
                            return -1;
                        }
                        if (newLfnCnt < oldLfnCnt) {
                            if (func_0000A460(D_00027934.index, D_00027934.unk38, dirClus, oldLfnCnt, newLfnCnt) == -1) {
                                func_0000B650();
                                return -1;
                            }
                        }
                    }
                } else {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 0x11;
                    }
                    func_00012710(i);
                    return -1;
                }
            }
        }
        if (i == 0) {
            if (D_00027934.de.attr & 0x10) {
                if (func_00012788() != 0) {
                    D_00019E08 = 0xD;
                    func_0000B650();
                    return -1;
                }
            }
            oldSec = D_00027934.unk38;
            oldIndex = D_00027934.index;
            if (D_00027B98[0] != '\0') {
                if (D_00027C98.kind != 2) {
                    oldLfnCnt = func_0000764C();
                }
                func_00007718(&savedDe, &D_00027934, 0x20);
            }
            if (func_0000AE30(newBuf) == -1) {
                func_0000B650();
                return -1;
            }
            func_00007AB4(D_00027934.path, D_000276FC, 0x104);
            D_00027934.unk44 = D_000276E4->unk1C;
            func_00007718(savedShort, &D_00027934, 0xB);
            if (D_00027B98[0] != '\0') {
                func_00007718(&D_00027934.unk5C, D_00027CCC, 0x100);
                newLfnCnt = func_0000764C();
                if (D_00027C98.kind == 1) {
                    func_00007718(D_00027934.de.name, D_00027C98.name, 8);
                    func_00007718(D_00027934.de.ext, D_00027C98.ext, 3);
                }
            } else {
                func_00007718(D_00027934.de.name, D_00027C99, 8);
                func_00007718(D_00027934.de.ext, D_00027C99 + 8, 3);
                D_00027934.unk5C = 0;
            }
            dirClus = D_00027934.unk34;
            func_00007718(&savedDe, &D_00027934, 0x20);
            type = D_00027C98.kind;
            clus2 = D_00027934.unk34;
            sec2 = D_00027934.unk38;
            index2 = D_00027934.index;
            if (func_00005118() == -1) {
                if (D_00019E04 == 0) {
                    D_00019E04 = 2;
                }
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            func_00007718(&D_00027934, &savedDe, 0x20);
            D_00027934.unk34 = clus2;
            D_00027934.unk38 = sec2;
            D_00027934.index = index2;
            D_00027C98.kind = type;
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B650();
    return ret;
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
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
#if FW_VERSION < 200
#if FW_VERSION == 102
extern char D_0001BEF8[0x104];
#define PF_SPLIT_PATH D_0001BEF8
#elif FW_VERSION == 103
extern char D_0001BF78[0x104];
#define PF_SPLIT_PATH D_0001BF78
#elif FW_VERSION == 150
extern char D_0001DC3C[0x104];
#define PF_SPLIT_PATH D_0001DC3C
#elif FW_VERSION == 151
extern char D_0001DA7C[0x104];
#define PF_SPLIT_PATH D_0001DA7C
#else
extern char D_0001DABC[0x104];
#define PF_SPLIT_PATH D_0001DABC
#endif
s32 func_0001337C(PfSplitReq *req) {
    u8 kind;
    char buf[0x110];
    FatDirEnt savedDe;
    s32 nameIdx;
    u32 clus2;
    u32 last;
    u32 next;
    s32 index;
    s32 sec;
    s32 unk44;
    s32 dirClus;
    s32 lfn1;
    s32 lfn2;
    s8 drive;
    s8 drive1;
    s8 drive2;
    u32 clusSize;
    u32 size;
    u32 clus1;
    u32 cl;
    u32 i;
    s32 n;
    s32 j;
    s32 ret;

    drive = D_000193F8;
    if (req->count <= 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (req->size1 == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (req->path == NULL || (u32)func_00004E68(req->path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (req->name1 == NULL || (u32)func_00004E68(req->name1) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (req->name2 == NULL || (u32)func_00004E68(req->name2) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_00007AB4(buf, req->path, 0x104);
    i = -1; /* i holds the error value for one test: reproduces the original source */
    if (func_0000B71C(D_00027804, buf) == i) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(buf, 3) == -1) {
        return -1;
    }
    if (((req->name1[0] >= 'a' && req->name1[0] < (s8)(D_00019E28.count + 'a')) ||
         (req->name1[0] >= 'A' && req->name1[0] < (s8)(D_00019E28.count + 'A'))) &&
        req->name1[1] == ':') {
        drive1 = req->name1[0];
        if (drive1 >= 'a') {
            drive1 -= 'a' - 'A';
        }
    } else {
        drive1 = drive;
    }
    drive2 = req->name2[0];
    if (((drive2 >= 'a' && drive2 < (s8)(D_00019E28.count + 'a')) ||
         (drive2 >= 'A' && drive2 < (s8)(D_00019E28.count + 'A'))) &&
        req->name2[1] == ':') {
        drive2 = req->name2[0];
        if (drive2 >= 'a') {
            drive2 -= 'a' - 'A';
        }
    } else {
        drive2 = drive;
    }
    if ((s8)D_000193F8 != drive1 || (s8)D_000193F8 != drive2) {
        D_00019E08 = 0x16;
        func_0000B650();
        return -1;
    }
    if (D_00027B98[0] == '\0') {
        func_00007718(&D_00027934.de, D_00027C99, 11);
        D_00027934.unk5C = 0;
    } else {
        func_00007718(&D_00027934.unk5C, D_00027B98, 0x100);
        if (D_00027C98.kind == 1) {
            func_00007718(&D_00027934.de, D_00027C98.name, 11);
        }
    }
    func_00006148(D_00027C99, &nameIdx, &kind);
    if (kind & 2) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if (D_00027B98[0] == '\0') {
        ret = func_00006414(&D_00027934, D_00027CCC, 3, 0);
    } else {
        ret = func_00006414(&D_00027934, D_00027B98, 5, 0);
    }
    if (ret == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 2;
        }
        D_00019E08 = D_00019E04;
        func_0000B650();
        return -1;
    }
    if (D_00027934.de.attr & 0x19) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    clusSize = D_0002790C.sectorsPerCluster * D_0002790C.bytesPerSector;
    if (clusSize >= D_00027934.de.size) {
        D_00019E08 = 0x16;
        func_0000B650();
        return -1;
    }
    size = D_00027934.de.size;
    clus1 = D_00027934.unk2C;
    if (clus1 == 0) {
        D_00019E08 = 0x1C;
        func_0000B650();
        return -1;
    }
    func_00007AB4(PF_SPLIT_PATH, D_00027934.path, 0x104);
    index = D_00027934.index;
    sec = D_00027934.unk38;
    unk44 = D_00027934.unk44;
    dirClus = D_00027934.unk34;
    func_0000B650();

    func_00007AB4(buf, req->name1, 0x104);
    if (func_0000B71C(D_00027804, buf) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(buf, 3) == -1) {
        return -1;
    }
    func_00006148(D_00027C99, &nameIdx, &kind);
    if (kind & 2) {
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if (func_0000B1D8(&D_00027934, 0) == -1) {
        func_0000B650();
        return -1;
    }
    if (D_00027B98[0] != '\0') {
        lfn1 = func_0000764C();
    }
    if (D_00027934.unk5C != 0 && !(((u8 *)D_00027C99)[-1] & 1)) {
        if (func_0000A3AC(&D_00027934) == -1) {
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }
    func_00007AB4(D_00019E2C.path, D_00027934.path, 0x104);
    func_00007AB4((char *)&savedDe, (char *)&D_00027934.de, 0x20);
    D_00019E2C.drive = D_00027934.index;
    D_00019E2C.unk0 = D_00027934.unk38;
    D_00019E2C.unk4 = D_00027934.unk44;
    D_00019E2C.unk8 = D_00027934.unk34;
    func_00007AB4(D_00019E2C.name, D_00027CCC, 0x100);
    if (D_00027934.unk5C == 0) {
        ret = func_00007814(&D_00027934);
    } else {
        ret = func_000078D8(&D_00027934, lfn1);
    }
    if (ret == -1) {
        func_0000B650();
        return -1;
    }
    func_0000B650();

    func_00007AB4(buf, req->name2, 0x104);
    if (func_0000B71C(D_00027804, buf) == -1) {
        func_00013E3C();
        D_00019E08 = 2;
        return -1;
    }
    if (func_0000B440(buf, 3) == -1) {
        func_00013E3C();
        return -1;
    }
    func_00006148(D_00027C99, &nameIdx, &kind);
    if (kind & 2) {
        func_00013E3C();
        D_00019E08 = 0xD;
        func_0000B650();
        return -1;
    }
    if (func_0000B1D8(&D_00027934, 0) == -1) {
        func_00013E3C();
        func_0000B650();
        return -1;
    }
    if (D_00027B98[0] != '\0') {
        lfn2 = func_0000764C();
    }
    if (D_00027934.unk5C != 0 && !(((u8 *)D_00027C99)[-1] & 1)) {
        if (func_0000A3AC(&D_00027934) == -1) {
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }

    if (req->count == 1) {
        if (func_000086E8(clus1, &clus2) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        if (clus2 == 0) {
            func_00013E3C();
            D_00019E08 = 0x1C;
            func_0000B650();
            return -1;
        }
        if (func_00008954(clus1, 0xFFFFFFF) == -1) {
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    } else {
        if (func_00008EFC(clus1, req->count - 1, &last) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        if (func_000086E8(last, &next) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        if (next == 0 || next == 0xFFFFFFF) {
            func_00013E3C();
            D_00019E08 = 0x1C;
            func_0000B650();
            return -1;
        }
        clus2 = next;
        if (func_000086E8(next, &next) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
        if (next == 0) {
            func_00013E3C();
            D_00019E08 = 0x1C;
            func_0000B650();
            return -1;
        }
        n = req->size1 / clusSize + (req->size1 % clusSize != 0);
        if (req->count != n) {
            if (n == 1) {
                last = clus1;
            } else if (func_00008EFC(clus1, n - 1, &last) == -1) {
                if (D_00019E04 == 0) {
                    D_00019E04 = 0x1C;
                }
                func_00013E3C();
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            if (func_000086E8(last, &next) == -1) {
                if (D_00019E04 == 0) {
                    D_00019E04 = 0x1C;
                }
                func_00013E3C();
                D_00019E08 = D_00019E04;
                func_0000B650();
                return -1;
            }
            if (next == 0 || next == 0xFFFFFFF) {
                func_00013E3C();
                D_00019E08 = 0x1C;
                func_0000B650();
                return -1;
            }
            cl = next;
            for (i = n; i < req->count; i++) {
                if (func_00008EFC(cl, 1, &next) == -1) {
                    if (D_00019E04 == 0) {
                        D_00019E04 = 0x1C;
                    }
                    func_00013E3C();
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
                if (func_00008954(cl, 0) == -1) {
                    func_00013E3C();
                    D_00019E08 = D_00019E04;
                    func_0000B650();
                    return -1;
                }
                cl = next;
            }
        }
        if (func_00008954(last, 0xFFFFFFF) == -1) {
            func_00013E3C();
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }

    for (j = 0; j < req->count; j++) {
        size -= clusSize;
    }
    D_00027934.de.size = size;
    D_00027934.de.clusterLo = clus2;
    D_00027934.de.clusterHi = clus2 >> 16;
    D_00027934.de.attr = 0x20;
    func_00009F90(&D_00027934.de, 2);
    if (D_00027934.unk5C == 0) {
        ret = func_00007814(&D_00027934);
    } else {
        ret = func_000078D8(&D_00027934, lfn2);
    }
    if (ret == -1) {
        func_00013E3C();
        func_0000B650();
        return -1;
    }

    func_00007AB4((char *)&D_00027934.de, (char *)&savedDe, 0x20);
    func_00007AB4(D_00027934.path, D_00019E2C.path, 0x104);
    D_00027934.index = D_00019E2C.drive;
    D_00027934.unk38 = D_00019E2C.unk0;
    D_00027934.unk44 = D_00019E2C.unk4;
    D_00027934.de.size = req->size1;
    D_00027934.de.clusterLo = clus1;
    D_00027934.de.clusterHi = clus1 >> 16;
    D_00027934.de.attr = 0x20;
    func_00009F90(&D_00027934.de, 2);
    func_00007AB4(D_00027CCC, D_00019E2C.name, 0x100);
    D_00027934.unk34 = D_00019E2C.unk8;
    if (D_00027934.unk5C == 0) {
        ret = func_00007814(&D_00027934);
    } else {
        ret = func_000078D8(&D_00027934, lfn1);
    }
    if (ret == -1) {
        func_0000B650();
        return -1;
    }

    D_00027934.de.name[0] = (char)0xE5;
    D_00027934.unk44 = unk44;
    D_00027934.index = index;
    D_00027934.unk38 = sec;
    func_00007718(D_00027934.path, PF_SPLIT_PATH, 0x104);
    if (func_00007814(&D_00027934) == -1) {
        func_0000B650();
        return -1;
    }
    if (func_0000A460(index, sec, dirClus, 0, 0) == -1) {
        func_0000B650();
        return -1;
    }
    ret = func_00009DC0();
    ret |= func_00009BF0();
    if (ret != 0) {
        func_0000B650();
        D_00019E08 = D_00019E04;
        return -1;
    }
    func_0000B650();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_0001337C);
#endif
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
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_00024DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001ACEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001ADEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001AEEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_api", D_0001AFEC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
s32 func_00013EE0(PfFindRec *st, u32 cmd, s32 attr) {
    func_0000A128();
    if (st->drive != (s8)D_000193F8) {
        D_00019E08 = 0xD;
        return -1;
    }
    D_00027934.index = st->index;
    D_00027934.unk38 = st->unk334;
    D_00027934.unk44 = st->unk110;
    func_00007AB4(D_00027934.path, st->path, 0x103);
    D_00027934.path[0x103] = '\0';
    D_00027934.unk34 = st->unk338;
    if (!(D_00027CC8[st->drive - 'A']->vol->flags & 1)) {
        D_00019E08 = 0xD;
        return -1;
    }
    D_00019E0C = st->drive;
    if (cmd == 1 || cmd == 3 || cmd == 2) {
        if (D_00027CC8[st->drive - 'A']->vol->flags & 0x800) {
            D_00019E08 = 0xD;
            return -1;
        }
        if (cmd != 3) {
            PfFile *f = D_0001BEFC;
            s32 i;
            for (i = 0; i < 10; i++, f++) {
                if ((s8)f->unk54 == 0) {
                    continue;
                }
                if (f->drive == st->drive &&
                    f->unk38 == st->unk334 &&
                    f->index == st->index) {
                    D_00019E08 = 0xD;
                    return -1;
                }
            }
        }
    }
    switch (cmd) {
    case 0:
        break;
    case 1:
        if (D_00027934.de.attr & 0x19) {
            D_00019E08 = 0xD;
            return -1;
        }
        D_00027934.de.name[0] = (s8)0xE5;
        if (func_00007814(&D_00027934) == -1) {
            return -1;
        }
        if (func_0000A460(D_00027934.index, D_00027934.unk38, D_00027934.unk34, 0, 0) == -1) {
            return -1;
        }
        if (D_00027DD0[D_00019E0C - 'A'] == 1) {
            if (func_00009DC0() == -1) {
                D_00019E08 = D_00019E04;
                return -1;
            }
        }
        if (D_00027934.unk2C != 0) {
            if (func_00009B3C(D_00027934.unk2C) == -1) {
                D_00019E08 = D_00019E04;
                return -1;
            }
            if (D_00027DD0[D_00019E0C - 'A'] == 1) {
                if (func_00009BF0() == -1) {
                    D_00019E08 = D_00019E04;
                    return -1;
                }
            }
        }
        break;
    case 2:
        if (attr & ~0x27) {
            D_00019E08 = 0x16;
            return -1;
        }
        if (D_00027934.de.attr & 0x18) {
            D_00019E08 = 0xD;
            return -1;
        }
    do_chmod:
        if (func_00014220(attr) == -1) {
            return -1;
        }
        break;
    case 3:
        if (attr & ~0x33) {
            D_00019E08 = 0x16;
            return -1;
        }
        if ((D_00027934.de.attr & 0x18) == 0x10) {
            attr |= 0x10;
            goto do_chmod;
        }
        D_00019E08 = 0xD;
        return -1;
    case 4:
        if (func_00009DC0() == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
        if (func_00009BF0() == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
        break;
    default:
        D_00019E08 = 0x16;
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00013EE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00015884(s32 *arg0) {
    s32 mode = *arg0;

    if ((u32)(mode - 1) >= 5U) {
        D_00019E08 = 0x16;
        return -1;
    }
    D_0001B128 = mode;
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00015884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000158BC(s32 *arg0) {
    s32 mode = D_0001B128;

    if ((u32)(mode - 1) >= 5U) {
        D_0001B128 = 1;
        D_00019E08 = 0x16;
        return -1;
    }
    *arg0 = mode;
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_000158BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00023368);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_api", func_00023384);
#endif
