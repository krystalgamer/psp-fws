/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"
#include "likely.h"

#if FW_VERSION < 201
void func_00004FAC(void)
{
    s32 shift = 0;
    s32 n;
    u32 t;

    if (D_0002790C.bytesPerSector == 0)
        return;
    n = D_000276E4->fatBufSectors;
    if (n < D_0002790C.fatSectors)
        D_0001BCC4.cacheSectors = n;
    else
        D_0001BCC4.cacheSectors = D_0002790C.fatSectors;
    if (D_0001BCC4.cacheSectors > 0x200000)
        D_0001BCC4.cacheSectors = 0x200000;
    if (D_0001BCC4.cacheSectors > 0x20)
        D_0001BCC4.cacheSectors = 0x20;
    D_0001BCC4.rootSectors = 0x1000 / D_0002790C.bytesPerSector;
    if (D_0002790C.sectorsPerCluster < (u16)D_0001BCC4.rootSectors)
        D_0001BCC4.rootSectors = D_0002790C.sectorsPerCluster;
    if ((s32)D_0001BCC4.rootSectors > 0x20)
        D_0001BCC4.rootSectors = 0x20;
    t = (u32)D_0002790C.numFats * D_0002790C.fatSectors;
    t += D_0002790C.fatStart;
    if (D_0002790C.rootEntries == 0) {
        D_0001BCC4.dataStart = t;
        D_0001BCC4.rootStart = 0;
    } else {
        D_0001BCC4.rootStart = t;
        D_0001BCC4.dataStart = D_0002790C.rootEntries / (D_0002790C.bytesPerSector >> 5) + t;
    }
    n = D_0002790C.sectorsPerCluster;
    while (1) {
        if (n == 0 || (n & 1))
            break;
        n >>= 1;
        shift++;
    }
    D_0001BCC4.unk1C = ~(0xFFFF << shift);
    D_0001BCC4.clusterShift = shift;
    D_0001BCC4.clusterCount = ((D_0002790C.totalSectors - D_0001BCC4.dataStart) >> shift) + 2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00004FAC);
#endif

#if FW_VERSION < 151
s32 func_00005118(void) {
    char name[0x104];
    char outPath[0x104];
    char savedLfn[0x100];
    s32 isMb;
    s32 srcIdx;
    s32 nameIdx;
    s32 baseLen;
    s32 extLen;
    s32 inExt;
    s32 dotCount;
    s32 outPos;
    s32 hasLong;
    s32 savedUnk1C;
    s32 curPathLen;
    s32 compLen;

    savedUnk1C = D_000276E4->unk1C;
    D_000276E4->unk1C = 0;

    if (D_000276FC[0] != '\0') {
        s32 cmp = func_0000BBAC(D_0001BCE8.path, D_000276FC);
        if (cmp != 0) {
            if (__builtin_expect(cmp != (cmp > 0 ? 1 : -1), 0)) {
                return -1;
            }
        } else {
            D_000276E4->unk1C = D_0001BCE8.unk0;
            return 0;
        }
    }

    D_00027934.path[0] = '\\';
    D_00027934.path[1] = '\0';
    curPathLen = 1;
    outPos = 0;
    hasLong = 0;
    srcIdx = 0;
    isMb = 0;

    while (1) {
        if (D_000276FC[srcIdx] == '\\' || D_000276FC[srcIdx] == '/') {
            srcIdx++;
        }
        if (D_000276FC[srcIdx] == '\0') {
            break;
        }

        func_0000793C(name, 0, 0x104);
        nameIdx = 0;
        baseLen = 0;
        extLen = 0;
        inExt = 0;
        dotCount = 0;
        if (D_000276FC[srcIdx] == '.') {
            hasLong = 1;
        }

        while (1) {
            if (D_000276FC[srcIdx] == ' ' || D_000276FC[srcIdx] == '=' ||
                D_000276FC[srcIdx] == '[' || D_000276FC[srcIdx] == ']' ||
                D_000276FC[srcIdx] == ';' || D_000276FC[srcIdx] == '+' ||
                D_000276FC[srcIdx] == ',') {
                if (isMb == 0) {
                    hasLong = 1;
                }
            }
            name[nameIdx++] = D_000276FC[srcIdx++];
            if (inExt == 0) {
                baseLen++;
            } else {
                extLen++;
            }
            if (isMb != 1) {
                isMb = func_0000A7C0((const u8 *)&D_000276FC[srcIdx - 1]);
            } else {
                isMb = 0;
            }
            if ((D_000276FC[srcIdx] == '\\' || D_000276FC[srcIdx] == '/') && isMb != 1) {
                break;
            }
            while (1) {
                if (D_000276FC[srcIdx] != '.') {
                    break;
                }
                name[nameIdx++] = D_000276FC[srcIdx++];
                dotCount++;
                inExt = 1;
            }
        }

        outPath[outPos++] = '\\';
        compLen = baseLen + extLen + dotCount;
        if (name[0] == (char)0xE5) {
            name[0] = 5;
        }

        if (baseLen > 8 || extLen > 3 || dotCount > 1 || hasLong != 0) {
            D_00027934.de.name[0] = '\0';
            if (func_00006414(&D_00027934, name, 5, 0) == -1) {
                D_000276E4->unk1C = savedUnk1C;
                return -1;
            }
            func_00007718(&outPath[outPos], name, compLen);
            outPos += compLen;
        } else {
            func_0000793C(&D_00027934, 0x20, 0xB);
            func_00007718(&D_00027934, name, baseLen);
            func_00007718(&D_00027934.de.ext[0], &name[baseLen + dotCount], extLen);
            func_00007718(savedLfn, D_00027B98, 0x100);
            D_00027B98[0] = '\0';
            if (func_00006414(&D_00027934, D_00027B98, 3, 0) == -1) {
                D_000276E4->unk1C = savedUnk1C;
                return -1;
            }
            if (D_00027B98[0] != '\0') {
                func_00007718(&outPath[outPos], D_00027B98, func_00004E68((s8 *)D_00027B98));
                outPos += func_00004E68((s8 *)D_00027B98);
            } else {
                func_00007718(&outPath[outPos], name, compLen);
                outPos += compLen;
            }
            func_00007718(D_00027B98, savedLfn, 0x100);
        }

        func_00007AB4(&D_00027934.path[curPathLen], name, 0x104 - curPathLen);
        curPathLen = func_00004E68((s8 *)D_00027934.path);
        D_00027934.path[curPathLen] = '\\';
        curPathLen++;
        D_00027934.path[curPathLen] = '\0';
        hasLong = 0;

        if (!(D_00027934.de.attr & 0x10)) {
            D_000276E4->unk1C = savedUnk1C;
            return -1;
        }
        D_000276E4->unk1C = D_00027934.unk2C;
    }
    outPath[outPos++] = '\\';
    outPath[outPos] = '\0';
    func_00007718(D_000276FC, outPath, 0x104);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00005118);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000931C);

void func_00009C74(void) {
    if (D_0002C7CC != 0) {
        func_0000931C();
    } else {
        func_00005118();
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009C74);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008F38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008FD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000090A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009118);
#endif

