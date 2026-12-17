/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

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

#if FW_VERSION < 271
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

#if FW_VERSION == 100
void func_000056FC(char *str) {
    s32 i;
    s32 afterSlash = 0;

    for (i = 0; ; i++) {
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
            if ((u8)(str[i] - 'a') < 26) {
                str[i] = func_00004BBC(str[i]);
            }
        }
    }
}
#elif FW_VERSION < 271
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

#if FW_VERSION < 260 || FW_VERSION == 271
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

#if FW_VERSION == 100
s32 func_00006148(char *shortName, s32 *freeSlot, u8 *flags) {
    s32 i;
    PfFile *f = D_0001BEFC;

    *flags = 0;
    for (i = 0; i < 10; i++, f++) {
        if ((s8)f->unk54 == 0) {
            *freeSlot = i;
            *flags |= 1;
        } else {
            if (func_00007A5C(&D_000276FC, (u8 *)f + 0x15C) != 0) {
                continue;
            }
            if (f->drive != D_00019E0C) {
                continue;
            }
            if (D_00027B98[0] != 0) {
                if (func_00007A5C(D_00027B98, (u8 *)f + 0x5C) == 0) {
                    *flags |= 2;
                }
                if (D_00027C98 == 1) {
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
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00006148);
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

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000627C);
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

#if FW_VERSION < 201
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
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000070E0);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000072F0);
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

#if FW_VERSION < 150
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
        func_0000F58C(c, lo, &tmp[0], &tmp[1]);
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

#if FW_VERSION >= 150 && FW_VERSION < 282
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

s32 func_0000E3B4(void *arg0, s32 arg1) {
    return ((arg1 - 2) << M2C_FIELD(arg0, s32 *, 0x18)) + M2C_FIELD(arg0, s32 *, 4);
}

s32 func_0000E3CC(void *arg0, u32 arg1) {
    s32 var_a3;
    u16 temp_v0;
    u32 temp_a2;

    temp_a2 = M2C_FIELD(arg0, u32 *, 4);
    var_a3 = 0;
    if (arg1 < temp_a2) {
        if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_a3 = __builtin_allegrex_min(temp_a2 - arg1, M2C_FIELD(arg0, s32 *, 0x20));
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x26);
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
    if (func_00007C30(1, cur->index << 5, 0x20, cur, cur->unk38, buf) == -1) {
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

#if FW_VERSION == 100
s32 func_000078D8(PfDirCursor *cur, s32 nEntries) {
    u8 lfnEnt[0x20];
    s32 dummy20;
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000078D8);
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00007C30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EB9C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008028);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008878);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00008954);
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

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000090A8);
#endif

#if FW_VERSION < 271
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000096A8);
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

#if FW_VERSION == 150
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

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009B3C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009BF0);

#if FW_VERSION == 100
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00009FF4);
#endif

#if FW_VERSION == 100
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
            D_00027CC4[i] = 2;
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
            D_00027CC4[i] = 2;
        }
    }
}
#elif FW_VERSION < 271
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000A460);
#endif

#if FW_VERSION < 201
s32 func_0000A698(s32 a0, s32 a1, s32 a2) {
    s32 err;

    D_00019E10[D_00019E0C - 'A'] = 0;
    err = D_000276E8(a0, a1, a2);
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

#if FW_VERSION < 150
s32 func_0000A7C0(const u8 *s) {
    u8 c;

    c = s[0];
    if ((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC) || c == 0x05) {
        c = s[1];
        if ((c >= 0x40 && c <= 0x7E) || (c >= 0x80 && c <= 0xFC)) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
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
        saved = D_00027C98;
        if (func_00009DC0() == err || func_00005118() == err) {
            if (D_00019E04 == 0) {
                D_00019E04 = 2;
            }
            D_00019E08 = D_00019E04;
            return err;
        }
        D_00027C98 = saved;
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AEAC);
#endif

#if FW_VERSION == 100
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
    D_00027CC4[D_00019E0C - 'A'] = clus + 1;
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000AFD0);
#endif

#if FW_VERSION < 271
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

    temp_v0 = M2C_FIELD(arg0, s8 *, 0);
    var_a1 = 1;
    if (((temp_v0 == 0x5C) | (temp_v0 == 0x2F)) == 0) {
        var_a1 = M2C_FIELD(arg0, s8 *, 1) == 0x3A;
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

    temp_v0 = M2C_FIELD(arg0, s8 *, 0);
    var_a1 = 1;
    if (((temp_v0 == 0x5C) | (temp_v0 == 0x2F)) == 0) {
        var_a1 = M2C_FIELD(arg0, s8 *, 1) == 0x3A;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 260 || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000B818);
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
s32 func_0000B978(s32 arg0, s32 arg1) {
    const u8 *start = (const u8 *)arg0;
    const u8 *p = (const u8 *)arg1;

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
    if (M2C_FIELD(arg0, s8 *, -1) != 0x2E) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0) = 0x5C;
    M2C_FIELD(arg0, s8 *, 1) = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001375C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000137A4);

void func_000137DC(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (M2C_FIELD(var_a0, s8 *, -1) == 0x2E) {
        do {
            M2C_FIELD(var_a0, s8 *, -1) = 0;
            var_a0 -= 1;
        } while (M2C_FIELD(var_a0, s8 *, -1) == 0x2E);
    }
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013810);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000136B8);

