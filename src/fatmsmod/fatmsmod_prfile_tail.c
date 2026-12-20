/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

#if FW_VERSION == 100
s32 func_0000EA3C(s8 drive) {
    u8 buf[0x20];
    FatDirEnt *sp20;
    u32 sp24;
    s32 sp28;
    s32 ret;
    s32 i;

    func_0000A128();
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (D_000276E4->flags & 0x800) {
        D_00019E08 = 0xD;
        func_0000B5CC();
        return -1;
    }
    if (func_0000D950(&sp20, &sp24) == -1) {
        func_0000B5CC();
        return -1;
    }
    buf[0] = 0xE5;
    if (func_00007C30(1, D_00027B94 << 5, 0x20, buf, sp24, &sp28) == -1) {
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    if (D_000276E4->flags & 0x1000) {
        func_0000BC38(D_0002790C.rootCluster, "\\");
    } else {
        func_0000BC38(0, "\\");
    }
    if (D_000276E4->flags & 0x1000) {
        PfGeometry *g;
        func_0000793C(buf, ' ', 11);
        g = &D_0002790C;
        for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 11, buf, g->unk1C * i, &sp28) == -1) {
                D_00019E08 = D_00019E04;
                func_0000793C(&D_0001BCE8, 0, 0x214);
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

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_tail", D_00024DAC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_0000EC18);

s32 func_0000F2CC(const char *path, PfDate *cdate, PfTime *ctime, PfDate *mdate, PfTime *mtime) {
    s16 mask = 0;

    if (cdate != NULL) {
        if ((u32)(cdate->year - 1980) >= 100 || (u32)(cdate->month - 1) >= 12 || (u32)(cdate->day - 1) >= 31) {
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
        if ((u32)(mdate->year - 1980) >= 100 || (u32)(mdate->month - 1) >= 12 || (u32)(mdate->day - 1) >= 31) {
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
    if (D_00027934.de.attr & 0x19) {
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
    for (i = 0; i < 0x54; i++) {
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

    func_00007718((u8 *)fp + 0x5C, D_00027B98, 0x100);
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
        u32 cl = *(u32 *)fp->pad2C;
        if (cl != 0) {
            *(u32 *)fp->pad2C = 0;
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
    if (cur->unk5C != 0 && !(D_00027C98 & 1)) {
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_0000FF1C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00010238);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00010A64);

#if FW_VERSION == 100
s32 func_00011430(s32 arg0, s32 arg1, s32 arg2) {
    const char *pat = (const char *)arg0;
    const char *str = (const char *)arg1;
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00011430);
#endif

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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00011AB4);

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
        if (D_00027C98 == 1) {
            func_00007718(&D_00027934.de, &D_00027C98 + 1, 11);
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

#if FW_VERSION == 100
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
                p = (char *)f + 0x15C;
                q = D_00027804;
                break;
            }
            i++;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00012788);
#endif

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00012964);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_00013240);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile_tail", func_0001337C);

void func_00013E3C(void) {
    PfDirCursor *cur;

    func_00007AB4(D_00027934.path, D_00019E2C.path, sizeof(D_00027934.path));
    cur = &D_00027934;
    cur->de.name[0] = 0xE5;
    cur->index = D_00019E2C.drive;
    cur->unk38 = D_00019E2C.unk0;
    cur->unk44 = D_00019E2C.unk4;
    func_00007814(cur);
    if (D_00019E2C.pending != 0) {
        func_0000A460(D_00019E2C.drive, D_00019E2C.unk0, D_00019E2C.unk8, 0, 0);
    }
}

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_tail", D_00024DBC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile_tail", D_00024DC0);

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