#if FW_VERSION < 271
s32 func_0000565C(void) {
    s32 ret = 0;
    s32 i;
    char c1;
    char c2;

    for (i = 0; i < 0x103; i++) {
        c1 = D_000276FC[i];
        c2 = D_00027804[i];
        if (c1 == 0 && c2 == 0) {
            break;
        }
        if (c1 == 0 || c2 == 0) {
            ret = 1;
            break;
        }
        if (c1 != c2) {
            if ((c1 != '\\' && c1 != '/') || (c2 != '\\' && c2 != '/')) {
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009D50);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00009E3C(void) {
    s32 var_v0;

    if (D_0002C7CC != 0) {
        var_v0 = func_00009D50();
    } else {
        var_v0 = func_0000565C();
    }
    if (var_v0 == 0) {
        var_v0 = func_00007A5C((s32) &D_00027804, (s32) &D_00042A80) != 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 func_00009E3C(void) {
    s32 var_v0;

    if (D_0002C7CC != 0) {
        var_v0 = func_00009D50();
    } else {
        var_v0 = func_0000565C();
    }
    return var_v0;
}
#endif

#if FW_VERSION < 200
void func_000056FC(char *str) {
    s32 i = 0;
    s32 afterSlash = 0;

    for (; ; i++) {
        if (func_0000A7C0(&str[i]) != 0) {
            if (afterSlash != 0 && (u8)str[i] == 0xE5) {
                str[i] = 5;
            }
            afterSlash = 0;
            i++;
        } else {
            if (str[i] == '\0') {
                break;
            }
            if (str[i] == '\\') {
                afterSlash = 1;
            } else {
                afterSlash = 0;
            }
#if FW_VERSION < 150
            if ((u8)(str[i] - 'a') < 26) {
                str[i] = func_00004BBC(str[i]);
            }
#else
            str[i] = func_00004BBC(str[i]);
#endif
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000056FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009F34);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009254);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009BE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009FA0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A8F8);
#endif

#if FW_VERSION < 150
/* splits a path: the last component goes to D_00027CCC / D_00027B98, the directory part to D_000276FC, and D_00027C98 gets the 8.3 form
   and what kind of name it is. 0, or 0x16 (EINVAL) */

s32 func_000057CC(char *path) {
    s32 done;
    s32 extLen;
    s32 hasSpace;
    s32 i;
    s32 driveType; /* 0 = "\dir", 1 = "A:", 2 = "A:dir", 3 = "A:\dir", 5 = "dir" */
    s32 state; /* 0 = before a component, 1 = in the name, 2 = in the extension */
    s32 err;
    s32 nameLen;
    s32 compLen;
    s32 dotCount;
    s32 inSjis; /* the last character was the first half of a Shift-JIS character */
    s32 dirLen;
    s32 len; /* length of the path, later the length of what is already in D_000276FC */
    s32 extraLen;
    char *src = path;
    char *p;
    s32 c;

    D_00027C98.attr = 0;
    len = func_00004E68((s8 *)src);
    p = src;
    if (len == 0) {
        return 0x16;
    }
    {
        char *q = p + len - 1;

        while (len > 0) {
            if (*q != '.') {
                break;
            }
            *q = '\0';
            q--;
            len--;
        }
    }
    func_0000793C(D_000276FC, 0, 0x104);
    driveType = 0;
    c = func_00004BBC(src[0]);
    if ((u8)c == 'A' && src[1] == ':') {
        if (src[2] == '\0') {
            driveType = 1;
        } else {
            driveType = 2;
            if (src[2] == '\\' || src[2] == '/') {
                driveType = 3;
                src[2] = '\\';
            }
        }
        D_00019E0C = c;
    } else {
        D_00019E0C = D_000193F8;
        if (src[0] != '\\' && src[0] != '/') {
            driveType = 5;
        }
    }
    func_0000793C(D_00027C98.name, ' ', 8);
    func_0000793C(D_00027C98.ext, ' ', 3);
    state = 0;
    inSjis = 0;
    err = 0;
    nameLen = 0;
    done = 0;
    compLen = 0;
    dotCount = 0;
    extLen = 0;
    hasSpace = 0;
    for (i = 0; i < 0x105; i++, p++) {
        s8 ch;

        if (i == 0 && driveType != 0) {
            if (driveType == 1) {
                src[2] = '\\';
                src[3] = '\0';
                i = 3;
                p += 2;
            } else {
                if (driveType == 2 || driveType == 3) {
                    i = driveType;
                    p += driveType;
                }
                state = 1;
            }
        }
        ch = *p;
        switch (ch) {
        case ' ':
            hasSpace = 1;
            /* fallthrough */
        case '.':
            if (nameLen == 0 || compLen == dotCount) {
                D_00027CCC[compLen] = ch;
                nameLen++;
                compLen++;
            } else if (state == 0 || nameLen >= 0x100) {
                err = 0x16;
            } else {
                D_00027CCC[compLen] = ch;
                compLen++;
                if (state == 2) {
                    extLen = 4;
                } else {
                    state = 2;
                }
            }
            dotCount++;
            break;
        case '\0':
            if (dotCount == compLen) {
                err = 0x16;
                break;
            }
            if ((i == 1 && nameLen == 0) || ((driveType == 1 || driveType == 3) && i == 3)) {
                D_00027C98.attr = 0x10;
            }
            if ((state == 1 && nameLen == 0) || (state == 2 && extLen == 0)) {
                err = 0x16;
            }
            if (compLen >= 0x100) {
                return 0x16;
            }
            D_00027CCC[compLen] = '\0';
            done = 1;
            break;
        case '/':
        case '\\':
            if (inSjis == 1) {
                goto normal_char;
            }
            dotCount = 0;
            if ((state == 1 && nameLen == 0) || (state == 2 && extLen == 0)) {
                err = 0x16;
            }
            nameLen = 0;
            state = 1;
            compLen = 0;
            extLen = 0;
            hasSpace = 0;
            *p = '\\';
            break;
        default:
        normal_char:
            if (func_000060D4(ch) == -1 && inSjis != 1) {
                err = 0x16;
                break;
            }
            if (state == 1) {
                if (ch == (s8)0xE5 && nameLen == 0) {
                    ch = 5; /* a first byte 0xE5 marks a deleted entry */
                }
                D_00027CCC[compLen] = ch;
                compLen++;
                nameLen++;
            }
            if (state == 2) {
                D_00027CCC[compLen] = ch;
                compLen++;
                extLen++;
            }
            if (inSjis != 0) {
                inSjis = 0;
            } else {
                inSjis = func_0000A7C0((const u8 *)p);
            }
            break;
        }
        if (done != 0 || err != 0) {
            break;
        }
    }
    if (err != 0) {
        return err;
    }
    if (compLen >= 0x100) {
        return 0x16;
    }
    dirLen = i - compLen;
    if ((s8)D_00027CCC[0] == ' ') {
        return 0x16;
    }
    D_00027C98.kind = 0;
    if (nameLen < 9 && extLen < 4 && compLen - 1 <= nameLen + extLen && hasSpace == 0) {
        s32 flags = 0;

        func_00007718(D_00027C98.name, D_00027CCC, nameLen);
        func_00007718(D_00027C98.ext, D_00027CCC + nameLen + 1, extLen);
        for (i = 0; i < 8; i++) {
            if (func_0000A7C0((const u8 *)&D_00027C98.name[i]) != 0) {
                i++;
            } else {
                u8 uc = D_00027C98.name[i];

                if (uc < 0x7B) {
                    s8 up = func_00004BBC((s8)uc);

                    if (D_00027C98.name[i] != up) {
                        D_00027C98.name[i] = up;
                        flags |= 1;
                    }
                    if (up == '=' || up == '[' || up == ']' || up == ';' || up == '+' || up == ',') {
                        D_00027C98.name[i] = '_';
                        flags |= 2;
                    }
                }
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_0000A7C0((const u8 *)&D_00027C98.ext[i]) != 0) {
                i++;
            } else {
                u8 uc = D_00027C98.ext[i];

                if (uc < 0x7B) {
                    s8 up = func_00004BBC((s8)uc);

                    if (D_00027C98.ext[i] != up) {
                        D_00027C98.ext[i] = up;
                        flags |= 1;
                    }
                    if (up == '=' || up == '[' || up == ']' || up == ';' || up == '+' || up == ',') {
                        D_00027C98.ext[i] = '_';
                        flags |= 2;
                    }
                }
            }
        }
        if (flags == 0) {
            if (D_00027C98.name[0] != '.') {
                func_0000793C(D_00027CCC, 0, 0xFF);
            }
        }
        if (flags & 1) {
            if (D_00027C98.name[0] != '.') {
                D_00027C98.kind = 1;
            }
        }
        for (i = 0; i < 8; i++) {
            if (D_00027C98.name[i] != '.') {
                break;
            }
        }
        if (i != 0) {
            for (len = 0; i < 8; i++, len++) {
                D_00027C98.name[len] = D_00027C98.name[i];
            }
        }
    }
    len = 0;
    extraLen = 0;
    if (driveType == 0) {
        dirLen += 2;
    } else if (driveType == 2) {
        src += 2;
        D_000276FC[0] = '\\';
        len = 1;
        extraLen = 1;
    } else if (driveType != 5) {
        src += 2;
    }
    if (driveType == 5) {
        s32 cwdLen = func_00004E68((s8 *)D_00027804);

        func_00007718(D_000276FC, D_00027804, cwdLen);
        len = func_00004E68((s8 *)D_000276FC);
        if (D_00019E1C == 0) {
            if (len + dirLen + compLen + 2 >= 0x104) {
                return 0x16;
            }
        }
    } else {
        if (D_00019E1C == 0) {
            if (dirLen + extraLen + compLen >= 0x104) {
                return 0x16;
            }
        }
        dirLen -= 2;
    }
    if (D_00019E1C == 2) {
        if (len + dirLen + 2 >= 0x104) {
            return 0x16;
        }
    }
    func_00007718(D_000276FC + len, src, dirLen);
    func_000056FC(D_000276FC + len);
    func_00007718(D_00027B98, D_00027CCC, 0x100);
    func_000056FC(D_00027B98);
    return 0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000057CC);
#endif

#if FW_VERSION == 260
void func_000057CC(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_0000A8F8(arg0);
    } else {
        func_00009FA0(arg0);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A630);
#endif

#if FW_VERSION < 271
s32 func_000060D4(s8 c) {
    s32 ret;
    const char *p = D_00024BF0;
    char ch;

    while (1) {
        ret = -1;
        if ((u8)c < 0x20 && (u8)c != 5)
            break;
        if (D_00019E1C == 1) {
            ret = 0;
            if (*p == '*')
                break;
        }
        ch = *p++;
        ret = 0;
        if (ch == '\0')
            break;
        if (ch == c) {
            ret = -1;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00006148(char *shortName, s32 *freeSlot, u8 *flags) {
    s32 i;
    PfFile *f = D_0001BEFC;

    *flags = 0;
    for (i = 0; i < 10; i++, f++) {
        if ((s8)f->unk54 == 0) {
            *freeSlot = i;
            *flags |= 1;
        } else {
            if (func_00007A5C(&D_000276FC, f->path) != 0) {
                continue;
            }
            if (f->drive != D_00019E0C) {
                continue;
            }
            if (D_00027B98[0] != 0) {
                if (func_00007A5C(D_00027B98, f->longName) == 0) {
                    *flags |= 2;
                }
                if (D_00027C98.kind == 1) {
                    if (func_00007968(shortName, f, 11) == 0) {
                        *flags |= 2;
                    }
                }
                continue;
            }
            if (func_00007968(shortName, f, 11) == 0) {
                *flags |= 2;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 func_00006148(char *shortName, s32 *freeSlot, u8 *flags) {
    s32 i;
    PfFile *f = D_0001BEFC;

    *flags = 0;
    for (i = 0; i < 10; i++, f++) {
        if ((s8)f->unk54 == 0) {
            *freeSlot = i;
            *flags |= 1;
        } else {
            if (func_00007A5C(&D_000276FC, f->path) != 0) {
                continue;
            }
            if (f->drive != D_00019E0C) {
                continue;
            }
            if (D_00027B98[0] != 0) {
                if (func_00007A5C(D_00027B98, f->longName) == 0) {
                    *flags |= 2;
                }
                if (D_00027C98.kind == 1) {
                    if (func_00007968(shortName, f, 11) == 0) {
                        *flags |= 2;
                    }
                }
                continue;
            }
            if (func_00007968(shortName, f, 11) == 0) {
                *flags |= 2;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00006148);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B59C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B440_v201);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000B574(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_0000B59C(arg0, arg1, arg2);
    } else {
        func_00006148(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B574);
#endif

#if FW_VERSION == 201
void func_0000B574(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_0000B440_v201(arg0, arg1, arg2);
    } else {
        func_00006148((s8 *) arg0, (s32 *) arg1, (u8 *) arg2);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A970);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AB30);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B90C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B9BC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BC50);
#endif

#if FW_VERSION < 150
s32 func_0000627C(s8 arg0) {
    u32 eoc;
    u32 clus;
    u32 next;
    u32 newClus;
    u32 newSec;

    if (D_00019E04 == 0 && (arg0 & 8)) {
        if (D_000276E4->flags & 0x1000) {
            eoc = 0xFFFFFF8;
        } else if (D_000276E4->flags & 0x8000) {
            eoc = 0xFFF8;
        } else {
            eoc = 0xFF8;
        }
        clus = D_000276E4->unk1C;
        for (;;) {
            s32 ret = func_00008EFC(clus, 1, &next);
            u32 n = next;
            if (ret == -1) {
                if (D_00019E04 != 0) {
                    return -1;
                }
                break;
            }
            if (n >= eoc) {
                break;
            }
            clus = n;
        }
        if (func_000095BC(clus, 1, &newClus, &newSec) == -1) {
            return -1;
        }
        if (func_00009DC0() != -1) {
            if (func_0000AEAC(newClus, &newSec, 0) == -1) {
                func_00008954(clus, 0xFFFFFFF);
                func_00008954(newClus, 0);
                func_00009BF0();
                return -1;
            }
            if (func_00009BF0() == -1) {
                func_00008954(clus, 0xFFFFFFF);
                func_00008954(newClus, 0);
                func_00009BF0();
                func_0000793C(&D_0001BCE8, 0, 0x214);
                return -1;
            }
            return 0;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_0000627C(s8 arg0) {
    u32 eoc;
    u32 clus;
    u32 next;
    u32 newClus;
    u32 newSec;

    if (D_00019E04 == 0 && (arg0 & 8)) {
        if (D_000276E4->flags & 0x1000) {
            eoc = 0xFFFFFF8;
        } else if (D_000276E4->flags & 0x8000) {
            eoc = 0xFFF8;
        } else {
            eoc = 0xFF8;
        }
        clus = D_000276E4->unk1C;
        for (;;) {
            s32 ret = func_00008EFC(clus, 1, &next);
            u32 n = next;
            if (ret == -1) {
                if (D_00019E04 != 0) {
                    return -1;
                }
                break;
            }
            if (n >= eoc) {
                break;
            }
            clus = n;
        }
        if (func_000095BC(clus, 1, &newClus, &newSec) == -1) {
            return -1;
        }
        if (func_00009DC0() != -1) {
            if (func_0000AEAC(newClus, &newSec, 0) == -1) {
                func_00008954(clus, 0xFFFFFFF);
                func_00008954(newClus, 0);
                func_00009BF0();
                return -1;
            }
            if (func_00009BF0() == -1) {
                func_00008954(clus, 0xFFFFFFF);
                func_00008954(newClus, 0);
                func_00009BF0();
                func_0000793C(&D_0001BCE8, 0, 0x214);
                return -1;
            }
            return 0;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000627C);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B738);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C66C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C700);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C4FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CA8C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BF18);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BF6C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CF4C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C62C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C75C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C7A8);

void func_0000D70C(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    if (D_0002C7CC != 0) {
        func_0000C7A8(arg0, arg1, (s32) arg2, (s32) arg3);
    } else {
        func_0000B738(arg0, arg1, (s32) arg2, (s32) arg3);
    }
}
#endif

#if FW_VERSION < 150
/* Finds the directory entry `name` (or, with flag 8, `count` free entries in a row) and stores it in `cur`.
   When the lookup cache is usable the search starts at its position (D_0001BCE8) and wraps around to it. */
#endif

#if FW_VERSION == 100
s32 func_00006414(PfDirCursor *cur, char *name, s8 flags, s8 count) {
    u8 chk[0x10];
    char lfn[0x100];
    u32 sector;
    u32 idx;
    u32 done;
    u32 off;
    s32 ord;
    u32 sec;
    u32 firstSector;
    u32 lastSector;
    s8 nFree;
    s32 lfnState;
    s8 slot;
    u32 startClus;
    u32 startSector;
    u32 hitSector;
    u32 skipSector;
    s32 skip;
    s32 dist;
    s32 limit;
    s32 useCache;
    s32 state;
    u32 secStart;
    u32 clus;
    s32 found;
    s32 phase = 0;
    s32 ret;
    FatDirEnt *de;
    u32 i, nEnts;
    u32 nsec, n;
    s8 c;

    cur->unk34 = 0;
    lfn[0] = '\0';
    useCache = func_0000BCF0();
    if (flags & 8) {
        useCache = 0;
    }
    hitSector = D_0001BCE8.unk8;
    nFree = 0;
    firstSector = 0;
    skip = -1;
    dist = -1;
    state = 0;
    limit = -1;
    skipSector = 0;
    startClus = D_0001BCE8.unk0;
    if (useCache == 1) {
        if (startClus == 0) {
            if ((D_000276E4->flags & 0x1000) == 0) {
                startSector = D_0001BCC4.rootStart;
            } else {
                startClus = D_0002790C.rootCluster;
                startSector = func_00007BB0(startClus);
            }
        } else {
            startSector = func_00007BB0(startClus);
        }
    }
    secStart = 0;
    found = 0;
    clus = D_000276E4->unk1C;
    off = 0;
    idx = 0;
    lfnState = 0;
    while (1) {
        if (func_00007A88(clus, off, &sector) == -1) {
            if ((flags & 8) && found == 2) {
                break;
            }
            if (D_00019E04 != 0) {
                return -1;
            }
            if (func_0000627C(flags) == -1) {
                if (phase == 0) {
                    return -1;
                }
                found = 1;
                off = 0;
                state = 4;
                clus = startClus;
                continue;
            }
            de = (FatDirEnt *)D_00027DD4;
            if (count != 1) {
                de += count - nFree - 1;
                if (nFree == 0) {
                    firstSector = D_00027934.sector;
                }
            }
            continue;
        }
        if (useCache == 1) {
            if (phase == 0 && startSector == sector) {
                skipSector = sector;
                clus = D_0001BCE8.unk4;
                phase = 1;
                if (func_0000BD30(startClus, D_0001BCE8.unk4, hitSector, &idx) == -1) {
                    return -1;
                }
            } else if (phase != 2) {
                useCache = 0;
            }
        }
        nsec = D_0001BCC4.rootSectors;
        func_0000BAF8(sector);
        if (phase == 1) {
            if (startClus != 0) {
                secStart = (hitSector - D_0001BCC4.dataStart) % D_0002790C.sectorsPerCluster;
            }
        }
        for (sec = secStart; (u16)sec < D_0002790C.sectorsPerCluster; sec += nsec, sector += nsec) {
            if (useCache == 1) {
                if (phase == 2) {
                    if (hitSector == sector) {
                        if (dist == 0) {
                            return -1;
                        }
                    }
                    nsec = func_00007BD4(sector);
                    nsec = __builtin_allegrex_min(nsec, D_0001BCC4.rootSectors);
                    if (hitSector >= sector && hitSector < sector + nsec) {
                        if (dist == 0) {
                            limit = idx + (hitSector - sector) * (D_0002790C.bytesPerSector >> 5);
                        } else if (limit == -1) {
                            limit = idx + dist + (hitSector - sector) * (D_0002790C.bytesPerSector >> 5);
                        }
                    }
                }
                if (phase != 1) {
                    if (func_00007C30(0, 0, 0, NULL, sector, &done) == -1) {
                        func_0000793C(&D_0001BCE8, 0, 0x214);
                        return -1;
                    }
                    if (D_0001BCE8.unk0 != D_000276E4->unk1C) {
                        D_0001BCE8.unk0 = D_000276E4->unk1C;
                        func_00007AB4(D_0001BCE8.path, cur->path, 0x104);
                    }
                    func_0000BC84();
                } else {
                    sector = hitSector;
                    phase = 2;
                    secStart = 0;
                }
            } else {
                /* same code as in the cached arm: written twice, the compiler merged the copies */
                if (func_00007C30(0, 0, 0, NULL, sector, &done) == -1) {
                    func_0000793C(&D_0001BCE8, 0, 0x214);
                    return -1;
                }
                if (D_0001BCE8.unk0 != D_000276E4->unk1C) {
                    D_0001BCE8.unk0 = D_000276E4->unk1C;
                    func_00007AB4(D_0001BCE8.path, cur->path, 0x104);
                }
                func_0000BC84();
            }
            n = D_0002790C.sectorsPerCluster - (u16)sec;
            if (n < nsec) {
                nsec = n;
            }
            nEnts = (D_0002790C.bytesPerSector >> 5) * nsec;
            de = (FatDirEnt *)D_00027DD4;
            for (i = 0; i < nEnts; i++) {
                c = de->name[0];
                if (useCache == 1 && state == 0 && phase != 0 && skip == -1) {
                    if (c != (s8)0xE5 && c != 0) {
                        if (sector == skipSector) {
                            skip = 0;
                            dist = 0;
                        } else if ((s8)de->attr == 0xF) {
                            if (!(c & 0x40)) {
                                c = skip = c & ~0x40;
                                skip++;
                                if ((u32)skip >= nEnts) {
                                    skip = -1;
                                    dist += nEnts;
                                    i = nEnts;
                                    idx += nEnts;
                                    break;
                                }
                                i += skip;
                                if (dist == -1) {
                                    dist = skip;
                                } else {
                                    dist += skip;
                                }
                                de += skip;
                                c = de->name[0];
                                idx += skip;
                            } else {
                                skip = 0;
                                if (dist == -1) {
                                    dist = 0;
                                }
                            }
                        } else if (!(flags & 4)) {
                            skip = 0;
                            if (dist == -1) {
                                dist = 0;
                            }
                        } else {
                            i++;
                            skip = 1;
                            if (dist == -1) {
                                dist = 1;
                            } else {
                                dist++;
                            }
                            de++;
                            c = de->name[0];
                            idx++;
                        }
                    } else {
                        skip = 0;
                        if (dist == -1) {
                            dist = 0;
                        }
                    }
                } else if (skip == -1) {
                    skip = 0;
                    dist = 0;
                }
                if (c == (s8)0xE5 || c == 0) {
                    lfnState = 0;
                    if (flags & 8) {
                        if (found != 2) {
                            nFree++;
                            if (nFree == 1) {
                                firstSector = sector + i / (D_0002790C.bytesPerSector >> 5);
                            }
                            if (nFree == count) {
                                found = 2;
                                slot = (((s32)de - D_00027DD4) % D_0002790C.bytesPerSector) / 32;
                                lastSector = sector + i / (D_0002790C.bytesPerSector >> 5);
                            }
                        }
                        if (c == 0 && found == 2) {
                            found = 1;
                            break;
                        }
                        if (found == 2 && flags == 8) {
                            found = 1;
                            break;
                        }
                    } else if (c == 0) {
                        ret = -1;
                        if (useCache == 1 && state == 0 && phase != 0) {
                            found = 1;
                            i = nEnts;
                            off = 0;
                            state = 4;
                            break;
                        }
                        ret = -1; /* set again: the shape the compiler needs, not needed by the logic */
                        goto end;
                    }
                    lfn[0] = '\0';
                } else {
                    if (lfnState == 2) {
                        found = 1;
                        break;
                    }
                    if (flags & 1) {
                        if ((s8)de->attr == 0xF) {
                            if (c & 0x40) {
                                lfnState = 1;
                                ord = c & ~0x40;
                                cur->unk34 = sector + i / (D_0002790C.bytesPerSector >> 5);
                                lfn[0] = '\0';
                                chk[0] = 0;
                            }
                            if (lfnState != 1) {
                                lfnState = 0;
                            } else {
                                func_000070E0((u8 *)de, (u8 *)lfn, 0, (s8 *)chk);
                                if ((c & ~0x40) == 1 && ord == 1) {
                                    if (func_00007A5C(name, lfn) == 0 && (u8)lfn[0] != 0) {
                                        if (flags & 8) {
                                            return 0x11;
                                        }
                                        lfnState = 2;
                                    } else {
                                        lfnState = 0;
                                    }
                                }
                                ord--;
                            }
                        } else {
                            if ((flags & 2) || (count == 1 || (D_00027C98.kind == 1 || (flags & ~1) == 0))) {
                                if (func_00007968(cur, de, 11) == 0) {
                                    if (flags & 8) {
                                        return 0x11;
                                    }
                                    if ((de->attr & 8) == 0) {
                                        if (flags & 6) {
                                            if ((u8)lfn[0] == 0) {
                                                D_00027C98.kind = 2;
                                            } else {
                                                func_00007718(name, lfn, 0xFF);
                                            }
                                        }
                                        found = 1;
                                        break;
                                    }
                                } else if (found != 2) {
                                    lfnState = 0;
                                }
                            } else if (found != 2) {
                                lfnState = 0;
                            }
                        }
                        if (lfnState == 0 && (s8)de->attr != 0xF) {
                            lfn[0] = '\0';
                            cur->unk34 = 0;
                        }
                    }
                    if (found != 2) {
                        nFree = 0;
                    }
                }
                de++;
                idx++;
                if (D_000276E4->unk1C == 0 && idx >= D_0002790C.rootEntries && (D_000276E4->flags & 0x1000) == 0) {
                    if (useCache == 1) {
                        if (phase == 2) {
                            found = 1;
                            i = nEnts;
                            state = 4;
                            off = 0;
                            break;
                        }
                        ret = -1;
                        if (flags & 8) {
                            if (found == 2) {
                                found = 1;
                                break;
                            }
                        }
                        goto end;
                    }
                    ret = -1;
                    if (flags & 8) {
                        if (found == 2) {
                            found = 1;
                            break;
                        }
                    }
                    goto end;
                }
                if (useCache == 1 && phase == 2) {
                    if (limit != -1 && (u32)limit < idx) {
                        return -1;
                    }
                }
            }
            if (found != 1) {
                continue;
            }
            break;
        }
        if (i != nEnts) {
            break;
        }
        if (useCache == 1) {
            if (found == 1 && phase == 2) {
                found = 0;
                off = 0;
                nFree = 0;
                clus = startClus;
                idx = 0;
            } else if (D_000276E4->unk1C == 0) {
                if (D_000276E4->flags & 0x1000) {
                    off += D_0002790C.sectorsPerCluster;
                } else {
                    off = idx / (D_0002790C.bytesPerSector >> 5);
                }
            } else {
                off += D_0002790C.sectorsPerCluster;
            }
        } else {
            off += D_0002790C.sectorsPerCluster;
        }
        if ((D_000276E4->flags & 0x1000) && clus == 0) {
            clus = D_000276E4->unk1C;
        }
    }
    if (!(flags & 8)) {
        func_00007718(cur, de, 0x20);
        if (D_000276E4->flags & 0x1000) {
            cur->unk2C = cur->de.clusterLo + (cur->de.clusterHi << 16);
        } else {
            cur->unk2C = cur->de.clusterLo;
        }
        sector = (u32)de - D_00027DD4;
        cur->unk38 = D_00027934.sector + sector / D_0002790C.bytesPerSector;
        sector %= D_0002790C.bytesPerSector;
        cur->index = sector >> 5;
    } else {
        cur->unk38 = lastSector;
        cur->index = slot;
        cur->unk34 = firstSector;
    }
    cur->unk54 = 0;
    cur->de.ctimeTenth = 0;
    cur->de.ntres = 0;
    cur->unk4C = 0;
    cur->unk44 = D_000276E4->unk1C;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00006414);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00008230(const char *s) {
    const char *p = s;

    while (p[0] != 0 || p[1] != 0)
        p += 2;
    return p - s;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CFDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008274);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DA6C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DBD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000DBD4(s32 arg0, s32 arg1, s8 arg2, s32 arg3) {
    if (D_0002C7CC != 0) {
        func_0000DA6C(arg0, arg1, (s32) arg2, arg3);
    } else {
        func_00008274(arg0, arg1, (s32) arg2, arg3);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D47C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E0B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E42C);
#endif

#if FW_VERSION < 150
/* Appends the 13 characters of a long-name entry to out, converted to the 8-bit code set. */
static inline s32 isEndOfName(const u8 *p) {
    return p[0] == 0 && p[1] == 0;
}

void func_000070E0(u8 *ent, u8 *out, s8 lower, s8 *done) {
    u8 mb[2];
    u8 buf[0x100];
    u8 *start;
    s32 len;
    s32 n;
    s32 i;
    u8 *base;

    len = func_00004E68(out);
    if (func_0000A7C0(out) != 0 && *out == 5) {
        *out = 0xE5;
    }
    func_00007718(buf, out, len);
    start = out;
    func_0000793C(start, 0, 0x100);
    base = ent;
    n = len;
    for (i = 0; i < 13; i++) {
        u8 lo;
        u8 hi;

        ent = base + D_00024BE0[i];
        if (isEndOfName(ent)) {
            break;
        }
        lo = ent[0];
        hi = ent[1];
        func_0001A620(lo, hi, &mb[0], &mb[1]);
        func_0001A620(lo, hi, &mb[0], &mb[1]); /* called twice in the original */
        if (mb[1] == 0) {
            if (mb[0] < 0x7B && lower == 0) {
                *out++ = func_00004BBC(mb[0]);
            } else {
                *out++ = mb[0];
            }
            n++;
        } else {
            if (mb[0] == 0xE5 && i == 0) {
                mb[0] = 5;
            }
            *out++ = mb[0];
            *out++ = mb[1];
            n += 2;
        }
    }
    if (n < 0x100 && *done == 0) {
        func_00007718(out, buf, len);
        out[len] = 0;
    } else {
        *start = 0;
        *done = 1;
    }
}

void func_000072F0(PfDirCursor *cur) {
    s32 i;
    s32 j;
    s32 dotPos;
    s32 lossy;
    s32 seenNonDot;
    s8 ch;

    D_000276F9 = '1';
    D_00027DD1 = 0;
    D_000276F8 = 0;
    D_00027DCC = 0;
    dotPos = 0;
    lossy = 0;
    seenNonDot = 0;
    i = 0;
    while (D_00027B98[i] != '\0') {
        if ((D_00027B98[i] == '.' || D_00027B98[i] == ' ') && !seenNonDot) {
            lossy = 1;
        } else {
            seenNonDot = 1;
            if (D_00027B98[i] == '.') {
                dotPos = i + 1;
            }
        }
        i++;
    }

    func_0000793C(cur->de.name, ' ', 11);
    i = 0;
    j = 0;
    while (j < 11) {
        ch = D_00027B98[i];
        if (ch == '\0') {
            if (!lossy || j >= 9) {
                break;
            }
        }
        if (ch == '.' && j == 0) {
            i++;
            continue;
        }
        if ((ch == '.' && j != 6) || ch == '\0') {
            if (i != dotPos - 1 && ch != '\0') {
                i++;
                continue;
            }
            if (j < 6 || ch == '\0') {
                *(char *)(j + (u32)cur) = '~';
                j++;
                D_00027DCC = j;
                *(char *)(j + (u32)cur) = D_000276F9;
                if (ch == '\0') {
                    break;
                }
            }
            i = dotPos;
            j = 8;
        }
        if (j == 6) {
            *(char *)(j + (u32)cur) = '~';
            j++;
            D_00027DCC = j;
            *(char *)(j + (u32)cur) = D_000276F9;
            j = 8;
            if (dotPos == 0) {
                break;
            }
            i = dotPos;
        }
        ch = D_00027B98[i];
        if (func_0000A7C0(&D_00027B98[i])) {
            if (j < 5 || j == 8 || j == 9) {
                *(char *)(j + (u32)cur) = ch;
                i++;
                j++;
                *(char *)(j + (u32)cur) = D_00027B98[i];
                i++;
                j++;
            } else {
                if (j == 5) {
                    *(char *)(j + (u32)cur) = '~';
                    j++;
                    D_00027DCC = j;
                    *(char *)(j + (u32)cur) = D_000276F9;
                    j = 8;
                    if (dotPos == 0) {
                        break;
                    }
                    i = dotPos;
                }
                if (j == 10) {
                    break;
                }
            }
        } else {
            if (ch == ' ') {
                i++;
                continue;
            }
            if (ch == '=' || ch == '[' || ch == ']' || ch == ';' || ch == '+' || ch == ',') {
                ch = '_';
                lossy = 1;
            }
            *(char *)(j + (u32)cur) = ch;
            j++;
            i++;
        }
    }
    if ((u8)cur->de.name[0] == 0xE5) {
        cur->de.name[0] = 5;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
void func_000072F0(PfDirCursor *cur) {
    s32 i;
    s32 j;
    s32 dotPos;
    s32 lossy;
    s32 seenNonDot;
    s8 ch;

    D_000276F9 = '1';
    D_00027DD1 = 0;
    D_000276F8 = 0;
    D_00027DCC = 0;
    dotPos = 0;
    lossy = 0;
    seenNonDot = 0;
    i = 0;
    while (D_00027B98[i] != '\0') {
        if ((D_00027B98[i] == '.' || D_00027B98[i] == ' ') && !seenNonDot) {
            lossy = 1;
        } else {
            seenNonDot = 1;
            if (D_00027B98[i] == '.') {
                dotPos = i + 1;
            }
        }
        i++;
    }

    func_0000793C(cur->de.name, ' ', 11);
    i = 0;
    j = 0;
    while (j < 11) {
        ch = D_00027B98[i];
        if (ch == '\0') {
            if (!lossy || j >= 9) {
                break;
            }
        }
        if (ch == '.' && j == 0) {
            i++;
            continue;
        }
        if ((ch == '.' && j != 6) || ch == '\0') {
            if (i != dotPos - 1 && ch != '\0') {
                i++;
                continue;
            }
            if (j < 6 || ch == '\0') {
                *(char *)(j + (u32)cur) = '~';
                j++;
                D_00027DCC = j;
                *(char *)(j + (u32)cur) = D_000276F9;
                if (ch == '\0') {
                    break;
                }
            }
            i = dotPos;
            j = 8;
        }
        if (j == 6) {
            *(char *)(j + (u32)cur) = '~';
            j++;
            D_00027DCC = j;
            *(char *)(j + (u32)cur) = D_000276F9;
            j = 8;
            if (dotPos == 0) {
                break;
            }
            i = dotPos;
        }
        ch = D_00027B98[i];
        if (func_0000A7C0(&D_00027B98[i])) {
            if (j < 5 || j == 8 || j == 9) {
                *(char *)(j + (u32)cur) = ch;
                i++;
                j++;
                *(char *)(j + (u32)cur) = D_00027B98[i];
                i++;
                j++;
            } else {
                if (j == 5) {
                    *(char *)(j + (u32)cur) = '~';
                    j++;
                    D_00027DCC = j;
                    *(char *)(j + (u32)cur) = D_000276F9;
                    j = 8;
                    if (dotPos == 0) {
                        break;
                    }
                    i = dotPos;
                }
                if (j == 10) {
                    break;
                }
            }
        } else {
            if (ch == ' ') {
                i++;
                continue;
            }
            if (ch == '=' || ch == '[' || ch == ']' || ch == ';' || ch == '+' || ch == ',') {
                ch = '_';
                lossy = 1;
            }
            *(char *)(j + (u32)cur) = ch;
            j++;
            i++;
        }
    }
    if ((u8)cur->de.name[0] == 0xE5) {
        cur->de.name[0] = 5;
    }
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000072F0);
#endif
#endif

#if FW_VERSION < 271
s32 func_0000764C(void) {
    s32 n = 0;
    s32 q;
    char *p = D_00027B98;

    while (*p != '\0') {
        p += (func_0000A7C0((u8 *)p) != 0);
        p++;
        n++;
    }
    if (n != 0) {
        q = n % 13;
        n = n / 13 + (q != 0);
        n++;
    }
    return n;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000764C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E050);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000E0BC(void) {
    if (D_0002C7CC != 0) {
        func_0000E050();
    } else {
        func_0000764C();
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E0BC);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
void func_00010BBC(u8 c1, u8 c2, u8 *out0, u8 *out1);
#endif

s32 func_000076F4(const u8 *src, u8 *ent) {
    u8 tmp[2];
    u8 *dst;
    s32 i;
    s32 n;
    s8 c;
    u8 lo;

    dst = ent;
    func_0000793C(dst, 0, 0x20);
    n = 0;
    for (i = 0; i < 13; i++) {
        dst = ent + D_00024BE0[i];
        c = *src;
        if (c == 0)
            break;
        if (func_0000A7C0(src)) {
            lo = src[1];
            n += 2;
            src += 2;
        } else {
            lo = 0;
            src++;
            n++;
        }
#if FW_VERSION < 150
        func_0000F58C(c, lo, &tmp[0], &tmp[1]);
#else
        {
            u8 hi = c;
            switch (D_0001B128) {
            case 1:
                func_0000F58C(hi, lo, &tmp[0], &tmp[1]);
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                func_00010BBC(hi, lo, &tmp[0], &tmp[1]);
                break;
            }
        }
#endif
        dst[0] = tmp[0];
        dst[1] = tmp[1];
    }
    for (i++; i < 13; i++) {
        dst = ent + D_00024BE0[i];
        dst[0] = 0xFF;
        dst[1] = 0xFF;
    }
    return n;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000076F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E278);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000E344(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_0000E278(arg0, arg1);
    } else {
        func_000076F4(arg0, arg1);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E344);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DFD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E0C4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E2A4);

s32 func_0000E3B4(FatVolume *arg0, s32 arg1) {
    return ((arg1 - 2) << arg0->clusterShift) + (s32)arg0->unk4;
}

s32 func_0000E3CC(FatVolume *arg0, u32 arg1) {
    s32 var_a3;
    u16 temp_v0;
    u32 temp_a2;

    temp_a2 = arg0->unk4;
    var_a3 = 0;
    if (arg1 < temp_a2) {
        if (arg1 >= (u32) arg0->unk0) {
            var_a3 = __builtin_allegrex_min(temp_a2 - arg1, arg0->unk20);
        }
    } else {
        temp_v0 = arg0->unk26;
        var_a3 = temp_v0 - ((u32) (arg1 - temp_a2) % temp_v0);
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E41C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E810);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EC38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EF2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F050);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F1F0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F2CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F848);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FA2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FAB8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FD7C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FFB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010160);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010774);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010848);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010A30);
#endif

#if FW_VERSION < 201
s32 func_00007814(PfDirCursor *cur) {
    u8 buf[16];
    u8 saved;

    saved = cur->de.ctimeTenth;
    cur->de.ctimeTenth = 0;
    if (func_00007C30(1, cur->index << 5, 0x20, cur, cur->unk38, (u32 *)buf) == -1) {
        cur->de.ctimeTenth = saved;
        func_0000793C(&D_0001BCE8, 0, 0x214);
        D_00019E08 = D_00019E04;
        return -1;
    }
    if (cur->unk44 == D_0001BCE8.unk0) {
        func_0000BC84();
    } else {
        func_0000BC38(cur->unk44, cur->path);
    }
    cur->de.ctimeTenth = saved;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007814);
#endif

#if FW_VERSION < 150
s32 func_000078D8(PfDirCursor *cur, s32 nEntries) {
    u8 lfnEnt[0x20];
    u32 dummy20;
    s32 flag24;
    u8 csum;
    s32 i;
    s32 off;
    u32 sec;
    u8 *p;
    u8 *lfnSrc;
    s8 seq;

    if (func_00007814(cur) == -1) {
        return -1;
    }
    off = cur->index << 5;
    sec = cur->unk38;
    p = (u8 *)cur;
    csum = *p;
    for (i = 9; i >= 0; i--) {
        u8 c = *++p;
        csum = (((csum & 1) << 7) | (csum >> 1)) + c;
    }
    lfnSrc = D_00027CCC;
    nEntries--;
    flag24 = 0;
    seq = 1;
    while (nEntries > 0) {
        lfnSrc += func_000076F4(lfnSrc, lfnEnt);
        if (off == 0) {
            off = D_0002790C.bytesPerSector;
            if (flag24 == 0) {
                u32 nextSec;
                flag24 = 1;
                nextSec = func_0000A82C(cur->unk34, sec);
                if (nextSec == 0) {
                    return -1;
                }
                sec = nextSec;
            } else {
                sec = cur->unk34;
            }
        }
        off -= 0x20;
        lfnEnt[0] = seq++;
        if (nEntries == 1) {
            lfnEnt[0] |= 0x40;
        }
        lfnEnt[0xB] = 0xF;
        lfnEnt[0xD] = csum;
        if (func_00007C30(1, off, 0x20, lfnEnt, sec, &dummy20) == -1) {
            D_00019E08 = D_00019E04;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        nEntries--;
    }
    func_0000BC84();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_000078D8(PfDirCursor *cur, s32 nEntries) {
    u8 lfnEnt[0x20];
    u32 dummy20;
    s32 flag24;
    u8 csum;
    s32 i;
    s32 off;
    u32 sec;
    u8 *p;
    u8 *lfnSrc;
    s8 seq;

    if (func_00007814(cur) == -1) {
        return -1;
    }
    off = cur->index << 5;
    sec = cur->unk38;
    p = (u8 *)cur;
    csum = *p;
    for (i = 9; i >= 0; i--) {
        u8 c = *++p;
        csum = (((csum & 1) << 7) | (csum >> 1)) + c;
    }
    lfnSrc = D_00027CCC;
    nEntries--;
    flag24 = 0;
    seq = 1;
    while (nEntries > 0) {
        lfnSrc += func_000076F4(lfnSrc, lfnEnt);
        if (off == 0) {
            off = D_0002790C.bytesPerSector;
            if (flag24 == 0) {
                u32 nextSec;
                flag24 = 1;
                nextSec = func_0000A82C(cur->unk34, sec);
                if (nextSec == 0) {
                    return -1;
                }
                sec = nextSec;
            } else {
                sec = cur->unk34;
            }
        }
        off -= 0x20;
        lfnEnt[0] = seq++;
        if (nEntries == 1) {
            lfnEnt[0] |= 0x40;
        }
        lfnEnt[0xB] = 0xF;
        lfnEnt[0xD] = csum;
        if (func_00007C30(1, off, 0x20, lfnEnt, sec, &dummy20) == -1) {
            D_00019E08 = D_00019E04;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        nEntries--;
    }
    func_0000BC84();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000078D8);
#endif
#endif

#if FW_VERSION < 271
s32 func_00007A88(u32 cl, u32 sec, u32 *out) {
    u32 c;
    s32 s;
    s32 ret;

    *out = 0;
    if (cl == 0) {
        if (D_000276E4->flags & 0x1000) {
            if (D_0002790C.rootCluster == 0) {
                D_00019E04 = 0xD;
                return -1;
            }
            *out = func_00007BB0(D_0002790C.rootCluster);
            D_000276E4->unk1C = D_0002790C.rootCluster;
        } else {
            ret = -1;
            if (sec >= D_0001BCC4.dataStart - D_0001BCC4.rootStart)
                return ret;
            *out = sec + D_0001BCC4.rootStart;
        }
        return 0;
    }
    sec >>= D_0001BCC4.clusterShift;
    if (func_00008EFC(cl, sec, &c) == -1) {
        *out = c;
        return -1;
    }
    ret = -1;
    if (c >= D_0001BCC4.clusterCount)
        return ret;
    s = func_00007BB0(c);
    if (D_0002790C.totalSectors < (u32)s)
        return ret;
    *out = s;
    return 0;
}

s32 func_00007BB0(s32 arg0) {
    return ((arg0 - 2) << D_0001BCC4.clusterShift) + D_0001BCC4.dataStart;
}

u32 func_00007BD4(u32 sector) {
    u32 n = 0;

    if (sector < D_0001BCC4.dataStart) {
        if (sector >= D_0001BCC4.rootStart) {
            n = __builtin_allegrex_min(D_0001BCC4.dataStart - sector, D_0001BCC4.rootSectors);
        }
    } else {
        n = D_0002790C.sectorsPerCluster - (sector - D_0001BCC4.dataStart) % D_0002790C.sectorsPerCluster;
    }
    return n;
}
#endif

#if FW_VERSION < 151
/* read or write size bytes at offset off of a run of sectors through the directory buffer;
   whole sectors are transferred directly */
s32 func_00007C30(s8 write, u32 off, u32 size, void *data, u32 sector, u32 *done)
{
    u32 bps = D_0002790C.bytesPerSector;
    u32 pos;
    u32 sec;
    u32 rem;
    u32 n;
    u32 cnt;
    s32 avail;
    u32 s;
    u32 left;
    s32 ret;
    u8 *p;
    PfDirCursor *cur;

    *done = 0;
    sec = sector + off / bps;
    s = bps * D_0002790C.sectorsPerCluster - off;
    if (s < size) {
        size = s;
    }
    rem = off % bps;
    if (bps - rem < size) {
        n = bps - rem;
    } else {
        n = size;
    }
    if (n == bps) {
        cnt = size / bps;
    }
    pos = 0;
    while (1) {
        cur = D_00027800;
        avail = func_00007BD4(cur->sector);
        if ((u32)avail > D_0001BCC4.rootSectors) {
            avail = D_0001BCC4.rootSectors;
        }
        if (n != bps) {
            for (; avail > 0; avail--) {
                if (sec == cur->sector + avail - 1) {
                    break;
                }
            }
            if (sec != D_00027800->sector && avail == 0) {
                if (func_00009DC0() == -1) {
                    return -1;
                }
                avail = func_00007BD4(sec);
                cnt = D_0001BCC4.rootSectors;
                cnt = __builtin_allegrex_min(cnt, avail);
                if (func_0000A698(D_00027DD4, sec, cnt) == -1) {
                    D_00027800->sector = 0;
                    return -1;
                }
                D_00027800->sector = sec;
            } else {
                avail = func_00007BD4(D_00027800->sector);
                if (avail < (s32)D_0001BCC4.rootSectors) {
                    cnt = avail;
                } else {
                    cnt = D_0001BCC4.rootSectors;
                }
            }
            p = (u8 *)D_00027DD4 + rem + (sec - D_00027800->sector) * bps;
            left = size - pos;
            s = (cnt - (sec - D_00027800->sector)) * bps - rem;
            if (left <= s) {
                n = left;
            } else {
                n = s;
            }
            if (write == 0) {
                func_00007718(data, p, n);
            } else {
                u32 i;
                u32 at;

                func_00007718(p, data, n);
                D_00027800->unk4C |= 0x12;
                at = p - (u8 *)D_00027DD4;
                i = sec - D_00027800->sector;
                for (;; i++) {
                    D_00027800->dirtyMask |= 1 << i;
                    ret = at + n; /* `ret` holds the end offset here: with a variable of its own the loop set-up is ordered differently */
                    if ((i + 1) * bps >= ret) {
                        break;
                    }
                }
            }
            pos += n;
            data += n;
            sec = D_00027800->sector + cnt;
        } else {
            s = cur->sector + avail;
            while (avail > 0) {
                s--;
                if (s >= sec && s <= sec + cnt - 1) {
                    break;
                }
                avail--;
            }
            if (avail != 0) {
                if (func_00009DC0() == -1) {
                    return -1;
                }
                if (write != 0) {
                    D_00027800->sector = 0;
                }
            }
            if (write == 0) {
                ret = func_0000A698((s32)data, sec, cnt);
            } else {
                ret = func_0000A744((s32)data, sec, cnt);
            }
            if (ret != 0) {
                return -1;
            }
            sec += cnt;
            pos += bps * cnt;
            data += bps * cnt;
        }
        if (pos == size) {
            break;
        }
        cnt = (size - pos) / bps;
        if (cnt != 0) {
            n = bps;
        } else {
            n = (size - pos) % bps;
            rem = 0;
        }
    }
    *done = pos;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00007C30(s8 write, u32 off, u32 size, void *data, u32 sector, u32 *done)
{
    u32 bps = D_0002790C.bytesPerSector;
    u32 pos;
    u32 sec;
    u32 rem;
    u32 n;
    u32 cnt;
    s32 avail;
    u32 s;
    u32 left;
    s32 ret;
    u8 *p;
    PfDirCursor *cur;

    *done = 0;
    sec = sector + off / bps;
    s = bps * D_0002790C.sectorsPerCluster - off;
    if (s < size) {
        size = s;
    }
    rem = off % bps;
    if (bps - rem < size) {
        n = bps - rem;
    } else {
        n = size;
    }
    if (n == bps) {
        cnt = size / bps;
    }
    pos = 0;
    while (1) {
        cur = D_00027800;
        avail = func_00007BD4(cur->sector);
        if ((u32)avail > D_0001BCC4.rootSectors) {
            avail = D_0001BCC4.rootSectors;
        }
        if (n != bps) {
            for (; avail > 0; avail--) {
                if (sec == cur->sector + avail - 1) {
                    break;
                }
            }
            if (sec != D_00027800->sector && avail == 0) {
                if (func_00009DC0() == -1) {
                    return -1;
                }
                avail = func_00007BD4(sec);
                cnt = D_0001BCC4.rootSectors;
                cnt = __builtin_allegrex_min(cnt, avail);
                if (func_0000A698(D_00027DD4, sec, cnt) == -1) {
                    D_00027800->sector = 0;
                    return -1;
                }
                D_00027800->sector = sec;
            } else {
                avail = func_00007BD4(D_00027800->sector);
                if (avail < (s32)D_0001BCC4.rootSectors) {
                    cnt = avail;
                } else {
                    cnt = D_0001BCC4.rootSectors;
                }
            }
            p = (u8 *)D_00027DD4 + rem + (sec - D_00027800->sector) * bps;
            left = size - pos;
            s = (cnt - (sec - D_00027800->sector)) * bps - rem;
            if (left <= s) {
                n = left;
            } else {
                n = s;
            }
            if (write == 0) {
                func_00007718(data, p, n);
            } else {
                u32 i;
                u32 at;

                func_00007718(p, data, n);
                D_00027800->unk4C |= 0x12;
                at = p - (u8 *)D_00027DD4;
                i = sec - D_00027800->sector;
                for (;; i++) {
                    D_00027800->dirtyMask |= 1 << i;
                    ret = at + n; /* `ret` holds the end offset here: with a variable of its own the loop set-up is ordered differently */
                    if ((i + 1) * bps >= ret) {
                        break;
                    }
                }
            }
            pos += n;
            data += n;
            sec = D_00027800->sector + cnt;
        } else {
            s = cur->sector + avail;
            while (avail > 0) {
                s--;
                if (s >= sec && s <= sec + cnt - 1) {
                    break;
                }
                avail--;
            }
            if (avail != 0) {
                if (func_00009DC0() == -1) {
                    return -1;
                }
                if (write != 0) {
                    D_00027800->sector = 0;
                }
            }
            if (write == 0) {
                ret = func_0000A698((s32)data, sec, cnt);
            } else {
                ret = func_0000A744((s32)data, sec, cnt);
            }
            if (ret != 0) {
                return -1;
            }
            sec += cnt;
            pos += bps * cnt;
            data += bps * cnt;
        }
        if (pos == size) {
            break;
        }
        cnt = (size - pos) / bps;
        if (cnt != 0) {
            n = bps;
        } else {
            n = (size - pos) % bps;
            rem = 0;
        }
    }
    *done = pos;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007C30);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EB9C);
#endif

#if FW_VERSION < 151
/* read or write whole clusters of a file (mode bit 0: write, bit 1: start at cl itself instead of the
   next cluster); runs of consecutive clusters are transferred at once. clIdx is not used */
s32 func_00008028(s8 mode, u32 size, u8 *data, u32 cl, u32 *clOut, u32 *done, u32 clIdx)
{
    u32 last;
    u32 next;
    s32 step = 0;
    u8 flags = mode; /* `mode` is then reused for the write bit: a variable of its own takes another stack slot */
    u32 bps;
    u32 spc;
    u32 sector;
    u32 run;
    u32 i;
    u32 n;
    s32 avail;
    s32 ret;
    PfDirCursor *cur;

    *done = 0;
    last = cl;
    *clOut = last;
    if (!(flags & 2)) {
        step = 1;
    }
    mode = flags & 1;
    while (size != 0) {
        if (func_00008EFC(last, step, &last) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            return -1;
        }
        if (last >= D_0001BCC4.clusterCount) {
            ret = 0x1C; /* the error code goes through `ret` (a plain store is scheduled differently) */
            D_00019E04 = ret;
            return -1;
        }
        bps = D_0002790C.bytesPerSector;
        spc = D_0002790C.sectorsPerCluster;
        step = 1;
        if (size < bps * spc) {
            break;
        }
        sector = func_00007BB0(last);
        run = 1;
        n = size / bps / spc;
        if (n >= 2) {
            for (i = n - 1; i > 0; i--) {
                if (func_00008EFC(last, 1, &next) == -1) {
                    if (D_00019E04 != 0) {
                        return -1;
                    }
                    break;
                }
                if (last + 1 != next) {
                    break;
                }
                last++;
                run++;
            }
        }
        cur = D_00027800;
        avail = func_00007BD4(cur->sector);
        if ((u32)avail > D_0001BCC4.rootSectors) {
            avail = D_0001BCC4.rootSectors;
        }
        bps = cur->sector + avail; /* `bps` walks the sectors here */
        while (avail > 0) {
            bps--;
            if (bps >= sector && bps <= sector + run * D_0002790C.sectorsPerCluster - 1) {
                break;
            }
            avail--;
        }
        if (avail != 0) {
            if (func_00009DC0() == -1) {
                return -1;
            }
            if (mode != 0) {
                D_00027800->sector = 0;
            }
        }
        n = run * D_0002790C.sectorsPerCluster;
        if (mode == 0) {
            ret = func_0000A698((s32)data, sector, n);
        } else {
            ret = func_0000A744((s32)data, sector, n);
        }
        if (ret != 0) {
            return -1;
        }
        n *= D_0002790C.bytesPerSector;
        *done += n;
        size -= n;
        data += n;
    }
    *clOut = last;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008028);
#endif

#if FW_VERSION < 200
s32 func_00008314(u32 cl, u32 *off, u32 *sector) {
    u32 fatOff;
    u32 fatSecIdx;
    u32 sec;
    u32 cachedStart;

    if (D_000276E4->flags & 0x1000) {
        fatOff = cl * 4;
    } else if (D_000276E4->flags & 0x8000) {
        fatOff = cl * 2;
    } else {
        fatOff = (cl * 3) / 2;
    }

    fatSecIdx = fatOff / D_0002790C.bytesPerSector;
    sec = fatSecIdx + D_0002790C.fatStart;
    *sector = sec;
    cachedStart = D_000276E4->fatBufSector;
    if (sec < cachedStart || cachedStart + D_0001BCC4.cacheSectors - 1 < sec) {
        u32 cacheSectors;
        u32 fatSectors;
        u8 *fatBuf;
        u32 readSec;
        u32 readCnt;

        if (func_00009BF0() == -1) {
            return -1;
        }
        cacheSectors = D_0001BCC4.cacheSectors;
        fatSectors = D_0002790C.fatSectors;
        fatBuf = D_000276E4->fatBuf;
        readSec = *sector;
        if (fatSectors < fatSecIdx + cacheSectors) {
            u32 copied = 0;
            u32 overlap = 0;
            readSec -= (fatSecIdx + cacheSectors) - fatSectors;
            if (readSec < cachedStart + cacheSectors && cachedStart != 0xFFFFFFFFU) {
                u8 *src;
                overlap = (cachedStart + cacheSectors) - readSec;
                src = fatBuf + (cacheSectors - overlap) * D_0002790C.bytesPerSector;
                for (copied = 0; copied < overlap; copied++) {
                    u16 j;
                    for (j = 0; j < D_0002790C.bytesPerSector; j++) {
                        *fatBuf++ = *src++;
                    }
                }
            }
            readCnt = D_0001BCC4.cacheSectors - copied;
            D_000276E4->fatBufSector = readSec;
            readSec += overlap;
        } else {
            if (cachedStart >= readSec && cachedStart <= readSec + cacheSectors - 1) {
                u32 overlap = (readSec + cacheSectors) - cachedStart;
                u8 *dst;
                u8 *src;
                readCnt = cacheSectors - overlap;
                dst = fatBuf + cacheSectors * D_0002790C.bytesPerSector - 1;
                src = fatBuf + overlap * D_0002790C.bytesPerSector - 1;
                fatBuf = dst;
                for (; overlap != 0; overlap--) {
                    u16 j;
                    for (j = 0; j < D_0002790C.bytesPerSector; j++) {
                        *fatBuf-- = *src--;
                    }
                }
                fatBuf = D_000276E4->fatBuf;
                D_000276E4->fatBufSector = *sector;
            } else {
                readCnt = D_0001BCC4.cacheSectors;
                D_000276E4->fatBufSector = readSec;
            }
        }
        if (func_0000A714((s32)fatBuf, readSec, readCnt) == -1) {
            D_000276E4->fatBufSector = -1;
            return -1;
        }
    }
    *off = fatOff - (D_000276E4->fatBufSector - D_0002790C.fatStart) * D_0002790C.bytesPerSector;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008314);
#endif

#if FW_VERSION < 271
s32 func_000085D4(u32 sector, u8 **buf) {
    u32 first;
    u32 end;
    u32 over;
    u32 count;
    u8 *src;
    u8 *dst;
    u32 i;
    u16 j;

    end = sector - D_0002790C.fatStart + D_0001BCC4.cacheSectors;
    first = sector;
    if (end > D_0002790C.fatSectors) {
        over = end - D_0002790C.fatSectors;
        dst = *buf;
        src = dst + (D_0001BCC4.cacheSectors - over) * D_0002790C.bytesPerSector;
        sector -= over;
        for (i = 0; i < over; i++) {
            for (j = 0; j < D_0002790C.bytesPerSector; j++) {
                *dst++ = *src++;
            }
        }
        count = D_0001BCC4.cacheSectors - over;
        *buf = dst;
        D_000276E4->fatBufSector = sector;
    } else {
        count = D_0001BCC4.cacheSectors;
        D_000276E4->fatBufSector = sector;
    }
    if (func_0000A714(*buf, first, count) == -1) {
        D_000276E4->fatBufSector = -1;
        return -1;
    }
    return 0;
}

s32 func_000086E8(u32 cl, u32 *next) {
    u8 tmp[2];
    u32 off;
    u32 sector;
    u8 *buf;
    u8 *p;
    u32 val;

    *next = 0;
    if (cl >= D_0001BCC4.clusterCount) {
        return -1;
    }
    if (cl < 2) {
        D_00019E04 = 0x800;
        return -1;
    }
    if (func_00008314(cl, &off, &sector) == -1) {
        return -1;
    }
    buf = D_000276E4->fatBuf;
    if (off == D_0002790C.bytesPerSector * D_0001BCC4.cacheSectors - 1) {
        tmp[0] = buf[off];
        if (func_00009BF0() == -1) {
            return -1;
        }
        sector++;
        if (func_000085D4(sector, &buf) == -1) {
            return -1;
        }
        tmp[1] = buf[0];
        *next = (u16)(tmp[0] + (tmp[1] << 8));
    } else {
        p = buf + off;
        val = (p[1] << 8) + p[0];
        *next = val;
        if (D_000276E4->flags & 0x1000) {
            *next = val + ((p[3] << 24) + (p[2] << 16));
        }
    }
    if (!(D_000276E4->flags & 0x9000)) {
        if (cl & 1) {
            *next = *next >> 4;
        }
        *next &= 0xFFF;
    }
    return 0;
}
#endif

#if FW_VERSION < 200
s32 func_00008878(u8 *buf, u32 len) {
    u16 n = D_0002790C.unk18;
    u16 stride;
    u8 *end;
    u32 val; /* the device flags, later the row size (reproduces the original source) */

    if (n < 2) {
        return 1;
    }
    val = D_000276E4->flags;
    if (val & 0x1000) {
        stride = n * 4;
        end = buf + len - 1;
        buf += (len / stride) * stride;
        while (n != 0) {
            n--;
            if (buf != end && *(u32 *)buf != 0) {
                return 0;
            }
            buf += 4;
        }
    } else {
        val = n * 2;
        stride = val;
        end = buf + len - 1;
        buf += (len / stride) * stride;
        while (n != 0) {
            n--;
            if (buf != end) {
                if (*(u16 *)buf != 0) {
                    return 0;
                }
            }
            buf += 2;
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008878);
#endif

#if FW_VERSION < 150
s32 func_00008954(u32 cl, u32 value) {
    u32 off;
    u32 sector;
    u8 *buf;
    u32 savedVal;
    u32 oldVal;
    s32 i;
    u32 maxClus;

    if (D_000276E4->flags & 0x8000) {
        cl &= 0xFFFF;
        value &= 0xFFFF;
    } else if (!(D_000276E4->flags & 0x1000)) {
        cl &= 0xFFF;
        value &= 0xFFF;
    }

    if (cl > D_0001BCC4.clusterCount) {
        D_00019E04 = 0x1C;
        return -1;
    }
    if (func_00008314(cl, &off, &sector) == -1) {
        return -1;
    }

    if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
        savedVal = value;
        oldVal = 0;
    }

    if (!(D_000276E4->flags & 0x9000)) {
        if (cl & 1) {
            value <<= 4;
        }
    }

    buf = D_000276E4->fatBuf;
    if (off != D_0002790C.bytesPerSector * D_0001BCC4.cacheSectors - 1) {
        if (D_000276E4->flags & 0x1000) {
            if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
                oldVal = buf[off + 2] << 16;
                oldVal |= buf[off + 3] << 24;
            }
            buf[off + 2] = value >> 16;
            buf[off + 3] = value >> 24;
        } else if (!(D_000276E4->flags & 0x8000)) {
            u32 cur = (buf[off + 1] << 8) + buf[off];
            if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
                if (cl & 1) {
                    oldVal = cur >> 4;
                } else {
                    oldVal = cur;
                }
                oldVal &= 0xFFF;
            }
            if (cl & 1) {
                value |= cur & 0xF;
            } else {
                value |= cur & 0xF000;
            }
        }
        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0 && (D_000276E4->flags & 0x9000)) {
            oldVal |= buf[off];
            oldVal |= buf[off + 1] << 8;
        }
        buf[off] = value;
        buf[off + 1] = value >> 8;
    } else {
        s32 b0;

        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
            oldVal = buf[off];
            if (cl & 1) {
                oldVal >>= 4;
            }
        }
        b0 = (s8)value;
        if (cl & 1) {
            b0 = (s8)(b0 | (buf[off] & 0xF));
        }
        {
            u32 diff = sector - D_000276E4->fatBufSector;
            D_00019E20[diff >> 5] |= 1 << (diff & 0x1F);
        }
        D_000276E4->flags |= 4;
        buf[off] = b0;
        if (__builtin_expect(func_00009BF0() == -1, 0)) {
            return -1;
        }
        sector++;
        if (func_000085D4(sector, &buf) == -1) {
            return -1;
        }
        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
            if (cl & 1) {
                oldVal |= buf[0] << 4;
            } else {
                oldVal |= (buf[0] & 0xF) << 8;
            }
        }
        b0 = (s8)(value >> 8);
        if (!(cl & 1)) {
            b0 |= ((s8 *)buf)[0] & 0xFFFFFFF0U;
        }
        buf[0] = b0;
    }

    D_000276E4->flags |= 4;
    off++;
    for (i = 0; i < 2; i++) {
        u32 diff = sector - D_000276E4->fatBufSector;
        D_00019E20[diff >> 5] |= 1 << (diff & 0x1F);
        if (off % D_0002790C.bytesPerSector != 0 || off == D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector) {
            break;
        }
        sector++;
    }

    if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
        if (savedVal != 0 && oldVal == 0) {
            D_00019E14[(s8)D_00019E0C - 'A']--;
            if (func_00008878(buf, off) != 0) {
                u16 u18 = D_0002790C.unk18;
                maxClus = (D_0001BCC4.clusterCount / u18) * u18;
                if (cl < maxClus) {
                    D_00019E18[(s8)D_00019E0C - 'A'] -= u18;
                }
            }
        } else if (savedVal == 0 && oldVal != 0) {
            D_00019E14[(s8)D_00019E0C - 'A']++;
            if (func_00008878(buf, off) != 0) {
                u16 u18 = D_0002790C.unk18;
                maxClus = (D_0001BCC4.clusterCount / u18) * u18;
                if (cl < maxClus) {
                    D_00019E18[(s8)D_00019E0C - 'A'] += u18;
                }
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION == 150
s32 func_00008954(u32 cl, u32 value) {
    u32 off;
    u32 sector;
    u8 *buf;
    u32 savedVal;
    u32 oldVal;
    s32 i;
    u32 maxClus;

    if (D_000276E4->flags & 0x8000) {
        cl &= 0xFFFF;
        value &= 0xFFFF;
    } else if (!(D_000276E4->flags & 0x1000)) {
        cl &= 0xFFF;
        value &= 0xFFF;
    }

    if (cl > D_0001BCC4.clusterCount) {
        D_00019E04 = 0x1C;
        return -1;
    }
    if (func_00008314(cl, &off, &sector) == -1) {
        return -1;
    }

    if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
        savedVal = value;
        oldVal = 0;
    }

    if (!(D_000276E4->flags & 0x9000)) {
        if (cl & 1) {
            value <<= 4;
        }
    }

    buf = D_000276E4->fatBuf;
    if (off != D_0002790C.bytesPerSector * D_0001BCC4.cacheSectors - 1) {
        if (D_000276E4->flags & 0x1000) {
            if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
                oldVal = buf[off + 2] << 16;
                oldVal |= buf[off + 3] << 24;
            }
            buf[off + 2] = value >> 16;
            buf[off + 3] = value >> 24;
        } else if (!(D_000276E4->flags & 0x8000)) {
            u32 cur = (buf[off + 1] << 8) + buf[off];
            if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
                if (cl & 1) {
                    oldVal = cur >> 4;
                } else {
                    oldVal = cur;
                }
                oldVal &= 0xFFF;
            }
            if (cl & 1) {
                value |= cur & 0xF;
            } else {
                value |= cur & 0xF000;
            }
        }
        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0 && (D_000276E4->flags & 0x9000)) {
            oldVal |= buf[off];
            oldVal |= buf[off + 1] << 8;
        }
        buf[off] = value;
        buf[off + 1] = value >> 8;
    } else {
        s32 b0;

        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
            oldVal = buf[off];
            if (cl & 1) {
                oldVal >>= 4;
            }
        }
        b0 = (s8)value;
        if (cl & 1) {
            b0 = (s8)(b0 | (buf[off] & 0xF));
        }
        {
            u32 diff = sector - D_000276E4->fatBufSector;
            D_00019E20[diff >> 5] |= 1 << (diff & 0x1F);
        }
        D_000276E4->flags |= 4;
        buf[off] = b0;
        if (__builtin_expect(func_00009BF0() == -1, 0)) {
            return -1;
        }
        sector++;
        if (func_000085D4(sector, &buf) == -1) {
            return -1;
        }
        if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
            if (cl & 1) {
                oldVal |= buf[0] << 4;
            } else {
                oldVal |= (buf[0] & 0xF) << 8;
            }
        }
        b0 = (s8)(value >> 8);
        if (!(cl & 1)) {
            b0 |= ((s8 *)buf)[0] & 0xFFFFFFF0U;
        }
        buf[0] = b0;
    }

    D_000276E4->flags |= 4;
    off++;
    for (i = 0; i < 2; i++) {
        u32 diff = sector - D_000276E4->fatBufSector;
        D_00019E20[diff >> 5] |= 1 << (diff & 0x1F);
        if (off % D_0002790C.bytesPerSector != 0 || off == D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector) {
            break;
        }
        sector++;
    }

    if (D_00019E14[(s8)D_00019E0C - 'A'] < 0) {
        if (savedVal != 0 && oldVal == 0) {
            D_00019E14[(s8)D_00019E0C - 'A']--;
            if (func_00008878(buf, off) != 0) {
                u16 u18 = D_0002790C.unk18;
                maxClus = (D_0001BCC4.clusterCount / u18) * u18;
                if (cl < maxClus) {
                    D_00019E18[(s8)D_00019E0C - 'A'] -= u18;
                }
            }
        } else if (savedVal == 0 && oldVal != 0) {
            D_00019E14[(s8)D_00019E0C - 'A']++;
            if (func_00008878(buf, off) != 0) {
                u16 u18 = D_0002790C.unk18;
                maxClus = (D_0001BCC4.clusterCount / u18) * u18;
                if (cl < maxClus) {
                    D_00019E18[(s8)D_00019E0C - 'A'] += u18;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008954);
#endif
#endif

#if FW_VERSION < 201
s32 func_00008EFC(u32 cl, s32 n, u32 *out) {
    u32 next;
    u32 i;
    u32 cur;
    u32 eoc;

    if (cl < 2) {
        D_00019E04 = 0x1C;
        return -1;
    }
    next = cl;
    cur = cl;
    for (i = 0; i < (u32)n; i++) {
        if (func_000086E8(cur, &next) == -1) {
            if (D_00019E04 != 0)
                return -1;
            if (D_000276E4->flags & 0x1000)
                eoc = 0x0FFFFFF7;
            else
                eoc = (D_000276E4->flags & 0x8000) ? 0xFFF7 : 0xFF7;
            if (eoc < cur) {
                *out = 0;
                return -1;
            }
            D_00019E04 = 0x1C;
            return -1;
        }
        cur = next;
        if (cur < 2) {
            D_00019E04 = 0x1C;
            return -1;
        }
    }
    *out = cur;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008EFC);
#endif

#if FW_VERSION < 201
s32 func_00009018(u32 sector) {
    s8 drive = D_00019E0C;
    PfFile *cur = (PfFile *)D_00027800;
    PfFile *f = D_0001BEFC;
    u16 i;

    for (i = 0; i < 10; i++, f++) {
        if (f->flags >= 0)
            continue;
        if (f->drive != drive)
            continue;
        if (f == cur)
            continue;
        if (f->unk40 == 0)
            continue;
        if (sector < (u32)f->unk40)
            continue;
        if (sector < f->unk40 + D_0002790C.unk18)
            return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009018);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FDA0);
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

s32 func_000090A8(u32 startClus, u32 *outClus) {
    u32 off;
    u32 sector;
    u32 entry;
    u32 cl;
    u32 total;
    u32 checked;
    u32 stride;
    u32 bufBytes;
    u32 step;
    u8 *fatBuf;

    step = D_0002790C.unk18;
    if (D_00019E14[D_00019E0C - 'A'] < 0 && (D_00019E14[D_00019E0C - 'A'] & 0x7FFFFFFF) == 0) {
        *outClus = 0;
        return -1;
    }
    total = D_0001BCC4.clusterCount - 2;
    if (startClus >= 2 && startClus < D_0001BCC4.clusterCount) {
        cl = startClus;
    } else {
        cl = PF_CL_HINT[D_00019E0C - 'A'];
        if (cl >= D_0001BCC4.clusterCount) {
            cl = 2;
        }
    }
    stride = (D_000276E4->flags & 0x1000) ? 4 : 2;
    if (D_000276E4->flags & 0x9000) {
        fatBuf = D_000276E4->fatBuf;
        checked = 0;
        bufBytes = D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector;
        off = bufBytes;
        while (checked < total) {
            while (1) {
                u32 skip;
                if (cl >= D_0001BCC4.clusterCount) {
                    cl = 2;
                    off = bufBytes;
                }
                if (PF_SCAN_ACTIVE != 0 || func_00009018(cl) != 0) {
                    break;
                }
                skip = step - cl % step;
                cl += skip;
                checked += skip;
                if (off < bufBytes) {
                    off += skip * stride;
                }
            }
            if (off >= bufBytes) {
                if (func_00008314(cl, &off, &sector) == -1) {
                    goto fail;
                }
            }
            if (D_000276E4->flags & 0x8000) {
                entry = *(u16 *)(fatBuf + off);
            } else {
                entry = *(u32 *)(fatBuf + off);
            }
            off += stride;
            if (entry == 0) {
                break;
            }
            cl++;
            if (cl >= D_0001BCC4.clusterCount) {
                cl = 2;
                if (PF_SCAN_ACTIVE != 0) {
                    goto fail;
                }
                off = bufBytes;
            }
            checked++;
        }
    } else {
        checked = 0;
        while (checked < total) {
            if (func_000086E8(cl, &entry) == -1) {
                goto fail;
            }
            if (entry == 0) {
                break;
            }
            cl++;
            checked++;
            if (cl >= D_0001BCC4.clusterCount) {
                cl = 2;
                if (PF_SCAN_ACTIVE != 0) {
                    goto fail;
                }
            }
        }
    }
    if (__builtin_expect(checked >= total, 0)) {
fail:
        *outClus = 0;
        return -1;
    }
    *outClus = cl;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000090A8);
#endif

#if FW_VERSION < 150
/* finds a run of step free clusters, searching from the hint of the drive and wrapping once */
#endif

#if FW_VERSION < 200
s32 func_00009398(u32 *outCl) {
    u32 off;
    u32 sector;
    u32 cl = PF_CL_HINT[D_00019E0C - 'A'];
    u16 step = D_0002790C.unk18;
    u16 minCl;
    u32 maxCl;
    u32 startCl;
    u32 cacheBytes;
    u32 entrySize;
    u32 stepBytes;
    u32 fatBuf; /* pointer held in int: reproduces the original source */
    u16 i;
    u8 *p;
    u32 v;

    if (D_0002790C.unk20 != 0xFFFF && D_0002790C.unk24 != 0xFFFFFFFF) {
        minCl = D_0002790C.unk20;
        maxCl = D_0002790C.unk24;
    } else {
        minCl = D_0002790C.unk18;
        maxCl = (D_0001BCC4.clusterCount / step) * step;
    }
    if (cl % minCl != 0) {
        cl += minCl - (cl % minCl);
    }
    if (cl >= maxCl || cl < minCl) {
        cl = minCl;
    }
    startCl = cl;
    cacheBytes = D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector;
    off = cacheBytes;
    fatBuf = (u32)D_000276E4->fatBuf;
    entrySize = (D_000276E4->flags & 0x1000) ? 4 : 2;
    stepBytes = step * entrySize;
    do {
        if (off >= cacheBytes) {
            if (func_00008314(cl, &off, &sector) == -1) {
                *outCl = 0;
                return -1;
            }
        }
        p = (u8 *)(off + fatBuf);
        i = 0;
        do {
            v = (D_000276E4->flags & 0x1000) ? *(u32 *)p : *(u16 *)p;
            if (v != 0) {
                break;
            }
            p += entrySize;
            i++;
        } while (i != step);
        if (v == 0) {
            D_00027800->unk40 = *outCl = cl;
            return 0;
        }
        off += stepBytes;
        cl += step;
        if (cl >= maxCl) {
            off = cacheBytes;
            cl = minCl;
        }
        continue; /* redundant, but it changes the branch prediction: reproduces the original source */
    } while (startCl != cl);
    return -1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009398);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001028C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010420);
#endif

#if FW_VERSION < 201
s32 func_000095BC(u32 cl, u32 n, u32 *last, u32 *added) {
    u32 newcl;
    u32 cnt = 0;
    u32 i;
    s32 ret = 0;

    for (i = 0; i < n; i++) {
        ret = func_000090A8(cl, &newcl);
        if (ret == -1) {
            if (newcl == 0) {
                D_00019E04 = 0x1C;
            }
            break;
        }
        ret = func_00008954(newcl, 0x0FFFFFFF);
        if (ret == -1) {
            break;
        }
        ret = func_00008954(cl, newcl);
        if (ret == -1) {
            break;
        }
        cl = newcl;
        cnt++;
    }
    *last = cl;
    *added = cnt;
    return ret;
}
#endif

#if FW_VERSION < 150
/* allocates up to n clusters behind cluster cl in whole groups of `align` clusters (the erase unit of the medium): first the rest of the
   group cl is in, then every group that is completely free; the last cluster and the number of clusters are returned */

s32 func_000096A8(u32 cl, u32 n, u32 *last, u32 *added) {
    u32 off;
    u32 sector;
    u32 cacheBytes;
    u8 *fatBuf;
    u16 minCl;
    u32 maxCl;
    u32 startCl;
    u32 cnt;
    s32 ret;
    u32 next;
    u32 cur;
    u32 c;
    u32 fatSector;
    u32 entrySize;
    u16 align;
    u16 i;
    u32 v;
    u8 *p;

    ret = 0;
    cur = cl;
    next = cl + 1;
    align = D_0002790C.unk18;
    if (D_0002790C.unk20 != 0xFFFF && D_0002790C.unk24 != 0xFFFFFFFF) {
        minCl = D_0002790C.unk20;
        maxCl = D_0002790C.unk24;
    } else {
        minCl = D_0002790C.unk18;
        maxCl = D_0001BCC4.clusterCount / align * align;
    }
    if (next >= maxCl || next < minCl) {
        next = minCl;
    }
    startCl = cl / align * align;
    if (startCl >= maxCl || startCl < minCl) {
        startCl = minCl;
    }

    cacheBytes = D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector;
    off = cacheBytes;
    fatBuf = D_000276E4->fatBuf;
    entrySize = (D_000276E4->flags & 0x1000) ? 4 : 2;

    cnt = 0;
    while (1) {
        if (next % align == 0) {
            break;
        }
        if (D_00027800->unk40 == 0) {
            next = (next / align + 1) * align;
            if (next >= maxCl) {
                next = minCl;
            }
            break;
        }
        if (off >= cacheBytes) {
            if (func_00008314(next, &off, &sector) == -1) {
                return -1;
            }
        }
        if (D_000276E4->flags & 0x1000) {
            v = *(u32 *)(fatBuf + off);
        } else {
            v = *(u16 *)(fatBuf + off);
        }
        if (v != 0) {
            break;
        }
        if (func_00008954(next, 0x0FFFFFFF) == -1) {
            return -1;
        }
        if (func_00008954(cur, next) == -1) {
            return -1;
        }
        cur = next;
        cnt++;
        if (cnt == n) {
            D_00027800->unk40 = next / align * align;
            *last = next;
            *added = cnt;
            return 0;
        }
        off += entrySize;
        next++;
        if (next >= maxCl || next < minCl) {
            break;
        }
    }

    while (1) {
        if (off >= cacheBytes) {
            ret = func_00008314(next, &off, &sector);
            if (ret == -1) {
                goto end;
            }
        }
        p = (u8 *)(off + (u32)fatBuf); /* added as integers: fatBuf + off swaps the operands */
        for (i = 0;; p += entrySize) {
            v = (D_000276E4->flags & 0x1000) ? *(u32 *)p : *(u16 *)p;
            if (v != 0) {
                break;
            }
            i++;
            if (i == align) {
                c = next;
                while (i != 0) {
                    if (func_00008954(c, 0x0FFFFFFF) == -1) {
                        return -1;
                    }
                    fatSector = D_000276E4->fatBufSector;
                    if (func_00008954(cur, c) == -1) {
                        return -1;
                    }
                    if (fatSector != D_000276E4->fatBufSector) {
                        off = cacheBytes; /* the FAT buffer now holds other sectors */
                    }
                    cnt++;
                    if (cnt == n) {
                        D_00027800->unk40 = next;
                        *last = c;
                        *added = cnt;
                        return 0;
                    }
                    cur = c;
                    c++;
                    i--;
                }
                D_00027800->unk40 = next;
                break;
            }
        }
        off += align * entrySize;
        next += align;
        if (next >= maxCl) {
            off = cacheBytes;
            next = minCl;
        }
        if (startCl == next) {
            break;
        }
    }
    *added = cnt;
    *last = cur;
    if (cnt != n) {
        D_00019E04 = 0x1C;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000096A8(u32 cl, u32 n, u32 *last, u32 *added) {
    u32 off;
    u32 sector;
    u32 cacheBytes;
    u8 *fatBuf;
    u16 minCl;
    u32 maxCl;
    u32 startCl;
    u32 cnt;
    s32 ret;
    u32 next;
    u32 cur;
    u32 c;
    u32 fatSector;
    u32 entrySize;
    u16 align;
    u16 i;
    u32 v;
    u8 *p;

    ret = 0;
    cur = cl;
    next = cl + 1;
    align = D_0002790C.unk18;
    if (D_0002790C.unk20 != 0xFFFF && D_0002790C.unk24 != 0xFFFFFFFF) {
        minCl = D_0002790C.unk20;
        maxCl = D_0002790C.unk24;
    } else {
        minCl = D_0002790C.unk18;
        maxCl = D_0001BCC4.clusterCount / align * align;
    }
    if (next >= maxCl || next < minCl) {
        next = minCl;
    }
    startCl = cl / align * align;
    if (startCl >= maxCl || startCl < minCl) {
        startCl = minCl;
    }

    cacheBytes = D_0001BCC4.cacheSectors * D_0002790C.bytesPerSector;
    off = cacheBytes;
    fatBuf = D_000276E4->fatBuf;
    entrySize = (D_000276E4->flags & 0x1000) ? 4 : 2;

    cnt = 0;
    while (1) {
        if (next % align == 0) {
            break;
        }
        if (D_00027800->unk40 == 0) {
            next = (next / align + 1) * align;
            if (next >= maxCl) {
                next = minCl;
            }
            break;
        }
        if (off >= cacheBytes) {
            if (func_00008314(next, &off, &sector) == -1) {
                return -1;
            }
        }
        if (D_000276E4->flags & 0x1000) {
            v = *(u32 *)(fatBuf + off);
        } else {
            v = *(u16 *)(fatBuf + off);
        }
        if (v != 0) {
            break;
        }
        if (func_00008954(next, 0x0FFFFFFF) == -1) {
            return -1;
        }
        if (func_00008954(cur, next) == -1) {
            return -1;
        }
        cur = next;
        cnt++;
        if (cnt == n) {
            D_00027800->unk40 = next / align * align;
            *last = next;
            *added = cnt;
            return 0;
        }
        off += entrySize;
        next++;
        if (next >= maxCl || next < minCl) {
            break;
        }
    }

    while (1) {
        if (off >= cacheBytes) {
            ret = func_00008314(next, &off, &sector);
            if (ret == -1) {
                goto end;
            }
        }
        p = (u8 *)(off + (u32)fatBuf); /* added as integers: fatBuf + off swaps the operands */
        for (i = 0;; p += entrySize) {
            v = (D_000276E4->flags & 0x1000) ? *(u32 *)p : *(u16 *)p;
            if (v != 0) {
                break;
            }
            i++;
            if (i == align) {
                c = next;
                while (i != 0) {
                    if (func_00008954(c, 0x0FFFFFFF) == -1) {
                        return -1;
                    }
                    fatSector = D_000276E4->fatBufSector;
                    if (func_00008954(cur, c) == -1) {
                        return -1;
                    }
                    if (fatSector != D_000276E4->fatBufSector) {
                        off = cacheBytes; /* the FAT buffer now holds other sectors */
                    }
                    cnt++;
                    if (cnt == n) {
                        D_00027800->unk40 = next;
                        *last = c;
                        *added = cnt;
                        return 0;
                    }
                    cur = c;
                    c++;
                    i--;
                }
                D_00027800->unk40 = next;
                break;
            }
        }
        off += align * entrySize;
        next += align;
        if (next >= maxCl) {
            off = cacheBytes;
            next = minCl;
        }
        if (startCl == next) {
            break;
        }
    }
    *added = cnt;
    *last = cur;
    if (cnt != n) {
        D_00019E04 = 0x1C;
    }
end:
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00009B3C(u32 cl) {
    u32 next;
    s32 hinted = 0;
    s32 ret;

    while (1) {
        if (func_000086E8(cl, &next) == -1) {
            ret = next != 0; ret = -ret;
            break;
        }
        if (func_00008954(cl, 0) == -1) {
            ret = -1;
            break;
        }
        if (hinted == 0) {
            hinted = 1;
            D_00027CC4[D_00019E0C - 'A'] = cl;
        }
        cl = next;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00009B3C(u32 cl) {
    u32 next;
    s32 hinted = 0;
    s32 ret;

    while (1) {
        if (func_000086E8(cl, &next) == -1) {
#if FW_VERSION == 150
            ret = next != 0; ret = -ret;
#else
            if (next == 0) {
                ret = 0;
            } else {
                ret = -1;
            }
#endif
            break;
        }
        if (func_00008954(cl, 0) == -1) {
            ret = -1;
            break;
        }
        if (hinted == 0) {
            hinted = 1;
            D_00029D08[D_00019E0C - 'A'] = cl;
        }
        cl = next;
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00009B3C(u32 cl) {
    u32 next;
    s32 hinted = 0;
    s32 ret;

    while (1) {
        if (func_000086E8(cl, &next) == -1) {
            ret = next != 0; ret = -ret;
            break;
        }
        if (func_00008954(cl, 0) == -1) {
            ret = -1;
            break;
        }
        if (hinted == 0) {
            hinted = 1;
            D_00027DC4[D_00019E0C - 'A'] = cl;
        }
        cl = next;
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00009B3C(u32 cl) {
    u32 next;
    s32 hinted = 0;
    s32 ret;

    while (1) {
        if (func_000086E8(cl, &next) == -1) {
            ret = next != 0; ret = -ret;
            break;
        }
        if (func_00008954(cl, 0) == -1) {
            ret = -1;
            break;
        }
        if (hinted == 0) {
            hinted = 1;
            D_00027E44[D_00019E0C - 'A'] = cl;
        }
        cl = next;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009B3C);
#endif

#if FW_VERSION < 150
s32 func_00009BF0(void) {
    u32 mask;
    u32 sector;
    u32 runLen;
    u32 bitIdx;
    u32 bufOff;
    u32 wordIdx;
    u32 bitInWord;
    u8 fatIdx;

    if (D_000276E4->flags & 4) {
        D_000276E4->flags &= 0xFFFB;
        sector = D_000276E4->fatBufSector;
        mask = D_00019E20[0];
        D_00019E20[0] = 0;
        wordIdx = 0;
        bitIdx = 0;
        bitInWord = 0;
        bufOff = 0;
        runLen = 0;

        while (1) {
            while (1) {
                if (bitIdx > D_0001BCC4.cacheSectors) {
                    break;
                }
                if (bitInWord == 32) {
                    if (wordIdx == 0) {
                        break;
                    }
                    wordIdx++;
                    mask = D_00019E20[wordIdx];
                    D_00019E20[wordIdx] = 0;
                    if (mask == 0 && runLen == 0) {
                        bitIdx += 32;
                        bufOff += 32;
                        sector += 32;
                        continue;
                    }
                    bitInWord = 0;
                }
                bitInWord++;
                bitIdx++;
                if (mask & 1) {
                    runLen++;
                } else {
                    if (runLen != 0) {
                        mask >>= 1;
                        break;
                    }
                    bufOff++;
                    sector++;
                }
                mask >>= 1;
            }
            if (runLen == 0) {
                break;
            }
            fatIdx = 0;
            if (D_0002790C.numFats != 0) {
                do {
                    if (func_0000A744((s32)(D_000276E4->fatBuf + bufOff * D_0002790C.bytesPerSector),
                                      sector + D_0002790C.fatSectors * fatIdx,
                                      runLen) == -1) {
                        return -1;
                    }
                    fatIdx++;
                } while (fatIdx < D_0002790C.numFats);
            }
            sector += runLen;
            bufOff += runLen;
            sector++;
            runLen = 0;
            bufOff++;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00009BF0(void) {
    u32 mask;
    u32 sector;
    u32 runLen;
    u32 bitIdx;
    u32 bufOff;
    u32 wordIdx;
    u32 bitInWord;
    u8 fatIdx;

    if (D_000276E4->flags & 4) {
        D_000276E4->flags &= 0xFFFB;
        sector = D_000276E4->fatBufSector;
        mask = D_00019E20[0];
        D_00019E20[0] = 0;
        wordIdx = 0;
        bitIdx = 0;
        bitInWord = 0;
        bufOff = 0;
        runLen = 0;

        while (1) {
            while (1) {
                if (bitIdx > D_0001BCC4.cacheSectors) {
                    break;
                }
                if (bitInWord == 32) {
                    if (wordIdx == 0) {
                        break;
                    }
                    wordIdx++;
                    mask = D_00019E20[wordIdx];
                    D_00019E20[wordIdx] = 0;
                    if (mask == 0 && runLen == 0) {
                        bitIdx += 32;
                        bufOff += 32;
                        sector += 32;
                        continue;
                    }
                    bitInWord = 0;
                }
                bitInWord++;
                bitIdx++;
                if (mask & 1) {
                    runLen++;
                } else {
                    if (runLen != 0) {
                        mask >>= 1;
                        break;
                    }
                    bufOff++;
                    sector++;
                }
                mask >>= 1;
            }
            if (runLen == 0) {
                break;
            }
            fatIdx = 0;
            if (D_0002790C.numFats != 0) {
                do {
                    if (func_0000A744((s32)(D_000276E4->fatBuf + bufOff * D_0002790C.bytesPerSector),
                                      sector + D_0002790C.fatSectors * fatIdx,
                                      runLen) == -1) {
                        return -1;
                    }
                    fatIdx++;
                } while (fatIdx < D_0002790C.numFats);
            }
            sector += runLen;
            bufOff += runLen;
            sector++;
            runLen = 0;
            bufOff++;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009BF0);
#endif
#endif

#if FW_VERSION < 150
s32 func_00009DC0(void) {
    PfDirCursor *cur = D_00027800;
    u32 mask;
    u32 sector;
    u32 idx;
    u32 count;

    if (cur->unk4C & 2) {
        cur->unk4C &= 0xFFFD;
        sector = cur->sector;
        if (!(cur->unk4C & 0x10)) {
            cur->dirtyMask = 1;
        }
        cur->unk4C &= ~0x10U;
        mask = cur->dirtyMask;
        idx = 0;
        while (1) {
            u32 buf;
            u32 s;
            if (mask == 0) {
                break;
            }
            count = 0;
            while (1) {
                if (mask & 1) {
                    count++;
                } else {
                    if (count != 0) {
                        break;
                    }
                    sector++;
                    idx++;
                }
                mask >>= 1;
            }
            buf = D_00027DD4 + idx * D_0002790C.bytesPerSector;
            s = sector;
            idx += count;
            sector += count;
            if (func_0000A744(buf, s, count) == -1) {
                D_00027800->sector = 0;
                D_00027800->dirtyMask = 0;
                if (D_00027800 == &D_00027934) {
                    func_0000793C(&D_0001BCE8, 0, 0x214);
                }
                return -1;
            }
        }
        D_00027800->dirtyMask = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00009DC0(void) {
    PfDirCursor *cur = D_00027800;
    u32 mask;
    u32 sector;
    u32 idx;
    u32 count;

    if (cur->unk4C & 2) {
        cur->unk4C &= 0xFFFD;
        sector = cur->sector;
        if (!(cur->unk4C & 0x10)) {
            cur->dirtyMask = 1;
        }
        cur->unk4C &= ~0x10U;
        mask = cur->dirtyMask;
        idx = 0;
        while (1) {
            u32 buf;
            u32 s;
            if (mask == 0) {
                break;
            }
            count = 0;
            while (1) {
                if (mask & 1) {
                    count++;
                } else {
                    if (count != 0) {
                        break;
                    }
                    sector++;
                    idx++;
                }
                mask >>= 1;
            }
            buf = D_00027DD4 + idx * D_0002790C.bytesPerSector;
            s = sector;
            idx += count;
            sector += count;
            if (func_0000A744(buf, s, count) == -1) {
                D_00027800->sector = 0;
                D_00027800->dirtyMask = 0;
                if (D_00027800 == &D_00027934) {
                    func_0000793C(&D_0001BCE8, 0, 0x214);
                }
                return -1;
            }
        }
        D_00027800->dirtyMask = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009DC0);
#endif
#endif

#if FW_VERSION < 282
void func_00009F08(u16 *date, u16 *time) {
    PfDate d;
    PfTime t;

    func_00006B10(&d, &t);
    *date = ((d.year - 1980) << 9) | (d.month << 5) | d.day;
    *time = (t.hour << 11) | (t.minute << 5) | (t.second / 2);
}

void func_00009F90(FatDirEnt *de, s8 create) {
    u16 date;
    u16 time;

    func_00009F08(&date, &time);
    de->wdate = date;
    de->wtime = time;
    if (create == 1) {
        de->ctime = time;
        de->cdate = date;
    }
    de->adate = date;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010C90);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010DD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000110C8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000111F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011454);
#endif

#if FW_VERSION < 150
s32 func_00009FF4(void) {
    PfDrive *drv;
    PfVolume *vol;
    u32 sec;
    s32 buf;

    if (func_00009DC0() == -1 || func_00009BF0() == -1) {
        return -1;
    }
    drv = D_00027CC8[(s8)D_00019E0C - 'A'];
    D_000276E4->cwdSector = D_00027934.sector;
    if (drv == NULL) {
        D_00019E04 = 0xD;
        return -1;
    }
    vol = drv->vol;
    if (!(vol->flags & 1)) {
        D_00019E04 = 0xD;
        return -1;
    }
    sec = vol->cwdSector;
    buf = vol->unk14;
    D_000276E4 = vol;
    D_00027934.unk58 = buf;
    D_00027934.sector = sec;
    func_00007718(&D_000276E8, drv->ops, 0x10);
    func_00007718(&D_0002790C, drv->geometry, 0x28);
    if (D_0002790C.bytesPerSector != 0) {
        func_00004FAC();
    }
    D_00027DD4 = D_00027934.unk58;
    D_00027800 = &D_00027934;
    func_0000793C(&D_0001BCE8, 0, 0x214);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_00009FF4(void) {
    PfDrive *drv;
    PfVolume *vol;
    u32 sec;
    s32 buf;

    if (func_00009DC0() == -1 || func_00009BF0() == -1) {
        return -1;
    }
    drv = D_00027CC8[(s8)D_00019E0C - 'A'];
    D_000276E4->cwdSector = D_00027934.sector;
    if (drv == NULL) {
        D_00019E04 = 0xD;
        return -1;
    }
    vol = drv->vol;
    if (!(vol->flags & 1)) {
        D_00019E04 = 0xD;
        return -1;
    }
    sec = vol->cwdSector;
    buf = vol->unk14;
    D_000276E4 = vol;
    D_00027934.unk58 = buf;
    D_00027934.sector = sec;
    func_00007718(&D_000276E8, drv->ops, 0x10);
    func_00007718(&D_0002790C, drv->geometry, 0x28);
    if (D_0002790C.bytesPerSector != 0) {
        func_00004FAC();
    }
    D_00027DD4 = D_00027934.unk58;
    D_00027800 = &D_00027934;
    func_0000793C(&D_0001BCE8, 0, 0x214);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009FF4);
#endif
#endif

#if FW_VERSION < 200
void func_0000A128(void) {
    s32 i;

    D_00019E04 = 0;
    for (i = 0; i < D_00019E28.word; i++) {
        PfVolume *vol;
        if (D_00027CC8[i] == NULL) {
            continue;
        }
        vol = D_00027CC8[i]->vol;
        if (vol->flags & 0x4000) {
            s32 j;
            vol->flags &= 0x2000;
            D_00019E14[i] = 0;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            D_00019E18[i] = 0;
            vol->fatBufSector = -1;
            vol->cwdSector = 0;
            PF_CL_HINT[i] = 2;
            for (j = 0; j < 10; j++) {
                PfFile *fp = &D_0001BEFC[j];
                if (fp->drive == (s8)(i + 'A')) {
                    fp->unk54 = 0;
                    fp->flags = 0;
                }
            }
            if ((s8)D_000193F8 - 'A' == i) {
                D_00027804[0] = '\\';
                D_00027804[1] = 0;
                vol->unk1C = 0;
                D_00027934.unk4C = 0;
                D_00027934.sector = 0;
                for (j = 0; j < 1; j++) {
                    D_00019E20[j] = 0;
                }
            }
        }
        if (vol->flags & 0x2000) {
            PfDrive *drv = D_00027CC8[i];
            PfGeometry *geom = drv->geometry;
            s32 (*initFn)(void) = ((s32 (**)(void))drv->ops)[3];
            s32 err;
            D_00019E10[i] = 0;
            err = initFn();
            vol->flags &= 0x4800;
            if (err != 0) {
                D_00019E10[i] = err;
                D_00019E08 = 0x1000;
                continue;
            }
            if (geom->bytesPerSector == 0) {
                vol->flags |= 0x20;
                continue;
            }
            if (geom->bytesPerSector > 0x1000) {
                vol->flags |= 0x20;
                continue;
            }
            vol->flags |= 1;
            func_0000AB38(geom, vol);
            if ((s8)D_000193F8 == (s8)(i + 'A')) {
                func_00007718(&D_0002790C, geom, 0x28);
                func_00004FAC();
            }
            D_00027DD0[i] = 0;
            PF_CL_HINT[i] = 2;
        }
    }
}
#undef PF_CL_HINT
#undef PF_SCAN_ACTIVE
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A128);
#endif

#if FW_VERSION < 201
s32 func_0000A3AC(PfDirCursor *cur) {
    u32 unk34;
    s8 index;
    s32 unk38;

    func_000072F0(cur);
    index = cur->index;
    unk38 = cur->unk38;
    unk34 = *(u32 *)((u8 *)cur + 0x34);
    while (func_00006414(cur, D_00027B98, 1, 0) != -1) {
        if (func_0000A99C(cur) == -1)
            return -1;
    }
    if (D_00019E04 != 0)
        return -1;
    cur->index = index;
    cur->unk38 = unk38;
    *(u32 *)((u8 *)cur + 0x34) = unk34;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A3AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011318);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_000113C4(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00011318(arg0);
    } else {
        func_0000A3AC(arg0);
    }
}
#endif

#if FW_VERSION == 201
void func_000113C4(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00011318(arg0);
    } else {
        func_0000A3AC((PfDirCursor *) arg0);
    }
}
#endif

#if FW_VERSION < 150
s32 func_0000A460(s32 idx, u32 sec, u32 dirClus, s32 total, s32 skip) {
    u8 ent[0x20];
    u32 dummy20;
    s32 isLast;
    s32 wrapped;
    s32 off;
    s32 i;
    s32 seq = 1;

    isLast = 0;
    wrapped = 0;
    off = idx << 5;
    for (i = 0; dirClus != 0; i++) {
        if (skip != 0 && i >= total - 1) {
            break;
        }
        if (off == 0) {
            off = D_0002790C.bytesPerSector;
            if (wrapped == 0) {
                sec = func_0000A82C(dirClus, sec);
                if (sec == 0) {
                    return -1;
                }
                wrapped = 1;
            } else {
                sec = dirClus;
            }
        }
        off -= 0x20;
        if (skip != 0 && i < skip - 1) {
            continue;
        }
        if (func_00007C30(0, off, 0x20, ent, sec, &dummy20) == -1) {
            D_00019E08 = D_00019E04;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        D_0001BCE8.unk8 = D_00027934.sector;
        if (D_00027934.sector >= D_0001BCC4.dataStart) {
            D_0001BCE8.unk4 = (D_00027934.sector - D_0001BCC4.dataStart) / D_0002790C.sectorsPerCluster + 2;
        }
        if (ent[0] & 0x40) {
            isLast = 1;
            i = total;
        }
        if ((s8)ent[0xB] != 0xF) {
            break;
        }
        if ((s8)(ent[0] & ~0x40) == seq || skip != 0) {
            ent[0] = 0xE5;
            if (func_00007C30(1, off, 1, ent, sec, &dummy20) == -1) {
                D_00019E08 = D_00019E04;
                func_0000793C(&D_0001BCE8, 0, 0x214);
                return -1;
            }
            if (isLast && skip == 0) {
                break;
            }
            seq++;
        } else {
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_0000A460(s32 idx, u32 sec, u32 dirClus, s32 total, s32 skip) {
    u8 ent[0x20];
    u32 dummy20;
    s32 isLast;
    s32 wrapped;
    s32 off;
    s32 i;
    s32 seq = 1;

    isLast = 0;
    wrapped = 0;
    off = idx << 5;
    for (i = 0; dirClus != 0; i++) {
        if (skip != 0 && i >= total - 1) {
            break;
        }
        if (off == 0) {
            off = D_0002790C.bytesPerSector;
            if (wrapped == 0) {
                sec = func_0000A82C(dirClus, sec);
                if (sec == 0) {
                    return -1;
                }
                wrapped = 1;
            } else {
                sec = dirClus;
            }
        }
        off -= 0x20;
        if (skip != 0 && i < skip - 1) {
            continue;
        }
        if (func_00007C30(0, off, 0x20, ent, sec, &dummy20) == -1) {
            D_00019E08 = D_00019E04;
            func_0000793C(&D_0001BCE8, 0, 0x214);
            return -1;
        }
        D_0001BCE8.unk8 = D_00027934.sector;
        if (D_00027934.sector >= D_0001BCC4.dataStart) {
            D_0001BCE8.unk4 = (D_00027934.sector - D_0001BCC4.dataStart) / D_0002790C.sectorsPerCluster + 2;
        }
        if (ent[0] & 0x40) {
            isLast = 1;
            i = total;
        }
        if ((s8)ent[0xB] != 0xF) {
            break;
        }
        if ((s8)(ent[0] & ~0x40) == seq || skip != 0) {
            ent[0] = 0xE5;
            if (func_00007C30(1, off, 1, ent, sec, &dummy20) == -1) {
                D_00019E08 = D_00019E04;
                func_0000793C(&D_0001BCE8, 0, 0x214);
                return -1;
            }
            if (isLast && skip == 0) {
                break;
            }
            seq++;
        } else {
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A460);
#endif
#endif

#if FW_VERSION < 201
s32 func_0000A698(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_000276E8.unk0(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000A698(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_0003F610(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION < 271
s32 func_0000A714(s32 a0, s32 a1, s32 n) {
    s32 ret = 0;

    for (;;) {
        if (n != 0)
            ret = func_0000A698(a0, a1, n);
        return ret;
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A714);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011518);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000115AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011738);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001181C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011A78);
#endif

#if FW_VERSION == 103
s32 func_0000A744(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_0002786C(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000A744(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_00029730(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION == 152
s32 func_0000A744(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_000295B0(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A744);
#endif

#if FW_VERSION == 102
s32 func_0000A744(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_000277EC(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION == 100
s32 func_0000A744(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_000276EC(a0, a1, a2);
    if (err != 0) {
        D_00019E04 = 0x1000;
        D_00019E10[D_00019E0C - 'A'] = err;
        err = -1;
    }
    return err;
}
#endif

#if FW_VERSION < 200
s32 func_0000A7C0(const u8 *s) {
    u8 c;

    c = s[0];
#if FW_VERSION >= 150
    if (D_0001B128 != 1) {
        if (D_0001B128 > 0) {
            if (D_0001B128 < 6) {
                return 0;
            }
        }
    }
#endif
    if ((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC) || c == 0x05) {
        c = s[1];
        if ((c >= 0x40 && c <= 0x7E) || (c >= 0x80 && c <= 0xFC)) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A7C0);
#endif

#if FW_VERSION < 271
u32 func_0000A82C(u32 sector, u32 x) {
    u32 next = sector - D_0001BCC4.dataStart;

    if (next % D_0002790C.sectorsPerCluster < D_0002790C.sectorsPerCluster - 1 || sector < D_0001BCC4.dataStart) {
        next = sector + 1;
    } else {
        next = next / D_0002790C.sectorsPerCluster + 2;
        if (func_00008EFC(next, 1, &next) == -1) {
            D_00019E08 = D_00019E04;
            return 0;
        }
        next = func_00007BB0(next);
    }
    if (x != next)
        return next;
    return sector;
}
#endif

#if FW_VERSION < 250
void func_0000A90C(u8 *buf, s32 len) {
    if (D_00027DCC == 7) {
        if (func_0000A7C0(buf + (D_00027DCC - len))) {
            buf[7] = ' ';
            D_00027DCC--;
        }
    } else {
        D_00027DCC++;
    }
    *(u8 *)((u32)(D_00027DCC - len) + (u32)buf + 1) = 0x7E;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011A58);
#endif

#if FW_VERSION < 201
s32 func_0000A99C(PfDirCursor *cur) {
    if (++D_000276F9 == ':') {
        D_000276F9 = '0';
        if (D_00027DD1 == 0) {
            D_00027DD1 = '1';
            func_0000A90C((u8 *)cur, 3);
        } else if (++D_00027DD1 == ':') {
            D_00027DD1 = '0';
            if (D_000276F8 == 0) {
                D_000276F8 = '1';
                func_0000A90C((u8 *)cur, 4);
            } else if (++D_000276F8 == ':') {
                D_00019E04 = 0x16;
                return -1;
            }
            cur->de.name[D_00027DCC - 2] = D_000276F8;
        }
        cur->de.name[D_00027DCC - 1] = D_00027DD1;
    }
    cur->de.name[D_00027DCC] = D_000276F9;
    return 0;
}

s32 func_0000AAC4(void) {
    D_00027800 = &D_00027934;
    D_00027DD4 = D_00027934.unk58;
    if (D_00019E0C != (s8)D_000193F8) {
        if (func_00009FF4() == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000AAC4(void) {
    D_0003F728 = &D_00027934;
    D_0004139C = D_00027934.unk58;
    if (D_00019E0C != (s8)D_000193F8) {
        if (func_00009FF4() == -1) {
            D_00019E08 = D_00019E04;
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000125A8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011BB4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011CE0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011D2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011E44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011EDC);
#endif

#if FW_VERSION < 250
void func_0000AB38(PfGeometry *g, PfVolume *vol) {
    u32 m;

    if (g->rootEntries == 0) {
        vol->flags |= 0x1000;
    } else if ((g->totalSectors - g->fatStart - g->fatSectors * g->numFats
                - g->rootEntries / (g->bytesPerSector >> 5)) / g->sectorsPerCluster >= 0xFF6) {
        vol->flags |= 0x8000;
    } else {
        g->unk18 = 1;
    }
    for (m = 0x80; m != 0; m >>= 1) {
        if (g->unk18 == m)
            break;
    }
    if (m == 0)
        g->unk18 = 1;
}
#endif

#if FW_VERSION < 201
s32 func_0000ABF8(PfFile *fp) {
    PfFile *f;
    s32 i;

    func_0000A128();
    for (i = 0, f = D_0001BEFC; i < 10; i++, f++) {
        if (fp == f)
            break;
    }
    if (i == 10) {
        D_00019E08 = 9;
        return -1;
    }
    if (fp->flags >= 0) {
        fp->unk50 = 9;
        D_00019E08 = 9;
        return -1;
    }
    D_00019E0C = fp->drive;
    if (func_0000AAC4() == -1 || func_0000ACF8() == -1) {
        fp->unk50 = D_00019E08;
        func_0000B5CC();
        return -1;
    }
    if (fp->flags >= 0) {
        fp->unk50 = 9;
        D_00019E08 = 9;
        func_0000B5CC();
        return -1;
    }
    D_00027DD4 = fp->unk58;
    D_00027800 = (PfDirCursor *)fp;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000ABF8);
#endif

#if FW_VERSION < 271
s32 func_0000ACF8(void) {
    if (!(D_000276E4->flags & 1)) {
        D_00019E08 = 0xD;
        return -1;
    }
    if (D_0002790C.bytesPerSector == 0) {
        D_00019E08 = 0xD;
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000AD4C(void) {
    s8 saved;
    s32 err = -1;

    if (func_0000ACF8() == err) {
        return err;
    }
    if (func_0000565C() == 1 || (s8)D_000193F8 != D_00019E0C) {
        D_000193F8 = D_00019E0C;
        saved = D_00027C98.kind;
        if (func_00009DC0() == err || func_00005118() == err) {
            if (D_00019E04 == 0) {
                D_00019E04 = 2;
            }
            D_00019E08 = D_00019E04;
            return err;
        }
        D_00027C98.kind = saved;
        func_00007718(D_00027804, D_000276FC, 0x103);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AD4C);
#endif

#if FW_VERSION < 260
s32 func_0000AE30(const char *path) {
    char buf[0x104];
    s32 len;
    s32 err;

    len = func_00004E68((s8 *)path);
    if (len >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_00007718(buf, path, len + 1);
    err = func_000057CC(buf);
    if (err != 0) {
        D_00019E08 = err;
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AE30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012280);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000122FC);
#endif

#if FW_VERSION == 260
void func_000122FC(void) {
    if (D_0002C7CC != 0) {
        func_00012280();
    } else {
        func_0000AE30();
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011FB4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000120D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012310);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000125DC);
#endif

#if FW_VERSION < 150
s32 func_0000AEAC(u32 arg0, unsigned long *arg1, u32 arg2) {
    u32 sec;
    u32 cur;
    s32 cnt;

    func_00009DC0();
    func_0000793C(D_00027DD4, 0, 0x1000);
    sec = func_00007BB0(arg0);
    D_00027800->sector = sec;
    *arg1 = sec;
    sec += arg2;
    cnt = D_0001BCE4;
    cur = arg2;
    if ((u16)cur < D_0002790C.sectorsPerCluster) {
        do {
            if ((u16)(cur + cnt) > D_0002790C.sectorsPerCluster) {
                cnt = D_0002790C.sectorsPerCluster - cur;
            }
            if (func_0000A744(D_00027DD4, sec, cnt) == -1) {
                D_00027800->sector = 0;
                return -1;
            }
            cur += cnt;
            sec += cnt;
        } while ((u16)cur < D_0002790C.sectorsPerCluster);
    }
    func_0000BC84();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_0000AEAC(u32 arg0, unsigned long *arg1, u32 arg2) {
    u32 sec;
    u32 cur;
    s32 cnt;

    func_00009DC0();
    func_0000793C(D_00027DD4, 0, 0x1000);
    sec = func_00007BB0(arg0);
    D_00027800->sector = sec;
    *arg1 = sec;
    sec += arg2;
    cnt = D_0001BCE4;
    cur = arg2;
    if ((u16)cur < D_0002790C.sectorsPerCluster) {
        do {
            if ((u16)(cur + cnt) > D_0002790C.sectorsPerCluster) {
                cnt = D_0002790C.sectorsPerCluster - cur;
            }
            if (func_0000A744(D_00027DD4, sec, cnt) == -1) {
                D_00027800->sector = 0;
                return -1;
            }
            cur += cnt;
            sec += cnt;
        } while ((u16)cur < D_0002790C.sectorsPerCluster);
    }
    func_0000BC84();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AEAC);
#endif
#endif

#if FW_VERSION < 201
s32 func_0000AFD0(u32 *outSec) {
    u32 clus;
    s32 i;
    PfDrive *drv;

    if (func_000090A8(0, &clus) == -1) {
        if (D_00019E04 == 0) {
            D_00019E04 = 0x1C;
        }
        return -1;
    }
    if (func_00008954(clus, 0xFFFFFFF) == -1) {
        return -1;
    }
#if FW_VERSION == 100
    D_00027CC4[D_00019E0C - 'A'] = clus + 1;
#elif FW_VERSION == 102
    D_00027DC4[D_00019E0C - 'A'] = clus + 1;
#elif FW_VERSION == 103
    D_00027E44[D_00019E0C - 'A'] = clus + 1;
#else
    D_00029D08[D_00019E0C - 'A'] = clus + 1;
#endif
    func_00009DC0();
    if (func_0000A698(D_00027DD4, 0, 1) == -1) {
        return -1;
    }
    func_0000B418((u8 *)D_00027DD4 + 0x2C, clus);
    for (i = 0; i < 2; i++) {
        if (func_0000A744(D_00027DD4, D_0002790C.unk1C * i, 1) == -1) {
            return -1;
        }
    }
    if (func_0000A698(D_00027DD4, D_0002790C.unk1A, 1) == -1) {
        return -1;
    }
    func_0000B418((u8 *)D_00027DD4 + 0x1EC, clus);
    for (i = 0; i < 2; i++) {
        if (func_0000A744(D_00027DD4, D_0002790C.unk1A + D_0002790C.unk1C * i, 1) == -1) {
            return -1;
        }
    }
    D_00027800->sector = D_0002790C.unk1A;
    if (func_0000AEAC(clus, outSec, 0) == -1) {
        return -1;
    }
    drv = D_00027CC8[D_00019E0C - 'A'];
    D_0002790C.rootCluster = clus;
    ((PfGeometry *)drv->geometry)->rootCluster = clus;
    func_00009BF0();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AFD0);
#endif

#if FW_VERSION < 200
/* Finds the entry of the parsed name (openFlag 1) or creates it. */
s32 func_0000B1D8(PfFile *file, s32 openFlag) {
    s32 ret;
    s32 num;

    file->drive = D_00019E0C;
    func_00007718(file->path, D_000276FC, 0x103);
    file->unk44 = D_000276E4->unk1C;
    if (D_00027B98[0] == '\0') {
        func_00007718(file->name, D_00027C98.name, 8);
        func_00007718(file->ext, D_00027C98.ext, 3);
        file->longName[0] = '\0';
    } else {
        func_00007718(file->longName, D_00027B98, 0x100);
        if (D_00027C98.kind == 1) {
            func_00007718(file->name, D_00027C98.name, 8);
            func_00007718(file->ext, D_00027C98.ext, 3);
        }
    }
    if (D_00027C98.attr & 0x10) {
        D_00019E08 = D_00019E04 = 0xD;
        return -1;
    }
    if (openFlag == 1) {
        if (D_00027B98[0] == '\0') {
            ret = func_00006414(file, D_00027B98, 3, 0);
        } else {
            ret = func_00006414(file, D_00027B98, 5, 0);
        }
        if (ret != 0) {
            if (D_00019E04 == 0) {
                D_00019E04 = 2;
            }
            D_00019E08 = D_00019E04;
            return -1;
        }
        
    } else {
        if (D_00027B98[0] == '\0') {
            ret = func_00006414(file, D_00027B98, 9, 1);
        } else {
            num = func_0000764C();
            if (num < 2) {
                D_00019E08 = 0x16;
                return -1;
            }
            ret = func_00006414(file, D_00027B98, 9, (s8)num);
        }
        if (ret != 0) {
            if (ret == 0x11) {
                D_00019E04 = ret;
            } else if (D_00019E04 == 0) {
                D_00019E04 = 0x1C;
            }
            D_00019E08 = D_00019E04;
            return -1;
        }
        if (D_000276E4->flags & 0x800) {
            D_00019E08 = 0xD;
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B1D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000128A4);

void func_00012B7C(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_000128A4(arg0, arg1);
    } else {
        func_0000B1D8(arg0, arg1);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012B7C);
#endif

#if FW_VERSION < 271
void func_0000B418(u8 *p, u32 v) {
    *p++ = v;
    *p++ = v >> 8;
    *p++ = v >> 16;
    *p = v >> 24;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B418);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000129A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012ABC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012B30);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012BD8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012C50);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012D24);
#endif

#if FW_VERSION < 201
s32 func_0000B440(const char *path, s8 mode) {
    u8 m;

    func_0000A128();
    if (func_0000AE30(path) == -1) {
        return -1;
    }
    m = mode;
    func_0000B57C();
    if (m & 1) {
        if (func_0000AAC4() == -1 || func_0000AD4C() == -1) {
            func_0000B650();
            return -1;
        }
    }
    if ((m & 2) && (D_000276E4->flags & 0x800)) {
        func_0000B650();
        D_00019E08 = 0xD;
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B440);
#endif

#if FW_VERSION < 271
s32 func_0000B50C(s8 drive, u8 *index) {
    drive = func_00004BBC(drive);
    *index = drive - 'A';
    if ((u8)(drive - 'A') >= D_00019E28.count) {
        D_00019E08 = 0x16;
        return -1;
    }
    D_00019E0C = drive;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012D40);
#endif

#if FW_VERSION < 201
void func_0000B57C(void) {
    D_000193FC = D_000193F8;
    func_00007718((s32) (&D_000193FC + 2), (s32) &D_00027804, 0x102);
    D_00027908 = D_000276E4->unk1C;
}
#endif

#if FW_VERSION < 271
s32 func_0000B5CC(void) {
    s8 cur;

    if (D_00019E0C != (s8)D_000193F8) {
        cur = D_00019E0C;
        D_00019E0C = D_000193F8;
        D_000193F8 = cur;
        if (func_00009FF4() == -1) {
            D_000193F8 = cur;
            D_00019E08 = D_00019E04;
            return -1;
        }
        D_000193F8 = D_00019E0C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012E64);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012F30);
#endif

#if FW_VERSION < 201
void func_0000B650(void) {
    if ((s8)D_000193F8 == (s8)D_000193FC) {
        if (D_00027800->sector == 0) {
            func_0000793C(&D_0001BCE8, 0, 0x214);
        }
    } else {
        D_00019E0C = D_000193FC;
        if (func_00009FF4() == -1) {
            D_00027804[1] = '\0';
            D_000276E4->unk1C = 0;
            return;
        }
    }
    D_000193F8 = D_000193FC;
    func_00007718(D_00027804, &D_000193FC + 2, 0x102);
    D_000276E4->unk1C = D_00027908;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B650);
#endif

#if FW_VERSION < 271
s32 func_0000B71C(const char *cwd, char *path) {
    char buf[0x210];

    if (func_000079F8(path, '.') != NULL) {
        if (func_0000B7E4(path) == 0) {
            func_000079CC(buf, cwd);
            func_00007A20(buf, path);
        } else {
            func_000079CC(buf, path);
        }
        if (func_0000B818(buf) == -1) {
            return -1;
        }
        if (func_00004E68((s8 *)buf) >= 0x104) {
            return -1;
        }
        func_000079CC(path, buf);
    }
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B71C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013110);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_000131D8(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00013110(arg0, arg1);
    } else {
        func_0000B71C(arg0, arg1);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000131D8);
#endif

#if FW_VERSION == 201
void func_000131D8(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00013110(arg0, arg1);
    } else {
        func_0000B71C((s8 *) arg0, (s8 *) arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00013214(void *arg0) {
    s32 var_a1;
    s8 temp_v0;

    temp_v0 = ((s8 *)arg0)[0];
    var_a1 = 1;
    if (((temp_v0 == 0x5C) | (temp_v0 == 0x2F)) == 0) {
        var_a1 = ((s8 *)arg0)[1] == 0x3A;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013248);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000130D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000B7E4(void *arg0) {
    s32 var_v0;

    if (D_0002C7CC == 0) {
        var_v0 = func_00013214(arg0);
    } else {
        var_v0 = func_00013248((s32) arg0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000132E8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013448);
#endif

#if FW_VERSION < 201
s32 func_0000B7E4(void *arg0) {
    s32 var_a1;
    s8 temp_v0;

    temp_v0 = ((s8 *)arg0)[0];
    var_a1 = 1;
    if (((temp_v0 == 0x5C) | (temp_v0 == 0x2F)) == 0) {
        var_a1 = ((s8 *)arg0)[1] == 0x3A;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 150
s32 func_0000B818(char *path) {
    char *p;
    char *q;
    u32 dots;
    s32 atStart;
    u32 i;

    p = path;
    dots = 0;
    atStart = 1;
    do {
        if (*p == '.' && atStart) {
            dots++;
        } else if (func_0000A7C0((u8 *)p) == 0) {
            if (*p == '\\' || *p == '/' || *p == '\0') {
                if (*p == '\0') {
                    if (atStart) {
                        func_0000BA20(p);
                    } else {
                        func_0000BA44(p);
                        return 0;
                    }
                }
                if (dots != 0) {
                    q = p;
                    p++;
                    for (i = 0; i < dots; i++) {
                        q = (char *)func_0000B978((s32)path, (s32)q);
                        if (q < path) {
                            return -1;
                        }
                    }
                    func_000079CC(q + 1, p);
                    p = q;
                }
                atStart = 1;
            } else {
                atStart = 0;
            }
            dots = 0;
        } else {
            p++;
            atStart = 0;
            dots = 0;
        }
    } while (*p++ != '\0');
    return 0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 260) || FW_VERSION == 271
#if FW_VERSION < 201
s32 func_0000B818(char *path) {
    char *p;
    char *q;
    u32 dots;
    s32 atStart;
    u32 i;

    p = path;
    dots = 0;
    atStart = 1;
    do {
        if (*p == '.' && atStart) {
            dots++;
        } else if (func_0000A7C0((u8 *)p) == 0) {
            if (*p == '\\' || *p == '/' || *p == '\0') {
                if (*p == '\0') {
                    if (atStart) {
                        func_0000BA20(p);
                    } else {
                        func_0000BA44(p);
                        return 0;
                    }
                }
                if (dots != 0) {
                    q = p;
                    p++;
                    for (i = 0; i < dots; i++) {
                        q = (char *)func_0000B978((s32)path, (s32)q);
                        if (q < path) {
                            return -1;
                        }
                    }
                    func_000079CC(q + 1, p);
                    p = q;
                }
                atStart = 1;
            } else {
                atStart = 0;
            }
            dots = 0;
        } else {
            p++;
            atStart = 0;
            dots = 0;
        }
    } while (*p++ != '\0');
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B818);
#endif
#endif

#if FW_VERSION == 260
s32 func_0000B818(char *path) {
    if (D_0002C7CC != 0) {
        return func_00013448(path);
    } else {
        return func_000132E8(path);
    }
}
#endif

#if FW_VERSION < 271
s32 func_0000B978(const u8 *start, const u8 *p){

    for (;;) {
        p--;
        if ((s8)*p == '\\' && func_0000BB3C(p, start) == 1)
            break;
        if ((s8)*p == '/')
            break;
        if ((s8)*p == ':' || p <= start)
            break;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B978);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013684);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013558);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_000136FC(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00013684(arg0, arg1);
    } else {
        func_0000B978(arg0, arg1);
    }
}
#endif

#if FW_VERSION < 282
void func_0000BA20(void *arg0) {
    if (((s8 *)arg0)[-1] != 0x2E) {
        return;
    }
    ((s8 *)arg0)[0] = 0x5C;
    ((s8 *)arg0)[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001375C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000137A4);

void func_000137DC(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (((s8 *)var_a0)[-1] == 0x2E) {
        do {
            ((s8 *)var_a0)[-1] = 0;
            var_a0 -= 1;
        } while (((s8 *)var_a0)[-1] == 0x2E);
    }
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013810);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000136B8);

void func_0001378C(FatVolume *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = arg0->cacheFA78->sector;
    if ((temp_v1 < arg1) && (arg1 < (u32) (temp_v1 + arg0->unk20))) {
        arg0->unkFAC4 = 0;
        arg0->unkFAE0 = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_0000BA44(char *end) {
    while (end[-1] == '.') {
        end[-1] = '\0';
        end--;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BA44);
#endif

#if FW_VERSION < 201
s32 func_0000BA78(void) {
    if (D_00027DD0[D_00019E0C - 'A'] == 1) {
        if (func_00009DC0() == -1 || func_00009BF0() == -1) {
            D_00019E08 = D_00019E04;
            func_0000B650();
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000BAF8(u32 arg0) {
    u32 temp_a1;

    temp_a1 = ((FatSecCache *)D_0003F728)->sector;
    if ((temp_a1 < arg0) && (arg0 < (u32) (temp_a1 + D_0002EF50))) {
        M2C_VFIELD(&D_00027934, s32, 0x5C) = 0;
        M2C_VFIELD(&D_00027934, s32, 0x40) = 0;
    }
}
#endif

#if FW_VERSION == 260
void func_0000BAF8(u32 arg0) {
    u32 temp_a1;

    temp_a1 = ((FatSecCache *)D_0003F728)->sector;
    if ((temp_a1 < arg0) && (arg0 < (u32) (temp_a1 + D_0002EF50))) {
        D_00027934.sector = 0;
        D_00027934.unk4C = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_0000BAF8(u32 arg0) {
    u32 temp_a1;

    temp_a1 = D_00027800->sector;
    if ((temp_a1 < arg0) && (arg0 < (u32) (temp_a1 + D_0001BCE4))) {
        D_00027934.sector = 0;
        D_00027934.unk4C = 0;
    }
}
#endif

#if FW_VERSION < 271
s32 func_0000BB3C(const u8 *end, const u8 *p) {
    s32 single = 0;

    while (1) {
        if (p > end) {
            break;
        }
        if (func_0000A7C0(p) == 1) {
            single = 0;
            p += 2;
        } else {
            p++;
            single = 1;
        }
    }
    return single;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BB3C);
#endif

#if FW_VERSION < 201
s32 func_0000BBAC(const char *a, const char *b) {
    s32 ret = -1;
    s32 i;

    for (i = 0; i < 0x103; i++, a++, b++) {
        if (*a == '\0' && *b == '\0') {
            ret = 0;
            break;
        }
        if (*a != '\0' && *b == '\0') {
            ret = -1;
            break;
        }
        if (*a == '\0' && *b != '\0') {
            ret = 1;
            break;
        }
        if (*a != *b) {
            if ((*a == '\\' || *b == '/') && (*a == '/' || *b == '\\'))
                continue;
            ret = -1;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BBAC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013A44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000139CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013A18);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013AA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00013B38(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_00013A44(arg0, arg1);
    } else {
        func_0000BBAC(arg0);
    }
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013B74);
#endif

#if FW_VERSION < 201
void func_0000BC38(s32 a0, const char *path) {
    func_0000BC84();
    D_0001BCE8.unk0 = a0;
    func_00007718(D_0001BCE8.path, path, sizeof(D_0001BCE8.path));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BC84);
#endif

#if FW_VERSION < 201
void func_0000BC84(void) {
    if (D_00027800->sector < D_0001BCC4.dataStart) {
        D_0001BCE8.unk4 = 0;
    } else {
        D_0001BCE8.unk4 = (D_00027800->sector - D_0001BCC4.dataStart) / D_0002790C.sectorsPerCluster + 2;
    }
    D_0001BCE8.unk8 = D_00027800->sector;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013C58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013B8C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013CD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013EEC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000141A0);
#endif

#if FW_VERSION < 201
s32 func_0000BCF0(void) {
    if (D_0001BCE8.unk0 != 0 || D_0001BCE8.unk4 != 0 || D_0001BCE8.unk8 != 0 || D_0001BCE8.path[0] != 0) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 200
s32 func_0000BD30(u32 startCluster, u32 targetCluster, u32 sector, u32 *outOffset) {
    u32 entriesPerSec = D_0002790C.bytesPerSector >> 5;
    u32 secPerClus = D_0002790C.sectorsPerCluster;
    u32 cur;
    u32 count = 0;

    if (startCluster == 0) {
        if (D_000276E4->flags & 0x1000) {
            cur = D_0002790C.rootCluster;
        } else {
            *outOffset = (sector - D_0001BCC4.rootStart) * entriesPerSec;
            return 0;
        }
    } else {
        cur = startCluster;
    }
    while (1) {
        if (cur == targetCluster) {
            break;
        }
        count++;
        if (func_000086E8(cur, &cur) == -1) {
            if (D_00019E04 == 0) {
                D_00019E04 = 0x800;
            }
            return -1;
        }
    }
    *outOffset = (secPerClus * entriesPerSec) * count + ((sector - D_0001BCC4.dataStart) % secPerClus) * entriesPerSec;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BD30);
#endif

#if FW_VERSION < 200
s32 func_0000BE6C(const char *path) {
    u8 flagsBuf[0x10];
    char pathBuf[0x110];
    u8 outBuf[0x10];
    char *p;
    s32 ret;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_00007AB4(pathBuf, path, 0x104);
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
    if (D_00027B98[0] != 0) {
        ret = func_00006414(&D_00027934, D_00027B98, 5, 0);
    } else {
        ret = func_00006414(&D_00027934, D_00027CCC, 3, 0);
    }
    if (ret != -1) {
        return 0;
    }
    if (D_00019E04 == 0) {
        D_00019E04 = 2;
    }
    D_00019E08 = D_00019E04;
    func_0000B650();
    return -1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BE6C);
#endif

#if FW_VERSION < 151
u32 func_0000C03C(u32 x) {
    u32 lim;
    PfGeometry *g = &D_0002790C;
    u32 a = g->unk20;
    u32 b = g->unk18;

    if (a >= 2) {
        if (x % a != 0)
            x += a - x % a;
        lim = g->unk24;
        if (x >= lim)
            x = a;
        else if (x < a)
            x = a;
    } else {
        if (x % b != 0)
            x += b - x % b;
        lim = D_0001BCD0 / b * b;
        if (x >= lim)
            x = b;
        else if (x < b)
            x = b;
    }
    return x;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
u32 func_0000C03C(u32 x) {
    u32 lim;
    PfGeometry *g = &D_0002790C;
    u32 a = g->unk20;
    u32 b = g->unk18;

    if (a >= 2) {
        if (x % a != 0)
            x += a - x % a;
        lim = g->unk24;
        if (x < lim) {
            if (x < a)
                x = a;
        } else {
            x = a;
        }
    } else {
        if (x % b != 0)
            x += b - x % b;
        lim = D_0001BCD0 / b * b;
        if (x < lim) {
            if (x < b)
                x = b;
        } else {
            x = b;
        }
    }
    return x;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013FE0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014240);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014AB8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000144CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000146E0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000148F4);

void func_000149D4(void) {
    sceKernelDeleteFpl();
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000149F0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014CB4);
#endif

#if FW_VERSION < 271
s32 func_0000C108(s32 drv) {
    return D_00019E10[drv];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0000D3B8(const char *src, u8 *dst, u32 dstLen, s32 codeMode) {
    u8 tmp[2];
    s32 i;
    s32 len;
    s32 n;
    s8 c;
    u8 lo;

    func_0000793C(dst, 0, dstLen);
    n = 0;
    len = strlen(src) + 1;
    for (i = 0; i < len; i++) {
        c = *src;
        if (c == 0)
            break;
        if (func_0000A7C0((char *)src)) {
            lo = src[1];
            n += 2;
            src += 2;
        } else {
            lo = 0;
            src++;
            n++;
        }
        {
            u8 hi = c;
            switch (codeMode) {
            case 1:
                func_0000F58C(hi, lo, &tmp[0], &tmp[1]);
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                func_00010BBC(hi, lo, &tmp[0], &tmp[1]);
                break;
            }
        }
        *dst++ = tmp[0];
        *dst++ = tmp[1];
    }
    return n;
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D3B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000144A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001467C);
#endif

#if FW_VERSION < 150
/* change the current directory */

s32 func_0000C120(s8 *path) {
    s8 buf1[0x110];
    s8 buf2[0x110];
    s32 end;
    s32 next;
    s32 len;
    s8 oldDrv;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(buf2, path);
    func_0000A128();
    if (buf2[0] == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (func_0000B71C(D_00027804, buf2) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    len = func_00004E68(buf2);
    if (buf2[1] == ':') {
        /* goto into the second if (twice here) and likely() on the two length errors: reproduces the original source */
        if (buf2[2] == '\\') {
            goto drive_root;
        }
        if (buf2[2] == '/') {
        drive_root:
            if (likely(len >= 0x104)) {
                D_00019E08 = 0x16;
                return -1;
            }
        }
    }
    if (buf2[1] == ':' && buf2[2] != '\\' && buf2[2] != '/') {
        if (likely(len + 1 >= 0x104)) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (buf2[0] == '\\') {
        goto root;
    }
    if (buf2[0] == '/') {
    root:
        if (len + 2 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }

    end = len + 1;
    func_00007718(buf1, buf2, len + 1);
    if ((buf1[len - 1] != '\\' && buf1[len - 1] != '/') || (func_0000BB3C(&buf1[len - 1], buf1) == 0 && len >= 2)) {
        buf1[len++] = '\\';
        next = end;
        end++;
        len = next;
    }
    buf1[len] = 'D';
    buf1[end] = 0;
    D_00019E1C = 2;
    if (func_000057CC(buf1) != 0) {
        D_00019E1C = 0;
        D_00019E08 = 2;
        return -1;
    }
    D_00019E1C = 0;
    buf2[0] = D_000193F8;
    buf2[1] = ':';
    func_00007718(&buf2[2], D_00027804, 0x102);
    oldDrv = D_000193F8;
    if (func_0000AAC4() == -1 || func_0000AD4C() == -1) {
        D_00019E0C = buf2[0];
        if (func_00009FF4() == -1) {
            D_000193F8 = oldDrv;
        } else {
            D_000193F8 = D_00019E0C;
        }
        func_00007718(D_00027804, &buf2[2], 0x102);
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION < 201
s32 func_0000C120(s8 *path) {
    s8 buf1[0x110];
    s8 buf2[0x110];
    s32 end;
    s32 next;
    s32 len;
    s8 oldDrv;

    if (path == NULL || (u32)func_00004E68(path) >= 0x104) {
        D_00019E08 = 0x16;
        return -1;
    }
    func_000079CC(buf2, path);
    func_0000A128();
    if (buf2[0] == 0) {
        D_00019E08 = 0x16;
        return -1;
    }
    if (func_0000B71C(D_00027804, buf2) == -1) {
        D_00019E08 = 2;
        return -1;
    }
    len = func_00004E68(buf2);
    if (buf2[1] == ':') {
        /* goto into the second if (twice here) and likely() on the two length errors: reproduces the original source */
        if (buf2[2] == '\\') {
            goto drive_root;
        }
        if (buf2[2] == '/') {
        drive_root:
            if (likely(len >= 0x104)) {
                D_00019E08 = 0x16;
                return -1;
            }
        }
    }
    if (buf2[1] == ':' && buf2[2] != '\\' && buf2[2] != '/') {
        if (likely(len + 1 >= 0x104)) {
            D_00019E08 = 0x16;
            return -1;
        }
    }
    if (buf2[0] == '\\') {
        goto root;
    }
    if (buf2[0] == '/') {
    root:
        if (len + 2 >= 0x104) {
            D_00019E08 = 0x16;
            return -1;
        }
    }

    end = len + 1;
    func_00007718(buf1, buf2, len + 1);
    if ((buf1[len - 1] != '\\' && buf1[len - 1] != '/') || (func_0000BB3C(&buf1[len - 1], buf1) == 0 && len >= 2)) {
        buf1[len++] = '\\';
        next = end;
        end++;
        len = next;
    }
    buf1[len] = 'D';
    buf1[end] = 0;
    D_00019E1C = 2;
    if (func_000057CC(buf1) != 0) {
        D_00019E1C = 0;
        D_00019E08 = 2;
        return -1;
    }
    D_00019E1C = 0;
    buf2[0] = D_000193F8;
    buf2[1] = ':';
    func_00007718(&buf2[2], D_00027804, 0x102);
    oldDrv = D_000193F8;
    if (func_0000AAC4() == -1 || func_0000AD4C() == -1) {
        D_00019E0C = buf2[0];
        if (func_00009FF4() == -1) {
            D_000193F8 = oldDrv;
        } else {
            D_000193F8 = D_00019E0C;
        }
        func_00007718(D_00027804, &buf2[2], 0x102);
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C120);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014AF8);

void func_00014E4C(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00014AF8(arg0);
    } else {
        func_0000C120((s8 *)arg0);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014E4C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015094);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000154FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007C04);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024BE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024BF0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007CD8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007D5C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007E98);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008478);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008F04);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008F44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008FDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000090B4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009124);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000091F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009260);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009BF4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A5FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A63C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A6BC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A7FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A93C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A97C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AB3C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B918);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B9C8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BC5C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BDC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BF24);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BF78);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CF58);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CFA4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CFE8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D2E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D444);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D488);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D818);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DB94);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DBD4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DC90);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DD00);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DD40);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DED0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DF9C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DFDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E0D0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E2B0);

s32 func_0000E3C0(struct Unk_func_0000E3C0_0 *arg0, s32 arg1) {
    return ((arg1 - 2) << arg0->unk18) + arg0->unk4;
}

s32 func_0000E3D8(struct Unk_func_0000E3D8_0 *arg0, u32 arg1) {
    s32 var_a3;
    u16 temp_v0;
    u32 temp_a2;

    temp_a2 = arg0->unk4;
    var_a3 = 0;
    if (arg1 < temp_a2) {
        if (arg1 >= (u32) arg0->unk0) {
            var_a3 = __builtin_allegrex_min(temp_a2 - arg1, arg0->unk20);
        }
    } else {
        temp_v0 = arg0->unk26;
        var_a3 = temp_v0 - ((u32) (arg1 - temp_a2) % temp_v0);
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E428);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E81C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EC44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EF38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F05C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F1FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F2D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F854);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FA38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FAC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FD88);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FFBC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001016C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010780);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010854);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010A3C);

void func_00010BB0(u16 *date, u16 *time) {
    PfDate d;
    PfTime t;

    func_00006B10(&d, &t);
    *date = ((d.year - 1980) << 9) | (d.month << 5) | d.day;
    *time = (t.hour << 11) | (t.minute << 5) | (t.second / 2);
}

void func_00010C38(FatDirEnt *de, s8 create) {
    u16 date;
    u16 time;

    func_00010BB0(&date, &time);
    de->wdate = date;
    de->wtime = time;
    if (create == 1) {
        de->ctime = time;
        de->cdate = date;
    }
    de->adate = date;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010C9C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010DDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000110D4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011200);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011460);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000114F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011524);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000115B8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011744);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011828);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011A84);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011AF8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011BC0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011CEC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011D38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011E50);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011EE8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011F80);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011FC0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000120E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001231C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000125E8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001294C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001298C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000129B4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012AC8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012B3C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012BE4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012C5C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012D30);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012E14);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012E54);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012F2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013004);

s32 func_00013044(struct Unk_func_00013044_0 *arg0) {
    s32 var_a1;
    s8 temp_v0;

    temp_v0 = arg0->unk0;
    var_a1 = 1;
    if (((temp_v0 == 0x5C) | (temp_v0 == 0x2F)) == 0) {
        var_a1 = arg0->unk1 == 0x3A;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013078);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000130DC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001311C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001328C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000133F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013434);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000134EC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013564);

void func_000135A8(struct Unk_func_000135A8_0 *arg0) {
    if (((s8 *)arg0)[-1] != 0x2E) {
        return;
    }
    arg0->unk0 = 0x5C;
    arg0->unk1 = 0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000135CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013614);

void func_00013654(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (((s8 *)var_a0)[-1] == 0x2E) {
        do {
            ((s8 *)var_a0)[-1] = 0;
            var_a0 -= 1;
        } while (((s8 *)var_a0)[-1] == 0x2E);
    }
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013688);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000136C4);
#endif

#if FW_VERSION >= 310
void func_00013798(FatVolume *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = arg0->cacheFA80->sector;
    if ((temp_v1 < arg1) && (arg1 < (u32) (temp_v1 + arg0->unk20))) {
        arg0->unkFACC = 0;
        arg0->unkFAE8 = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_00013798(FatVolume *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = arg0->cacheFA78->sector;
    if ((temp_v1 < arg1) && (arg1 < (u32) (temp_v1 + arg0->unk20))) {
        arg0->unkFAC4 = 0;
        arg0->unkFAE0 = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000137D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013858);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000138E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000139D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013A24);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013AB4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013B24);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013B98);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013CDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013EF8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000141AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000142B0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000144D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000146EC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014900);

void func_000149E0(void) {
    sceKernelDeleteFpl();
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000149FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014CC0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015060);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000150A0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015508);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000155DC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000163EC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016484);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015770);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001568C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001573C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001577C);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015908);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000166C4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001675C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015A9C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015CE4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015D28);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000165A0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016FD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000183CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017AFC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017C48);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018638);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017DD4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017F14);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000159B8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015A68);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015AA8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015CF0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015D34);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000165AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016FDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017AC8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017B08);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017C54);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017DA0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017DE0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018074);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017F20);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001815C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018228);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018234);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018570);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000185E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018CC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018DE4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018F24);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019238);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001924C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019418);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019700);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A630);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000185F0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018CD0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018DF0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018F30);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019244);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019258);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019424);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001970C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019910);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024D84);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019944);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019950);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DA8);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DAC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019B44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A228);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F58C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019B50);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A234);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A518);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A620);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024BA0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024BA4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A3C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A4C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A5C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A6C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A7C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A8C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A9C4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AAC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ABC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ADC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AEC4);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AFC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A794);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A8B8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AA2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AB28);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B8B0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B968);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AE00);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BB34);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BB58);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B0BC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B1AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B1FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B2A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001C304);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B7E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B910);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BA4C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BEA8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001CB38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001D5C0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F234);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DBD4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000117FC);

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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F594);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F5E8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DDC0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DF88);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001ECA4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EEDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EFF8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020984);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F2D0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F344);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F554);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020DC8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F768);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002012C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022054);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020B94);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020CFC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022314);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020EB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000216C4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021BD4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DBC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DC0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002329C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021D2C);

