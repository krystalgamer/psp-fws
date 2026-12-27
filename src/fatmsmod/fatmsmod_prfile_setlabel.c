#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

/* own object (1.00): its strings are not shared with the objects around it (the prx has 66 GCC idents) */

#if FW_VERSION < 150
/* sets the volume label: checks the name, then writes the entry over the old label or into the first free one (FAT32: extends the root directory) */
#endif

#if FW_VERSION == 100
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
            func_0000BC38(geo->rootCluster, "\\");
        } else {
            func_0000BC38(0, "\\");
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
    func_0000BC38(D_0001BCE8.unk0, "\\");
    if (D_000276E4->flags & 0x1000) {
        func_00007718(&de, name, 11);
                for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 11, &de, D_0002790C.unk1C * i, &len) == -1) {
                func_0000793C(&D_0001BCE8, 0, 0x214);
                D_00019E08 = D_00019E04;
                func_0000B5CC();
                return -1;
            }
            func_0000BC38(0, "");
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
