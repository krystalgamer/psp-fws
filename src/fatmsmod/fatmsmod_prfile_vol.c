/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

#if FW_VERSION == 100
s32 func_0000D950(FatDirEnt **outDe, u32 *outSector) {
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
            func_0000BC38(D_0002790C.rootCluster, "\\");
        } else {
            func_0000BC38(0, "\\");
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
    D_00027B94 = ((s32)((u32)de - (u32)D_00027DD4) % D_0002790C.bytesPerSector) / 32;
    *outSector = foundSector;
    return 0;
}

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
#endif

#if FW_VERSION < 103
/* mkdir: creates the directory, writes its "." and ".." entries, then enters it in the parent */
#endif

#if FW_VERSION == 100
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
        goto err;
    }
    D_00027CC4[D_00019E0C - 'A'] = newClus + 1;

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
            p = &D_00027804[i];
            p[0] = '\\';
            p[1] = '\0';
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
            D_00027CC4[i] = 2;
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
        D_0002798C = D_000276E4->unk14;
        for (i = 0; i < 10; i++) {
            D_0001BEFC[i].unk58 = (s32)&D_0001D6E4[i * 0x1000];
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

s32 func_0000E5E8(void) {
    D_00019E28.word = 0;
    return 0;
}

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