void func_00023368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000144CC(arg0, arg1, arg2, arg3, arg5);
}

void func_00023384(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000146E0(arg0, arg1, arg2, arg3, arg5);
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007684);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000076CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007878);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007760);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000077A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021F14);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007838);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021FA0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000078D4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000078F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007920);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007974);

s32 func_00008708(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 = (var_a0 - 0x20) & 0xFFFF;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022164);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022188);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000221B0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000221F8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022240);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000222A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000222D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022308);

s32 func_000088F8(s32 arg0) {
    return arg0 & 0xFF;
}

s8 func_00022338(s8 arg0) {
    return arg0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022340);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007B2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002257C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000225D0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000226D8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000227C0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000228E8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022BD4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022C8C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022D74);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022E1C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022EC4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022F7C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000230A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000231D4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002328C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00023344);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000233EC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A5E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A6E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A7E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A8E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002A9E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AAE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ACE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002ADE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AEE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002AFE0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002B0E0);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0002B1E0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A7A0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A8C4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AA38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AB34);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AC78);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AD30);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AE0C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AEA8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AEE4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B0C8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B1B8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B208);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B2B4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B790);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B7F0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B91C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BA58);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BEB4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001CB44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001D5CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001D9CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DBE0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DC2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DD0C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DD38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DD8C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DDCC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DF94);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001ECB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EEE8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F004);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F29C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F2DC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F350);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F560);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F734);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F774);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020138);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020B60);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020BA0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020D08);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020E7C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020EBC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000216D0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021BE0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021C94);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021D38);

void func_00021D78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000144D8(arg0, arg1, arg2, arg3, arg5);
}

void func_00021D94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000146EC(arg0, arg1, arg2, arg3, arg5);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021D30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021DB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021DF8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021E44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021E8C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021ED4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021F20);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021F64);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021FAC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022000);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002204C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000220A0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000220F4);

s32 func_0002214C(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 = (var_a0 - 0x20) & 0xFFFF;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022170);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022194);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000221BC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022204);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002224C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000222B4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000222E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022314);

s32 func_0002233C(s32 arg0) {
    return arg0 & 0xFF;
}

s8 func_00022344(s8 arg0) {
    return arg0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002234C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002250C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022588);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000225DC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000226E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000227CC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000228F4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022BE0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022C98);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022D80);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022E28);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022ED0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022F88);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000230B4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000231E0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00023298);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00023350);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000233F8);
#endif