void func_0001378C(void *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xFA78), u32 *, 0x40);
    if ((temp_v1 < arg1) && (arg1 < (u32) (temp_v1 + M2C_FIELD(arg0, s32 *, 0x20)))) {
        M2C_FIELD(arg0, s32 *, 0xFAC4) = 0;
        M2C_FIELD(arg0, s32 *, 0xFAE0) = 0;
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

    temp_a1 = M2C_FIELD(D_0003F728, u32 *, 0x40);
    if ((temp_a1 < arg0) && (arg0 < (u32) (temp_a1 + D_0002EF50))) {
        M2C_VFIELD(&D_00027934, s32, 0x5C) = 0;
        M2C_VFIELD(&D_00027934, s32, 0x40) = 0;
    }
}
#endif

#if FW_VERSION == 260
void func_0000BAF8(u32 arg0) {
    u32 temp_a1;

    temp_a1 = M2C_FIELD(D_0003F728, u32 *, 0x40);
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

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000BD30);
#endif
#if FW_VERSION == 100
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
#elif FW_VERSION < 271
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
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C03C);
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

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D3B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000144A8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001467C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C120);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00014AF8);

void func_00014E4C(s32 arg0) {
    if (D_0002C7CC != 0) {
        func_00014AF8(arg0);
    } else {
        func_0000C120(arg0);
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C3C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000152C0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015468);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015AE8);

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
    if (M2C_FIELD(arg0, s8 *, -1) != 0x2E) {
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
    if (M2C_FIELD(var_a0, s8 *, -1) == 0x2E) {
        do {
            M2C_FIELD(var_a0, s8 *, -1) = 0;
            var_a0 -= 1;
        } while (M2C_FIELD(var_a0, s8 *, -1) == 0x2E);
    }
}

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013688);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000136C4);
#endif

#if FW_VERSION >= 310
void func_00013798(struct Unk_func_00013798_0 *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xFA80), u32 *, 0x40);
    if ((temp_v1 < arg1) && (arg1 < (u32) (temp_v1 + arg0->unk20))) {
        M2C_FIELD(arg0, s32 *, 0xFACC) = 0;
        M2C_FIELD(arg0, s32 *, 0xFAE8) = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_00013798(struct Unk_func_00013798_0 *arg0, u32 arg1) {
    u32 temp_v1;

    temp_v1 = arg0->unkFA78->unk40;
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

#if FW_VERSION < 271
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000155DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000163EC);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016484);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015770);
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
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000C928);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001568C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001573C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001577C);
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015908);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000166C4);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001675C);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015A9C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015CE4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015D28);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000165A0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016FD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00016798);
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000CC94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017164);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017A14);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000183CC);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017AFC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017C48);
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
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D440);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018520);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018638);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017DD4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00017F14);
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D67C);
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001815C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018228);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000D950);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00018234);
#endif

#if FW_VERSION < 271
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
#else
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
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000DCF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019A48);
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

#if FW_VERSION == 100
void func_00004FAC(void);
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E318);
#endif

#if FW_VERSION < 271

s32 func_0000E5E8(void) {
    D_00019E28.word = 0;
    return 0;
}

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000E5F8);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A1B8);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A630);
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

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024D84);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019944);
#endif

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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EA3C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019950);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DA8);
#endif

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DAC);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019B44);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A228);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000EC18);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F2CC);
#endif

#if FW_VERSION < 103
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

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F58C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00019B50);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A234);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A518);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A620);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A794);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001A8B8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AA2C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AB28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B434);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B554);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B68C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B778);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B8B0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B968);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001AE00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BA44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BB34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0001BB34(void) {
    sceKernelDeleteFpl(D_0002D054);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BB58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B0BC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B1AC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B1FC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B2A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010BBC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010C6C);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BEB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001C304);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B7E4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001B910);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BA4C);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001BEA8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001CB38);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001D5C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001C364);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001C468);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001C594);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000F95C);
#endif

#if FW_VERSION < 201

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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0000FF1C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010238);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001D1FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DA7C);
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00010A64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001E46C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EE2C);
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

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F234);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DBD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0001F448(s32 arg0, s32 arg1, s8 arg2) {
    if (D_0002C7CC != 0) {
        func_0001F234(arg0, arg1, (s32) arg2);
    } else {
        func_00011430(arg0, arg1, (s32) arg2);
    }
}
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000117FC);
#endif
#if FW_VERSION < 282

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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F594);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F5E8);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DDC0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001DF88);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001ECA4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EEDC);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001EFF8);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011910);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00011AB4);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012480);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020690);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020984);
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

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F2D0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F344);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F554);
#endif

#if FW_VERSION < 271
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

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012788);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020C0C);

void func_00020DC8(void) {
    if (D_0002C7CC != 0) {
        func_00020C0C();
    } else {
        func_00012788();
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020DC8);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001F768);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002012C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00012964);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000216E0);

void func_00022054(s32 arg0, s32 arg1) {
    if (D_0002C7CC != 0) {
        func_000216E0(arg0, arg1);
    } else {
        func_00012964(arg0, arg1);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022054);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020B94);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020CFC);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013240);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000221CC);

void func_00022314(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0002C7CC != 0) {
        func_000221CC(arg0, arg1, arg2);
    } else {
        func_00013240(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00022314);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00020EB0);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000216C4);

INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021BD4);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0001337C);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013E3C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DBC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_00024DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0001ACEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0001ADEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0001AEEC);

INCLUDE_RODATA("nonmatchings/fatmsmod_prfile", D_0001AFEC);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00013EE0);
#endif

#if FW_VERSION < 271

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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_0002329C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00021D2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00015884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_000158BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00023368);
#endif

#if FW_VERSION == 271
void func_00023368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000144CC(arg0, arg1, arg2, arg3, arg5);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_prfile", func_00023384);
#endif

#if FW_VERSION == 271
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
