/* compiler[100]: 1.5.1 */
/* lang: c */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"
#ifndef M2C_AT
#define M2C_AT(expr, T, N) (((struct { u8 pad[N]; T f; } *)(expr))->f)
#endif

#if FW_VERSION == 100
s32 func_000F5210(s16 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u16) arg0 <= 0x9FFFU) {
        sp4 = 1;
    } else if ((u16) arg0 <= 0xDFFFU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s16 func_000F5290(u16 arg0) {
    arg0 = arg0 & 0xFF;
    if (((s16) arg0 >= 0x61) && ((s16) arg0 < 0x7B)) {
        arg0 -= 0x20;
    }
    return (s16) arg0;
}

s32 func_000F52F0(s16 arg0, u8 arg1, u8 arg2) {
    s32 sp4;
    if ((arg0 == 0) && (arg2 == 0xDE) && (arg1 == 0xB3)) {
        sp4 = 1;
    } else {
        sp4 = func_000F5380(arg1, arg2);
    }
    return sp4;
}

s32 func_000F5380(u8 arg0, u8 arg1) {
    s32 sp4;
    if ((arg1 == 0xDE) && (func_000F5420(arg0) != 0)) {
        sp4 = 1;
    } else if ((arg1 != 0xDE) && (arg1 != 0xDF)) {
        sp4 = 0;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F5420(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xB6U) && (arg0 < 0xC5U)) {
        sp4 = 1;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F548C(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xCAU) && (arg0 < 0xCFU)) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

s32 func_000F54E4(s16 arg0) {
    s32 sp4;
    if (arg0 == 0xDE) {
        sp4 = 1;
    } else if (arg0 == 0xDF) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

s32 func_000F5548(u16 arg0) {
    u16 lo;

    if (arg0 > 0x9FFF) {
        arg0 -= 0xB100;
    } else {
        arg0 -= 0x7100;
    }
    lo = arg0 & 0xFF;
    arg0 = (arg0 & 0xFF00) * 2 + lo + 0x100;
    if ((arg0 & 0xFF) >= 0x80) {
        arg0--;
    }
    if ((arg0 & 0xFF) >= 0x9E) {
        arg0 -= 0x7D;
        arg0 += 0x100;
    } else {
        arg0 -= 0x1F;
    }
    return arg0;
}

s32 func_000F562C(u16 arg0) {
    s32 sp4;
    if ((arg0 > 0xE03FU) && (arg0 <= 0xEB9EU)) {
        sp4 = 1;
    } else if (arg0 <= 0x989EU) {
        sp4 = 0;
    } else if (arg0 > 0x9FFCU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F56C8(u8 arg0) {
    s32 sp4;
    if (arg0 == 0x7F) {
        sp4 = -1;
    } else if (arg0 < 0x40U) {
        sp4 = -1;
    } else if (arg0 >= 0xFDU) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

void func_000F5748(s32 arg0, s32 arg1) {
    D_0017E740 = 0;
    D_0017E744 = arg0;
    D_0017E748 = arg1;
    func_000CA290(&D_0017E74C, 0x100);
}

typedef struct {
    u8 f0[0x1F];
    u8 f1F[0x3D];
    u8 f5C;
    u8 f5D;
    u8 f5E;
    u8 pad5F[5];
} PafCand57A4;

s32 func_000F57A4(s32 a0, u8 *a1, u8 *a2, s16 a3) {
    s32 i;
    s32 count;
    PafCand57A4 *tbl;
    u8 hash;

    tbl = (PafCand57A4 *)D_0017E748;
    count = D_0017E740;
    for (i = 0, hash = 0; a2[i] != 0; i++) {
        hash += a2[i];
    }
    if (((u8 *)&D_0017E74C)[hash] == 0) {
        goto add;
    }
    for (i = ((u8 *)&D_0017E74C)[hash] - 1; i < count; i++) {
        if (a0 == 4 && (tbl[i].f5C & 0x78) == 8) {
            continue;
        }
        if (func_000CA40C(tbl[i].f1F, a2) == 0) {
            return 0;
        }
    }
    if (i >= count) {
add:
        if (count < D_0017E744) {
            func_000CA0A8(tbl[count].f0, a1);
            func_000CA0A8(tbl[count].f1F, a2);
            tbl[count].f5C = 0;
            switch (a0) {
            case 0:
                tbl[count].f5C |= 0xC0;
                break;
            case 4:
                tbl[count].f5C |= 8;
                tbl[count].f5D = a3 >> 8;
                tbl[count].f5E = a3;
                break;
            case 3:
                tbl[count].f5C |= 0x10;
                break;
            }
            if (((u8 *)&D_0017E74C)[hash] == 0) {
                if (D_0017E740 < 0xFF) {
                    ((u8 *)&D_0017E74C)[hash] = (u8)D_0017E740 + 1;
                } else {
                    ((u8 *)&D_0017E74C)[hash] = 0xFF;
                }
            }
            D_0017E740++;
            return 1;
        } else {
            return 0;
        }
    }
    return 0;
}

s32 func_000F5BA4(void) {
    return D_0017E740;
}

extern u8 D_001842BF[][0x44];
extern u8 D_001842D0[][0x44];

s32 func_000F5BC8(u8 *a0, s32 a1, void *a2) {
    u8 buf[0x20];
    s16 i;
    s16 len;
    u16 n;

    if (!(D_00185028 & 2)) {
        return 0;
    }
    if (a1 <= 0) {
        return 0;
    }
    if (a2 != 0) {
        func_000F5748(a1, (s32)a2);
    } else {
        D_0017E740 = 0;
    }
    len = 0;
    if (D_0017E870 != 0) {
        if (a0 == 0) {
            if (D_00177EA6 >= 0x1F || D_00177EA6 < 0) {
                return 0;
            }
            func_000CA2D4(len = D_00177EA6, (s32)&D_00177C74, (s32)buf);
            buf[len] = 0;
        } else {
            len = func_000CA04C(a0);
            if (len < 0) {
                return 0;
            }
            len = func_000CB4BC(a0, len, buf, 0x1E, 2);
            buf[len] = 0;
        }
        n = func_000FBAE4(D_0017E870, (s32)buf, (s32)D_001842BF, 0x32);
        for (i = 0; i < n; i++) {
            func_000F57A4(4, (s32)D_001842BF[i], (s32)D_001842D0[i], i);
            if (func_000F5BA4() >= a1) {
                return a1;
            }
        }
    }
    return func_000F5BA4();
}

void func_000F5E18(s32 arg0) {
}

void func_000F5E38(void *arg0) {
    s16 sp4;
    s16 sp6;
    u16 sp8;
    if (arg0 == NULL) {
        return;
    }
    func_000E6E18();
    func_000FCB50(D_0017E870, &D_00177C74, D_00177EA6);
    func_000CA2D4(D_00177EA6, &D_00177C74, &D_001842A0);
    *((u8 *) &D_001842A0 + D_00177EA6) = 0;
    if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
        sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
        func_000FC458((struct Ctx_FC458 *)D_0017E870, sp8);
        func_000F5E18(arg0);
        return;
    }
    sp4 = func_000CA04C(arg0);
    sp6 = func_000CA04C(arg0 + 0x1F);
    func_000F6018(arg0, sp4, sp4, arg0 + 0x1F, sp6, sp6, 0);
    func_000F5E18(arg0);
}

s32 func_000F5F80(void *arg0) {
    s32 sp4;
    u16 sp8;
    s32 spC;
    sp4 = 0;
    if (arg0 == NULL) {
        spC = 0;
    } else {
        if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
            sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
            sp4 = func_00103160(D_0017E870, sp8);
        }
        spC = 0;
    }
    return spC;
}

void func_000F6018(void *arg0, s16 arg1, s16 arg2, void *arg3, s16 arg4, s16 arg5, s16 arg6) {
    struct {
        s32 w0;
        s32 w1;
        s32 h0;
        s32 h1;
        s32 unk10;
        void *src;
        void *dst;
    } args;

    if ((D_00185028 & 1) == 0) {
        return;
    }
    if (arg0 != 0 && arg3 != 0 && arg1 > 0 && arg4 > 0 && arg2 > 0 && arg5 > 0) {
        args.w0 = arg1;
        args.w1 = arg4;
        args.h0 = arg2;
        args.h1 = arg5;
        args.unk10 = arg6;
        args.src = arg0;
        args.dst = arg3;
        func_00100D80((struct Ctx_100D80 *)D_0017E870, (struct Arg_100D80 *)&args);
    }
}

M2C_UNK func_000F6114(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    while (D_001781DE < D_001781DC) {
        spC = func_000F6580(arg0, arg1, (M2C_UNK *) ((D_001781DE * 0x78) + (u8 *) &D_001781E4), arg2);
        if (spC == 1) {
            return 1;
        }
        if (D_001781DE == (D_001781DC - 1)) {
            break;
        }
        D_001781DE = (u16) D_001781DE + 1;
    }
    return 0;
}

typedef struct {
    u8 pad0[0x1C];
    s16 f1C;
    s16 f1E;
    s16 f20;
    u8 pad22[0x1A];
    s32 f3C;
    s16 f40;
    s16 f42;
    u8 pad44[0x30];
    s32 f74;
} PafImeF6208;

void func_000F6208(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 sp10;
    PafImeF6208 *sp14;
    D_00185026 = (u16) arg3;
    D_001781DE = 0;
    sp10 = 0;
    while (sp10 < D_001781DC) {
        sp14 = (PafImeF6208 *) ((sp10 * 0x78) + (s32) &D_001781E4);
        sp14->f1E = 0;
        sp14->f20 = 0;
        sp14->f3C = 0;
        sp14->f40 = 0;
        sp14->f42 = -1;
        sp14->f1C = 0;
        sp14->f74 = 0;
        sp10 = (u16) sp10 + 1;
    }
    func_000F6114(arg0, (s16) arg1, arg2);
}

void func_000F62F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000F6114(arg0, (s16) arg1, arg2);
}

s32 func_000F633C(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    s32 sp10;
    spC = func_000F6580(arg0, arg1, &D_0017AC3C, arg2);
    if (spC == 1) {
        sp10 = 1;
    } else {
        sp10 = 0;
    }
    return sp10;
}

void func_000F63B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0017AC5A = 0;
    D_0017AC5C = 0;
    D_0017AC58 = 0;
    D_00185026 = (u16) arg3;
    func_000F633C(arg0, (s16) arg1, arg2);
}

void func_000F6420(s32 arg0, s32 arg1, s32 arg2) {
    func_000F633C(arg0, (s16) arg1, arg2);
}

s16 func_000F6464(s32 arg0) {
    u16 sp4;
    sp4 = D_00185028;
    D_00185028 = (u16) arg0;
    return (s16) sp4;
}

s32 func_000F64A0(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    s16 spC;
    for (spC = 0; ; spC++) {
        if (spC >= arg2) {
            break;
        }
        if (spC >= arg3) {
            return 1;
        }
        if (*arg0 != *arg1) {
            return (s16) (*arg0 - *arg1);
        }
        arg0 += 1;
        arg1 += 1;
    }
    return 0;
}

typedef struct DictState_F6580 DictState_F6580;
struct DictState_F6580 {
    u32 f0;
    u8 *base;
    u32 f8;
    u32 fC;
    u32 size;
    s16 *idxTbl;
    u32 curOff;
    s16 curIdx;
    s16 pad1E;
    s16 targetIdx;
    u8 pad22[0xA];
    u8 savedKey[0x10];
    u8 *savedKeyPtr;
    s16 savedKeyLen;
    s16 savedCmp;
    u8 pad44[8];
    s32 (*seekFn)(s32, u32, s32);
    s32 (*readFn)(s32, u8 *, u32);
    u32 f54;
    s32 fd;
    u8 *buf;
    u32 bufCap;
    u8 pad64[8];
    u32 fileOff;
    u32 bufStart;
    u32 bufLen;
};
typedef struct DictOut_F6580 DictOut_F6580;
struct DictOut_F6580 {
    s16 pos;
    s16 f2;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 pad7[0x35];
    u8 *outBuf;
};

extern s16 func_000CF054();
extern s16 func_000F9150(u8 *, s16, u8, u8 *, s16, u8 *);
extern s32 func_00105008();

s32 func_000F6580(u8 *a0, s16 a1, void *a2_, void *a3_) {
#define a2 ((DictState_F6580 *)a2_)
#define a3 ((DictOut_F6580 *)a3_)
    u32 off;
    u8 *base;
    u32 size;
    s16 *idxTbl;
    s16 ret;
    s16 idx;
    s16 cmp;
    u8 *keyPtr;
    u8 *prevKeyPtr;
    u8 prevKeyBuf[0x20];
    s16 prevKeyLen;
    s16 keyLen;
    s16 isUserDict;

    ret = -1;
    base = a2->base;
    if (a2->fd == -2 && base == 0) {
        return ret;
    }
    if (a2 == (DictState_F6580 *)&D_0017AC3C) {
        isUserDict = 1;
        if (a2->fd != -2) {
            a2->fd = -2;
        }
    } else {
        isUserDict = 0;
    }
    idx = 0;
    off = 0;
    size = a2->size;
    prevKeyPtr = 0;
    keyPtr = 0;
    prevKeyBuf[0] = 0;
    prevKeyLen = 0;
    idxTbl = a2->idxTbl;
    if (a1 <= 0 || a1 >= 0x11) {
        return ret;
    }
    cmp = -1;
    if (a2->targetIdx == 0 || a2->targetIdx <= a2->curIdx) {
        if (a2->idxTbl != 0) {
            s32 startOff;
            a2->curIdx = 0;
            a2->curOff = 0;
            startOff = -1;
            if (isUserDict) {
                startOff = idxTbl[a0[0]];
            } else {
                u8 *mapTbl = (u8 *)a2->idxTbl - 0x100;
                startOff = idxTbl[mapTbl[a0[0]]];
            }
            if (startOff == -1) {
                return ret;
            }
            if ((u32)startOff < a2->size) {
                off = startOff;
            }
        }
    } else if (a2->targetIdx > a2->curIdx) {
        off = a2->curOff;
        idx = a2->curIdx + 1;
        if (!isUserDict) {
            keyPtr = prevKeyPtr = a2->savedKeyPtr;
            prevKeyLen = keyLen = a2->savedKeyLen;
            cmp = a2->savedCmp;
        }
    }
    while (off < size) {
        u32 locOff;
        s32 u58_pad;
        s16 recLen;
        s16 flag;
        s16 rawKeyLen;
        u8 hdr;
        if (a2->fd != -2) {
            s16 rlen;
            if (off >= a2->bufStart && off < a2->bufStart + a2->bufLen) {
                rlen = a2->buf[off - a2->bufStart] + 1;
            } else {
                rlen = 0x80;
            }
            if (rlen + off > a2->size) {
                rlen = a2->size - off;
            }
            if (off >= a2->bufStart && rlen + off <= a2->bufStart + a2->bufLen) {
                base = a2->buf + (off - a2->bufStart);
            } else {
                if (a2->seekFn(a2->fd, a2->fileOff + off, 0) == -1) {
                    return -1;
                }
                rlen = a2->readFn(a2->fd, a2->buf, a2->bufCap);
                if (rlen <= 0) {
                    return -1;
                }
                base = a2->buf;
                a2->bufStart = off;
                a2->bufLen = rlen;
            }
            locOff = 0;
        } else {
            locOff = off;
        }
        off++;
        recLen = base[locOff++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[locOff];
        rawKeyLen = keyLen = hdr & 0x1F;
        if (keyLen < 0 || keyLen >= 0x11) {
            return ret;
        }
        if (keyLen == 0) {
            off += recLen;
            continue;
        }
        if (keyLen == 1 && base[locOff + 1] == 0xFF) {
            if (isUserDict) {
                break;
            }
            rawKeyLen = keyLen;
            keyPtr = prevKeyPtr;
            keyLen = prevKeyLen;
        } else {
            keyPtr = base + locOff + 1;
            if ((*(s16 *)&D_00185026) != 0) {
                u8 keyTmp[0x20];
                s32 pen;
                cmp = 1;
                if (keyLen < 0x11) {
                    func_000CA2D4(keyLen, (s32)keyPtr, (s32)keyTmp);
                    keyTmp[keyLen] = 0;
                    u58_pad = func_00105008((s32)a0, (s32)keyTmp, 0, (s32)&pen);
                    if (u58_pad > 0 && pen > 0) {
                        cmp = 0;
                    } else if ((*(s16 *)&D_00185026) == 2 && u58_pad > 0) {
                        cmp = 0;
                    }
                }
            } else {
                cmp = func_000F64A0(a0, keyPtr, a1, keyLen);
            }
            if (a2->fd != -2) {
                func_000CA2D4(keyLen, (s32)keyPtr, (s32)prevKeyBuf);
                prevKeyPtr = prevKeyBuf;
            } else {
                prevKeyPtr = keyPtr;
            }
            prevKeyLen = keyLen;
        }
        if (cmp == 0) {
            s16 n;
            if (isUserDict) {
                n = 6;
            } else {
                n = flag ? base[recLen + locOff - 1] : 1;
            }
            if (n <= 0 || n >= 0x22) {
                break;
            }
            a2->curIdx = idx;
            a2->curOff = off + recLen;
            a2->savedKeyLen = prevKeyLen;
            if (a2->fd != -2) {
                if (rawKeyLen != 1 || base[locOff + 1] != 0xFF) {
                    func_000CA2D4(prevKeyLen, (s32)prevKeyBuf, (s32)a2->savedKey);
                    a2->savedKeyPtr = a2->savedKey;
                }
            } else {
                a2->savedKeyPtr = prevKeyPtr;
            }
            a2->savedCmp = cmp;
            idx++;
            if (idx > a2->targetIdx) {
                u8 *valDst;
                s16 valLen;
                valLen = 0;
                a3->pos = n;
                a3->f2 = 0;
                a3->f4 = a3->f5 = a3->f6 = 0;
                u58_pad = (s32)a3->outBuf;
                valDst = (u8 *)u58_pad + 1;
                if (keyLen > 0) {
                    a3->f4 = keyPtr[0];
                }
                if (keyLen >= 2) {
                    a3->f5 = keyPtr[1];
                }
                if (keyLen >= 3) {
                    a3->f6 = keyPtr[2];
                }
                if (keyLen >= 4) {
                    ((u8 *)u58_pad)[0] = keyLen - 3;
                    func_000CA2D4((s16)(keyLen - 3), (s32)(keyPtr + 3), (s32)((u8 *)u58_pad + 1));
                    valDst += keyLen - 3;
                } else {
                    ((u8 *)u58_pad)[0] = 0;
                }
                valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                if (isUserDict) {
                    valLen = func_000F9150(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valDst);
                } else if (hdr & 0xE0) {
                    valLen = func_000F9150(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valDst);
                } else {
                    valLen = func_000CF054(base + locOff - 1, keyPtr, keyLen, valLen, base + (rawKeyLen + locOff) + 1, valDst);
                }
                valDst[valLen] = 0;
                a2->targetIdx = idx;
                ret = 1;
                break;
            }
        } else {
            if (cmp < 0) {
                break;
            }
            if (keyPtr == 0) {
                break;
            }
            if (keyPtr[0] > a0[0]) {
                break;
            }
        }
        off += recLen;
    }
    return ret;
#undef a2
#undef a3
}

void func_000F70A4(s32 arg0, s32 arg1) {
    func_000F9558(arg0, arg1);
}

void func_000F70DC(s32 arg0, s32 arg1, s32 arg2) {
    func_000F9650(arg0, arg1, arg2);
}

void func_000F711C(s32 arg0, s32 arg1) {
    func_000F97C0((u8 *)arg0, (u8 *)arg1);
}

s32 func_000F7154(s32 a0, u8 *a1, u8 *a2) {
    u8 buf0[0x20];
    u8 buf1[0x20];
    u8 buf2[0x40];
    s16 err;
    u16 len0;
    s16 len1;
    s32 found;

    if (func_000F73B0(a0) != 1) {
        return -1;
    }
    if (((s32(*)(s32,s32))func_000F7440)((s32)buf0, (s32)buf2) != 1) {
        return -1;
    }
    err = ((s16(*)(s32,s32,s32))func_000F70DC)((s32)a1, 0, (s32)buf1);
    if (err != 0) {
        return err;
    }
    err = ((s16(*)(s32,s32))func_000F70A4)((s32)a2, 0);
    if (err != 0) {
        return err;
    }
    if (func_000F8B84((s32)buf1, (s32)a2, 6, (s32)&found) != 0) {
        if (found == a0) {
            return found;
        }
        if (func_000F76A8(a0) != 1) {
            return -1;
        }
        if (a0 < found) {
            return found - 1;
        }
        return found;
    }
    len0 = ((u8 *)D_0017AC40)[D_0017AC54] + 1;
    len1 = func_000CA04C(buf1) + func_000CA04C(a2) + 3;
    if ((s16)(len0 + (u16)((u16)D_0017AC44 - (u16)D_0017AC4C)) < len1) {
        return -1;
    }
    if (func_000F76A8(a0) != 1) {
        return -1;
    }
    return func_000F97C0((s32)buf1, (s32)a2);
}

s32 func_000F738C(void) {
    return D_0017AC48;
}

s32 func_000F73B0(s32 arg0) {
    if ((D_0017AC4C == 0) || (D_0017AC40 == 0) || (arg0 < 0)) {
        return -1;
    }
    D_0017AC54 = 0;
    return func_000F7938(arg0, 1, 0, 0, 0);
}

void func_000F7440(s32 arg0, s32 arg1) {
    func_000F7938(-1, 1, arg0, arg1, 0);
}

s32 func_000F7484(u8 *a0, u8 *a1) {
    u8 buf0[0x30];
    u8 buf1[0x40];
    u8 buf2[0x30];
    u8 *p = 0;
    s32 idx;
    s32 r;
    s32 cnt;

    if (D_0017AC4C == 0 || D_0017AC40 == 0) {
        return -1;
    }
    if (a0 == 0 && a1 == 0) {
        return func_000F76A8(-1);
    }
    if (func_000F9650((s32)a0, 0, (s32)buf2) != 0) {
        return -1;
    }
    p = buf2;
    func_000F73B0(0);
    for (idx = 0, cnt = 0; ; idx++) {
        if (func_000F7938(-1, 0, (s32)buf0, (s32)buf1, 0) != 1) {
            return -1;
        }
        if (a1 != 0 && func_000CA40C(buf1, a1) != 0) {
            continue;
        }
        if (a0 != 0) {
            if (buf0[0] > *p && a1 != 0) {
                break;
            }
            if (buf0[0] < *p) {
                continue;
            }
            if (func_000CA40C(buf0, p) != 0) {
                continue;
            }
        }
        r = func_000F76A8(idx);
        if (p != 0 && a1 != 0) {
            return r;
        }
        if (r == 1) {
            cnt++;
        }
    }
    if (cnt != 0) {
        return 1;
    }
    return -1;
}

extern u8 D_001780AF[];

s32 func_000F76A8(s32 a0) {
    u16 off = 0;
    s32 idx = 0;
    u16 recLen;
    s16 keyLen;
    s16 valLen;
    u16 flag;
    u8 *base;
    u8 hdr;

    if (a0 == -1) {
        D_0017AC4C = 0;
        D_0017AC48 = 0;
        func_000F9314();
        func_000F9294();
        func_000D1EE8();
        return 1;
    }
    base = (u8 *)D_0017AC40;
    while (off < (u32)D_0017AC4C) {
        recLen = base[off++];
        flag = ((recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (base[off] == 0) {
            off += recLen;
            continue;
        }
        if (idx++ == a0) {
            hdr = base[off];
            keyLen = hdr & 0x1F;
            func_000CA2D4(keyLen, (s32)(base + off + 1), (s32)&D_0017809E);
            ((u8 *)&D_0017809E)[keyLen] = 0;
            valLen = recLen - keyLen - flag - 1;
            valLen = func_000F9150(base + off + 1, keyLen, hdr, base + (off + keyLen) + 1, valLen, D_001780AF);
            D_001780AF[valLen] = 0;
            func_000D429C();
            base[off] = 0;
            func_000F9314();
            func_000F7D20();
            func_000F9314();
            func_000F9294();
            func_000D1EE8();
            return 1;
        }
        off += recLen;
    }
    return -1;
}

s32 func_000F7908(void) {
    return D_0017AC44 - D_0017AC4C;
}

extern s16 D_00175E30;

s32 func_000F7938(s32 a0, s16 a1, s32 a2, s32 a3, s32 a4) {
    s16 ret;
    u8 buf[0x20];
    s32 idx;
    u32 total;
    u8 *base;
    s16 recLen;
    s16 keyLen;
    s16 valLen;
    s16 flag;
    u8 hdr;
    register s32 t;

    if (D_0017AC4C == 0 || D_0017AC40 == 0) {
        return -1;
    }
    ret = -1;
    idx = 0;
    base = (u8 *)D_0017AC40;
    total = D_0017AC4C;
    while ((u32)D_0017AC54 < total) {
        recLen = base[D_0017AC54++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[D_0017AC54++];
        keyLen = hdr & 0x1F;
        if (keyLen < 0) {
            return ret;
        }
        if (keyLen == 0) {
            D_0017AC54 = recLen + D_0017AC54 - 1;
            continue;
        }
        if (a0 != -1) {
            if (idx++ == a0) {
                D_0017AC54 -= 2;
                return ((u32)D_0017AC54 < total) ? 1 : ret;
            }
            D_0017AC54 = recLen + D_0017AC54 - 1;
            continue;
        }
        func_000CA2D4(keyLen, (s32)(base + D_0017AC54), (s32)buf);
        buf[keyLen] = 0;
        D_0017AC54 += keyLen;
        valLen = (u16)recLen - (u16)keyLen - (u16)flag - 1;
        if (a3 != 0) {
            valLen = func_000F9150(buf, keyLen, hdr, base + D_0017AC54, valLen, (u8 *)a3);
            ((u8 *)a3)[valLen] = 0;
        }
        D_0017AC54 = (recLen - keyLen - flag) + D_0017AC54 - 1;
        if (a2 != 0) {
            if (a1 != 0) {
                t = func_000CAE34(1, (s32)buf, keyLen, a2);
                D_00175E30 = t;
                keyLen = t;
            } else {
                func_000CA2D4(keyLen, (s32)buf, a2);
            }
            ((u8 *)a2)[keyLen] = 0;
        }
        ret = 1;
        break;
    }
    return ret;
}

s32 func_000F7CC4(s16 arg0) {
    s32 sp4;
    if ((u32) (D_0017AC44 - D_0017AC4C) < (u32) arg0) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F7D20(void) {
    u32 i;
    u8 *buf;
    u32 len;
    s32 n;
    s16 a;
    s16 b;

    buf = (u8 *) D_0017AC40;
    len = D_0017AC4C;
    i = 0;
    do {
        a = buf[i] & ~0x80;
        b = buf[i + 1];
        if (b == 0) {
            n = a + i + 1;
            func_000CA2D4(len - n, buf + n, buf + i);
            len = len - a - 1;
        } else {
            i = a + i + 1;
        }
    } while (i < len);
    D_0017AC4C = len;
    return D_0017AC44 - D_0017AC4C;
}

s16 func_000F7E40(s16 arg0, s32 arg1) {
    s16 sp8;
    sp8 = -1;
    if (D_0017AC40 != 0) {
        sp8 = func_000F7EAC(arg0, arg1, &D_0017AC3C, 1);
    }
    return sp8;
}

extern u8 D_0017802F;
extern s16 D_0017809A;
extern s16 D_0017809C;
extern u8 D_00178058[];
extern void func_000D0320(void);

s32 func_000F7EAC(s16 a0, u8 *a1, void *a2_, s16 a3) {
#define a2 ((DictState_F6580 *)a2_)
    u32 off;
    u8 *base;
    u32 size;
    s16 *idxTbl16;
    s32 *idxTbl32;
    s16 argLen;
    s16 isUserDict;
    u8 posMask[0x10];
    s16 ret;
    s16 idx;
    s16 cmp;
    u8 *keyPtr;
    u8 *prevKeyPtr;
    u8 prevKeyBuf[0x10];
    s16 prevKeyLen;
    s16 keyLen;

    argLen = func_000CA04C(a1);
    ret = -1;
    base = a2->base;
    isUserDict = 1;
    if (base != (u8 *)D_0017AC40) {
        isUserDict = 0;
    }
    if ((isUserDict || a2->fd == -2) && base == 0) {
        return ret;
    }
    idx = 0;
    off = 0;
    size = a2->size;
    prevKeyPtr = 0;
    keyPtr = 0;
    prevKeyBuf[0] = 0;
    prevKeyLen = 0;
    if (a2->f0 != 0) {
        idxTbl16 = 0;
        idxTbl32 = (s32 *)a2->idxTbl;
    } else {
        idxTbl16 = a2->idxTbl;
        idxTbl32 = 0;
    }
    if (argLen <= 0 || argLen >= 0x11) {
        return ret;
    }
    func_000D0320();
    if (a3 == 0 && a0 == 2) {
        func_000CA290((s32)posMask, 4);
    }
    cmp = -1;
    if (a0 == 2 || a2->targetIdx == 0 || a2->targetIdx <= a2->curIdx) {
        if (a2->idxTbl != 0) {
            s32 startOff;
            a2->curIdx = 0;
            a2->curOff = 0;
            startOff = -1;
            if (isUserDict) {
                if (a2->f0 != 0) {
                    startOff = idxTbl32[a1[0]];
                } else {
                    startOff = idxTbl16[a1[0]];
                }
            } else {
                u8 *mapTbl = (u8 *)a2->idxTbl - 0x100;
                if (a2->f0 != 0) {
                    startOff = idxTbl32[mapTbl[a1[0]]];
                } else {
                    startOff = idxTbl16[mapTbl[a1[0]]];
                }
            }
            if (startOff == -1) {
                return ret;
            }
            if ((u32)startOff < a2->size) {
                off = startOff;
            }
        }
    } else if (a2->targetIdx > a2->curIdx) {
        off = a2->curOff;
        idx = a2->curIdx + 1;
        if (!isUserDict) {
            keyPtr = prevKeyPtr = a2->savedKeyPtr;
            prevKeyLen = keyLen = a2->savedKeyLen;
            cmp = a2->savedCmp;
        }
    }
    while (off < size) {
        u32 locOff;
        s32 pad64;
        s16 recLen;
        s16 flag;
        s16 rawKeyLen;
        u8 hdr;
        if (!isUserDict && a2->fd != -2) {
            s16 valLen;
            if (off >= a2->bufStart && off < a2->bufStart + a2->bufLen) {
                valLen = a2->buf[off - a2->bufStart] + 1;
            } else {
                valLen = 0x80;
            }
            if (valLen + off > a2->size) {
                valLen = a2->size - off;
            }
            if (off >= a2->bufStart && valLen + off <= a2->bufStart + a2->bufLen) {
                base = a2->buf + (off - a2->bufStart);
            } else {
                if (a2->seekFn(a2->fd, a2->fileOff + off, 0) == -1) {
                    return -1;
                }
                valLen = a2->readFn(a2->fd, a2->buf, a2->bufCap);
                if (valLen <= 0) {
                    return -1;
                }
                base = a2->buf;
                a2->bufStart = off;
                a2->bufLen = valLen;
            }
            locOff = 0;
        } else {
            locOff = off;
        }
        off++;
        recLen = base[locOff++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[locOff];
        rawKeyLen = keyLen = hdr & 0x1F;
        if (keyLen < 0) {
            return ret;
        }
        if (keyLen == 0) {
            off += recLen;
            continue;
        }
        if (keyLen == 1 && base[locOff + 1] == 0xFF) {
            rawKeyLen = keyLen;
            keyPtr = prevKeyPtr;
            if (keyPtr == 0) {
                return ret;
            }
            keyLen = prevKeyLen;
        } else {
            if (a0 == 2) {
                cmp = func_000F9020((s32)a1, (s32)(base + locOff + 1), argLen, keyLen);
            } else {
                cmp = func_000F9020((s32)(base + locOff + 1), (s32)a1, keyLen, argLen);
            }
            keyPtr = base + locOff + 1;
            if (!isUserDict && a2->fd != -2) {
                func_000CA2D4(keyLen, (s32)keyPtr, (s32)prevKeyBuf);
                prevKeyPtr = prevKeyBuf;
            } else {
                prevKeyPtr = keyPtr;
            }
            prevKeyLen = keyLen;
        }
        if (cmp == 0) {
            s16 valLen;
            u8 valBuf[0x40];
            valLen = 0;
            if (a0 == 4) {
                if (keyLen < argLen) {
                    goto next_rec;
                }
                ret = 1;
            } else if (a0 == 2) {
                if (argLen < keyLen) {
                    if (ret != 1) {
                        ret = 0;
                    }
                    goto next_rec;
                }
                ret = 1;
            }
            if (a3 != 0) {
                if (a0 != 2) {
                    valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                    valLen = func_000F9150(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                }
                D_0017802E |= 8;
                D_0017802F |= 8;
            } else {
                D_00178022 = flag ? base[recLen + locOff - 1] : 1;
                if (D_00178022 > 0) {
                    if (D_00178022 < 0x22) {
                    } else {
                    }
                }
                func_000F94C0();
                if (a0 != 2) {
                    valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                    if (!isUserDict) {
                        if (hdr & 0xE0) {
                            valLen = func_000F9150(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                        } else {
                            valLen = func_000CF054(base + locOff - 1, keyPtr, keyLen, valLen, base + (rawKeyLen + locOff) + 1, valBuf);
                        }
                    } else {
                        valLen = func_000F9150(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                    }
                } else {
                    func_000D095C((u8 *)&D_0017802C, posMask);
                }
            }
            if (a0 == 3) {
                D_0017809A = keyLen;
                D_0017809C = valLen;
                func_000CA2D4(valLen, (s32)valBuf, (s32)D_00178058);
                D_00178058[D_0017809C] = 0;
                ret = off;
            }
next_rec:
            a2->curIdx = idx;
            a2->curOff = off + recLen;
            if (!isUserDict) {
                a2->savedKeyLen = prevKeyLen;
                if (a2->fd != -2) {
                    if (rawKeyLen != 1 || base[locOff + 1] != 0xFF) {
                        func_000CA2D4(prevKeyLen, (s32)prevKeyBuf, (s32)a2->savedKey);
                        a2->savedKeyPtr = a2->savedKey;
                    }
                } else {
                    a2->savedKeyPtr = prevKeyPtr;
                }
                a2->savedCmp = cmp;
            }
            if (keyLen != argLen && a0 == 4) {
                goto adv;
            }
            if ((a3 != 0 && idx >= a2->targetIdx) || (a3 == 0 && a0 != 2 && idx >= a2->targetIdx)) {
                D_0017809C = valLen;
                func_000CA2D4(valLen, (s32)valBuf, (s32)D_00178058);
                D_00178058[D_0017809C] = 0;
                a2->targetIdx = idx;
                break;
            }
            idx++;
        } else {
            if (keyPtr == 0) {
                break;
            }
            if (keyPtr[0] > a1[0]) {
                break;
            }
        }
adv:
        off += recLen;
    }
    if (a0 == 2 && a3 == 0) {
        func_000CA2D4(4, (s32)posMask, (s32)(u8 *)&D_0017802C);
    }
    return ret;
#undef a2
}

s32 func_000F8B84(u8 *a0, u8 *a1, s32 a2, s32 *a3) {
    u32 off;
    s16 len0;
    s16 len1;
    u8 *ptr;
    s16 recLen;
    u32 total;
    u8 *base;
    s32 idx;
    s16 keyLen;
    s16 valLen;
    s16 cmp;
    s16 flag;
    s16 pos;
    u8 hdr;
    u8 buf[0x40];

    len0 = func_000CA04C(a0);
    len1 = func_000CA04C(a1);
    recLen = 0;
    total = D_0017AC4C;
    base = (u8 *)D_0017AC40;
    for (off = 0, idx = 0; off < total; off += recLen) {
        recLen = base[off++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            break;
        }
        hdr = base[off];
        keyLen = hdr & 0x1F;
        if (keyLen == 0) {
            continue;
        }
        idx++;
        valLen = (u16)recLen - (u16)keyLen - (u16)flag - 1;
        ptr = base + off + 1;
        cmp = func_000F9020((s32)ptr, (s32)a0, keyLen, len0);
        if (cmp > 0) {
            break;
        }
        if (cmp < 0) {
            continue;
        }
        if (keyLen < len0) {
            continue;
        }
        ptr += keyLen;
        valLen = func_000F9150(base + off + 1, keyLen, hdr, ptr, valLen, buf);
        if (valLen != len1) {
            continue;
        }
        cmp = func_000F9020((s32)buf, (s32)a1, valLen, len1);
        if (cmp != 0) {
            continue;
        }
        pos = flag ? *(ptr + recLen - keyLen - 2) : 6;
        if (pos == a2) {
            if (a3 != 0) {
                *a3 = idx - 1;
            }
            return 1;
        }
    }
    return 0;
}

u8 *func_000F8E64(u8 *arg0, s16 arg1, u16 *arg2) {
    u32 i;
    s16 sp10;
    u16 cnt;
    u8 *tbl;

    i = 0;
    sp10 = func_000CA04C(arg0);
    cnt = 0;
    tbl = (u8 *) D_0017AC40;
    while (i < (u32) D_0017AC4C) {
        s16 flags;
        s16 len;
        s16 r;

        flags = tbl[i] & ~0x80;
        len = *(tbl + i + 1) & 0x1F;
        r = func_000F9020(arg0, tbl + i + 2, sp10, len);
        if (r <= 0) {
            u32 j;
            u32 n;

            n = D_0017AC4C - i;
            for (j = 0; j < n; j++) {
                tbl[arg1 + D_0017AC4C - j - 1] = tbl[D_0017AC4C - j - 1];
            }
            break;
        }
        i = flags + i + 1;
        if (len != 0) {
            cnt++;
        }
    }
    *arg2 = cnt;
    return tbl + i;
}

s32 func_000F9020(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    u16 spC;
    s32 sp10;
    spC = 0;
loop_1:
    if (*arg0 != *arg1) {
        sp10 = (s32) (s16) (*arg0 - *arg1);
    } else {
        spC += 1;
        if (((s16) spC >= arg2) && ((s16) spC < arg3)) {
            sp10 = 0;
        } else if (((s16) spC >= arg3) && ((s16) spC < arg2)) {
            sp10 = 1;
        } else if (((s16) spC >= arg2) && (arg2 == (s16) spC)) {
            sp10 = 0;
        } else {
            arg0 += 1;
            arg1 += 1;
            goto loop_1;
        }
    }
    return sp10;
}

#if FW_VERSION == 100
s16 func_000F9150(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5) {
    s16 ret;
    *a5 = 0;
    ret = 0;
    if (a2 & 0xE0) {
        if (a2 & 0x80) {
            s16 flag = (a2 & 0x40) != 0;
            if ((a2 & 0x20) && a4 == 0) {
                ret = func_000CAE34(flag, (s32)a0, a1, (s32)a5);
            } else {
                ret = func_000CAE34(flag, (s32)a3, a4, (s32)a5);
            }
        } else if ((a2 & 0x20) && a4 == 0) {
            func_000CA2D4(a1, (s32)a0, (s32)a5);
            ret = a1;
            goto done;
        }
    } else {
        func_000CA2D4(a4, (s32)a3, (s32)a5);
        ret = a4;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F9150);
#endif

void func_000F9294(void) {
    struct {
        u16 a;
        u16 b;
    } r;
    s16 v;

    if (D_0017AC40 != 0) {
        v = 4;
        v += 0x200;
        r.a = D_0017AC4C;
        r.b = D_0017AC48;
        func_000CC658(D_0017AC40 - v, 2, &r);
    }
}

void func_000F9314(void) {
    u16 pos;
    u8 last;
    u8 *tbl;
    u16 *idx;

    pos = 0;
    last = 0xFF;
    tbl = (u8 *) D_0017AC40;
    idx = (u16 *) D_0017AC50;
    if (D_0017AC3C != 0) {
        return;
    }
    {
        func_000CA168((u8 *) idx, 0x200, 0xFF);
        D_0017AC48 = 0;
        while (pos < (u32) D_0017AC4C) {
            s16 flags;
            s16 len;
            u16 start;

            start = pos;
            flags = tbl[pos++] & ~0x80;
            if (flags <= 0) {
                break;
            }
            len = tbl[pos++] & 0x1F;
            if (len < 0) {
                break;
            }
            if (len == 0) {
            } else {
                if (tbl[pos] != last) {
                    idx[tbl[pos]] = start;
                    last = tbl[pos];
                }
                D_0017AC48++;
            }
            pos = start + flags + 1;
        }
    }
}

void func_000F94C0(void) {
    func_000CA2D4(4, (D_00178022 * 6) + ((u8 *) &D_001A0E34 - 6), &D_0017802C);
    func_000CA2D4(2, (D_00178022 * 6) + (u8 *) &D_001353F2, &D_00178030);
}

s32 func_000F9558(s32 arg0, s32 arg1) {
    s16 len;
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -5;
    }
    len = func_000CA04C((void *) arg0);
    if (len >= 0x33) {
        return -4;
    }
    if (len == 0) {
        return -5;
    }
    if (func_000FB448(arg0, len, (s16 *) arg1)) {
        *(s16 *) arg1 = func_000FB580((u8 *) arg0, len, *(s16 *) arg1);
        return -5;
    }
    return 0;
}

s32 func_000F9650(s32 arg0, s32 arg1, s32 arg2) {
    s16 n;
    u8 buf[0x21];
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -3;
    }
    n = func_000CB4BC((u8 *) arg0, func_000CA04C((u8 *) arg0), buf, 0x20, 0);
    if (n == -1) {
        *(s16 *) arg1 = D_0017E84C;
        return -3;
    }
    buf[n] = 0;
    if (n > 0x10) {
        return -2;
    }
    if (n == 0 || func_000FB18C(buf, n, 1)) {
        *(s16 *) arg1 = func_000FB580(buf, n, D_0017E84C);
        return -3;
    }
    if (arg2 != 0) {
        func_000CA0A8(arg2, buf);
    }
    return 0;
}

extern u8 D_001780AF[];
extern u8 D_0017802F;
extern u8 D_001E09E8[];
s32 func_000F7CC4(s16);
void func_000D0320(void);

s32 func_000F97C0(u8 *a0, u8 *a1) {
    s16 len0;
    s16 len1;
    s16 recLen;
    u8 *dst;
    u8 buf0[0x20];
    s16 ret;
    u8 buf1[0x40];
    s32 mode;
    u16 outCode;

    mode = 6;
    if (D_0017AC40 == 0) {
        return -6;
    }
    ret = ((s16 (*)(void *, s32, void *))func_000F70DC)(a0, 0, buf0);
    if (ret != 0) {
        return ret;
    }
    ret = ((s16 (*)(void *, s32))func_000F70A4)(a1, 0);
    if (ret != 0) {
        return ret;
    }
    func_000CA0A8((s32)&D_0017809E, (s32)buf0);
    func_000CA0A8((s32)D_001780AF, (s32)a1);
    D_00178022 = (u16)mode;
    len0 = func_000CA04C(buf0);
    len1 = func_000CA04C(a1);
    if (func_000F8B84(buf0, a1, 6, 0) != 0) {
        ret = -6;
    } else {
        func_000CA0A8((s32)buf1, (s32)a1);
        recLen = len0 + len1 + 2;
        if (func_000F7CC4(recLen) == 0 && (u32)func_000F7D20() < (u32)recLen) {
            func_000F9314();
            ret = -1;
            goto end;
        }
        if (D_0017AC4C == 0) {
            func_000CA168(D_0017AC50, 0x200, 0xFF);
        }
        D_0017AC48 = 0;
        dst = func_000F8E64(buf0, recLen, &outCode);
        *dst = (u8)(recLen - 1);
        *dst |= (s8)-0x80;
        dst++;
        *dst = (u8)len0;
        dst++;
        func_000CA2D4(len0, buf0, dst);
        dst += len0;
        func_000CA2D4(len1, buf1, dst);
        dst += len1;
        D_0017AC4C += recLen;
        D_0017AC58 = 0;
        func_000F9314();
        func_000F9294();
        ret = outCode;
    }
    if (D_00178116 != 0) {
        func_000D0320();
        D_0017802E = 8;
        D_0017802F = 8;
        func_000D3968();
    }
    if (len0 == 1 && buf0[0] >= 0xB1 && buf0[0] < 0xDD) {
        if (D_00178116 == 0) {
            func_000F94C0();
        }
        func_000D095C(&D_0017802C, (u8 *)&((u32 *)(D_001E09E8 + 0x23C))[buf0[0]]);
    }
end:
    return ret;
}

s16 func_000F9B08(u8 arg0, s16 arg1) {
    s16 ret = 2;

    if (arg1 >= 4) {
        goto end;
    }
    if (arg1 == 0) {
        D_001762FC = 0;
        D_001762FE = 0;
        D_001762FF = 0;
        D_00176300 = 0;
        func_000CA290((s32) &D_00176184, 5);
    }
    if (arg0 >= 0x41 && arg0 < 0x5B) {
        goto end;
    }
    D_00176184 = arg0;
    if (arg1 == 0) {
        ret = 1;
    } else if (arg1 == 1 && (D_001762FC & 0x7C00) == 0x3800) {
        D_00176184 = 0xDD;
        if (arg0 == 0x27) {
            ret = 1;
        } else {
            ret = 5;
        }
    }
end:
    if (D_001762FF != 0) {
        ret |= 0x8000;
    }
    return ret;
}

typedef struct {
    u8 pad[0xA];
    u16 attr[1];
} PafImeAttrBuf;

extern s16 D_00176316;
extern s16 D_00176154;
extern u8 D_00177C73[];
extern u16 D_00177CCE[];
extern s16 D_0017810A;
extern u8 D_00176185;

void func_000F9C60(u8 *a0, u16 *a1, s16 a2, u8 *a3, u16 *a4, s16 *a5, s16 *a6, u8 *a7) {
    s16 r;
    s16 n;
    s16 ch;
    s16 up;
    s16 mode;
    s16 attr;
    s16 skip;
    s16 i;
    s16 step;
    s16 flag;
    u8 prevCh;
    s16 prevAttr;

    skip = 0;
    step = 0;
    D_00176314 = 0;
    (*(s16 *)&D_00176318) = 0;
    D_00176316 = 0;
    (*(s16 *)&D_00176312) = 0;
    if (a2 < 0) {
        mode = 1;
    } else if (a2 & 0x4000) {
        mode = 2;
    } else {
        mode = 0;
    }
    a2 &= 0x3FFF;
    while (D_00176316 < a2) {
        if (mode == 2 && (*(s16 *)&D_00176312) >= *a5) {
            break;
        }
        ch = a0[D_00176316];
        attr = a1[D_00176316];
        if (ch >= 0x30 && ch < 0x3A) {
            attr |= 0x100;
        }
        D_00176154 = 0;
        if ((attr & 0xC00) || ((attr & 0x80) && (attr & 0x34))) {
            D_00176154 = 1;
        }
        up = ((s16(*)(s16))func_000F5290)(ch);
        if (D_00176316 == (*(s16 *)&D_00176318)) {
            if (ch >= 0xA1 && ch < 0xE0) {
                a3[(*(s16 *)&D_00176312)] = ch;
                a4[(*(s16 *)&D_00176312)] = attr;
                (*(s16 *)&D_00176312)++;
                D_00176316++;
                flag = 0;
                if (func_000F54E4(ch) != 0) {
                    if (D_00176314 != 0) {
                        prevCh = a3[D_00176314 - 1];
                        prevAttr = a4[D_00176314 - 1];
                    } else {
                        prevCh = D_00177C73[D_0017613E];
                        prevAttr = ((PafImeAttrBuf *)(D_00177CCE + D_0017613E))->attr[0];
                    }
                    if (func_000F5380(prevCh, ch) != 0 || (prevCh == 0xB3 && ch == 0xDE && (prevAttr & 0xA) == 2)) {
                        if (D_0017613E + D_00176314 > 0) {
                            prevAttr = ((PafImeAttrBuf *)(D_00177CCE + (D_0017613E + D_00176314)))->attr[0];
                            if (((prevAttr & 0x80) && (((prevAttr & 0x80) ? (prevAttr & 0x3F) : 0) == D_0017810A)) ||
                                (!(prevAttr & 0x80) && D_0017810A == 0)) {
                                flag = 1;
                            }
                        }
                    }
                }
                if (flag != 0) {
                    a7[D_00176314] = 0xFF;
                } else {
                    func_000FA42C();
                }
                goto next;
            }
            if (D_00178107 == 1 || D_00176154 != 0) {
                if (D_00176154 != 0 || (up >= 0x20 && up < 0x7F)) {
                    a3[(*(s16 *)&D_00176312)] = ch;
                    a4[(*(s16 *)&D_00176312)] = attr;
                    func_000FA42C();
                    (*(s16 *)&D_00176312)++;
                    D_00176316++;
                    goto next;
                }
                break;
            }
        }
        r = func_000F9B08(up, step);
        if (r < 0 && mode > 0) {
            D_00176184 = 0xDD;
            D_00176185 = 0;
            r = 1;
        }
        r &= 0x7FFF;
        if (r == 1 || r == 5) {
            for (i = 0; i < skip; i++) {
                a4[(*(s16 *)&D_00176312)] = attr;
                a3[(*(s16 *)&D_00176312)++] = 0xAF;
                func_000FA42C();
                D_00176314++;
                (*(s16 *)&D_00176318)++;
            }
            n = ((s32(*)(u8 *, u8 *))func_000CA0A8)(&a3[D_00176314], &D_00176184);
            func_000CA1FC((s32)&a4[D_00176314], n, attr);
            if ((attr & 0x100) && a3[D_00176314] == 0xDD) {
                a4[D_00176314] = attr & ~0x100;
            }
            (*(s16 *)&D_00176312) += n;
            func_000FA464();
            if (r != 5) {
                D_00176316++;
            }
            skip = 0;
            step = 0;
next:
            (*(s16 *)&D_00176318) = D_00176316;
            D_00176314 = (*(s16 *)&D_00176312);
            continue;
        }
        if (r == 3) {
            D_00176316++;
            step++;
        } else if (r == 4) {
            skip++;
            step = 0;
        } else {
            break;
        }
    }
    *a5 = D_00176314;
    *a6 = (*(s16 *)&D_00176318);
    D_00176154 = 0;
}

void func_000FA42C(void) {
    *((u8 *) &D_001760D2 + D_00176314) = D_00176318;
}

void func_000FA464(void) {
    s16 sp0;
    u8 *sp4;

    sp4 = (u8 *) (D_00176314 + (s32) &D_001760D2);
    *sp4 = D_00176318;
    sp0 = (D_00176312 - (u16) D_00176314) - 1;
    if (sp0 > 0) {
        func_000CA168(sp4 + 1, sp0, 0xFF);
    }
}

extern u8 D_00176199;
extern u8 D_0017619A;
extern u16 D_00176176;
extern u16 D_00176308;
extern u8 D_00178112;
extern s16 D_00176192;
extern s16 D_00176196;
extern u8 D_00176198;
extern s16 D_0017616E;
extern u16 D_00176304;
extern s16 D_0017630A;
extern u8 D_00176340[];
extern u16 D_00176306;

void func_000FA4F4(void) {
    s16 pos;
    s16 outLen;
    s16 curPos;
    s16 hasUnder;
    s16 prevLen;

    curPos = 0;
    if (D_00176199 != 0) {
        return;
    }
    if (D_0017619A != 0) {
        D_0017619A = 0;
    }
    pos = 0;
    hasUnder = 0;
    if ((s16)D_00176156 == 8) {
        func_000CA804(0, 0, D_0017613E, (u8 *)(pos + (s32)&D_00176514), &outLen);
        pos += (D_00176176 = outLen);
        curPos = pos;
        func_000CA804(0, D_0017613E, (s16)(D_00176148 - D_0017613E), (u8 *)(pos + (s32)&D_00176514), &outLen);
        pos += outLen;
        if (D_00176140 != 0) {
            func_000CA2D4((s16)D_00176142, &D_001765E4, (u8 *)(pos + (s32)&D_00176514));
        }
        pos += (s16)D_00176142;
    } else {
        D_0017618E = -1;
        if ((s16)D_00176156 >= 2) {
            func_000CA2D4((s16)D_00176142, &D_001765E4, (u8 *)(pos + (s32)&D_00176514));
            pos += (s16)D_00176142;
            curPos = pos;
        } else if ((s16)D_00176156 < 2) {
            func_000CA804(0, 0, D_0017613E, (u8 *)(pos + (s32)&D_00176514), &outLen);
            pos += outLen;
            if (D_0017613E != D_00177EA6) {
                func_000CA804(0, D_0017613E, (s16)(D_00177EA6 - D_0017613E), (u8 *)(pos + (s32)&D_00176514), &outLen);
                if (D_0017613A == 0 || D_0017613C == D_0017613A) {
                    curPos = pos;
                    D_00176308 = 1;
                    if (func_000F5210((s16)(((u8 *)&D_00176514)[pos] << 8)) != 0) {
                        D_00176308 = 2;
                    }
                }
                pos += outLen;
            } else {
                if (D_0017613A == 0 || D_0017613C == D_0017613A) {
                    curPos = pos;
                    D_00176308 = 0;
                    if (pos != 0 && D_00178112 != 0) {
                        ((u8 *)&D_00176514)[pos] = 0x5F;
                        hasUnder = 1;
                    }
                }
            }
        }
    }
    if (D_0017618E == -1) {
        D_0017618E = (D_00176190 = curPos);
    }
    D_00176192 = curPos;
    D_00176196 = D_00176156;
    D_00176198 = 1;
    prevLen = D_0017616E;
    D_0017616E = pos;
    pos += hasUnder;
    D_00176194 = pos;
    if (pos != 0 || prevLen != 0) {
        ((u8 *)&D_00176514)[pos] = 0;
        func_000FB080((u8 *)&D_00176514);
        D_00176304 |= 0x100;
        if ((D_0017630A = pos) != 0) {
            func_000CA2D4(pos, &D_00176514, D_00176340);
        }
    }
    if (curPos > pos) {
        curPos = pos;
    }
    D_00176306 = curPos;
}

typedef struct Tbl_FA9B8 Tbl_FA9B8;
struct Tbl_FA9B8 {
    u8 pad[0xA];
    s16 fA;
};
extern s16 D_00177CD0[];
s32 func_000F52F0(s16, u8, u8);

s32 func_000FA9B8(s16 a0, s16 a1, u16 a2) {
    s16 rem;
    s16 curAttr;
    u8 *p;
    u8 c0;
    u8 c1;
    s16 isWide;
    u16 origAttr;
    s16 runA;
    u16 runB;
    u16 width;
    s16 pos;
    s16 runLen;

    runA = 0;
    runB = 0;
    width = 0;
    pos = 0;
    while (pos < a1) {
        curAttr = ((struct Tbl_FA9B8 *)&D_00177CD0[a0 + pos])->fA;
        runLen = 0;
        do {
            if (pos + ++runLen >= a1) {
                break;
            }
        } while (curAttr == ((struct Tbl_FA9B8 *)&D_00177CD0[a0 + pos + runLen])->fA);
        origAttr = curAttr;
        if ((curAttr & 0x80) == 0) {
            curAttr = D_0017810E & 0xF0E;
        }
        if ((curAttr & 4) || (curAttr & 0x30)) {
            p = (u8 *)(((struct Tbl_FA9B8 *)&(&D_00177EA0)[a0 + pos])->fA + (s32)&D_00177F74);
            runA = runLen;
            if (a0 + pos + runLen == D_00177EA6) {
                runB = D_00177EA8 - ((struct Tbl_FA9B8 *)&(&D_00177EA0)[a0 + pos])->fA;
            } else {
                runB = ((struct Tbl_FA9B8 *)&(&D_00177EA0)[a0 + pos + runLen])->fA - ((struct Tbl_FA9B8 *)&(&D_00177EA0)[a0 + pos])->fA;
            }
        } else {
            p = (u8 *)((a0 + pos) + (s32)D_00177C74);
        }
        if ((origAttr & 0x80) == 0 && (D_0017810E & 4)) {
            pos += runA;
            runLen = runB;
        } else {
            pos += runLen;
        }
        if ((curAttr & 8) || (curAttr & 0x30)) {
            width += runLen;
            if (width > (u16)a2) {
                if ((D_0017810E & 4) && (origAttr & 0x80) == 0) {
                    return func_000FAE58(runA, pos, a2);
                }
                pos -= (u16)(width - a2);
                return pos;
            }
        } else {
            isWide = 0;
            if ((curAttr & 2) == 0 && (curAttr & 4) == 0) {
                isWide++;
            }
            rem = runLen;
            do {
                c0 = *p++;
                c1 = *p++;
                rem -= 2;
                if (func_000F52F0(isWide, c0, c1) == 0) {
                    p--;
                    rem++;
                }
                width += 2;
                if (width > (u16)a2) {
                    if ((D_0017810E & 4) && (origAttr & 0x80) == 0) {
                        return func_000FAE58(runA, pos, a2);
                    }
                    pos = pos - rem - 1;
                    return pos;
                }
            } while (rem > 0);
        }
    }
    return 0;
}

s16 func_000FAE58(s16 arg0, s16 arg1, s16 arg2) {
    s16 i;
    u16 v;

    arg1 -= arg0;
    for (i = arg1;; i++) {
        v = M2C_AT((s16 *) &D_00177EA0 + arg1, u16, 0xA);
        if (v != 0xFFFF) {
            if (!(D_0017810E & 8)) {
                v <<= 1;
            }
            if ((s16) v > arg2) {
                break;
            }
            arg1 = i;
        }
    }
    return arg1;
}

s16 func_000FAF28(u8 arg0) {
    s16 sp2;
    if (arg0 < 0x20U) {
        sp2 = 0;
    } else if (arg0 < 0x30U) {
        sp2 = 8;
    } else if (arg0 < 0x3AU) {
        sp2 = 4;
    } else if (arg0 < 0x41U) {
        sp2 = 8;
    } else if (arg0 < 0x5BU) {
        sp2 = 0x42;
    } else if (arg0 < 0x61U) {
        sp2 = 8;
    } else if (arg0 < 0x7BU) {
        sp2 = 2;
    } else if (arg0 < 0x7FU) {
        sp2 = 8;
    } else if (arg0 < 0xA1U) {
        sp2 = 0;
    } else if (arg0 < 0xA6U) {
        sp2 = 0x28;
    } else if (arg0 < 0xE0U) {
        sp2 = 1;
    } else {
        sp2 = 0;
    }
    return sp2;
}

void func_000FB080(u8 *arg0) {
    s16 c;

    if (D_0017631C == 1) {
        return;
    }
    while (*arg0 != 0) {
        c = *arg0++ << 8;
        if (func_000F5210(c) && func_000F562C(*arg0++ + c)) {
            arg0--;
            arg0--;
            *arg0++ = 0x81;
            *arg0++ = 0xA1;
        }
    }
}

s32 func_000FB18C(u8 *arg0, s16 arg1, s16 arg2) {
    u8 c;
    u8 lo;
    u8 hi;
    const u8 *tbl;
    s16 off;
    u8 *start;

    off = arg2 ? 2 : 0;
    start = arg0;
    tbl = D_00135372;
    do {
        c = *arg0++;
        do {
            if (*tbl == 0xFF) {
                D_0017E84C = (s16) ((s32) arg0 - (s32) start - 1);
                return 1;
            }
            lo = *tbl++;
            hi = *tbl++;
        } while (c < lo || c > hi);
        tbl = D_001A0DAC + off;
    } while (--arg1 > 0);
    return 0;
}

s32 func_000FB2DC(s8 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u8) arg0 < 0xA0U) {
        sp4 = 1;
    } else if ((u8) arg0 < 0xE0U) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000FB354(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i;

    if (arg2 >= arg1) {
        return -1;
    }
    for (i = 0; i < arg1; i++) {
        if (((s32 (*)(s32))func_000FB2DC)(arg0[i])) {
            i++;
            if (i == arg2) {
                return 1;
            }
        }
        if (i >= arg2) {
            return 0;
        }
    }
    return 0;
}

s32 func_000FB448(u8 *arg0, s16 arg1, s16 *arg2) {
    u8 *p = arg0;

    if (arg1 > 0x32) {
        *arg2 = 0x32;
        return 1;
    }
    do {
        switch (func_000FB634(*p++)) {
        case 1:
            arg1--;
            if (func_000F56C8(*p++)) {
                goto found;
            }
            break;
        case 2:
            goto found;
        }
    } while (--arg1 > 0);
    return 0;
found:
    *arg2 = (s16) (p - arg0 - 1);
    return 1;
}

s16 func_000FB580(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i = 0;
    s16 n = 0;

    for (; i <= arg2; i++) {
        if (((s32 (*)(s32))func_000FB2DC)(arg0[i])) {
            i++;
        }
        n++;
    }
    return n - 1;
}

s32 func_000FB634(u8 arg0) {
    s32 sp4;
    if (arg0 < 0x20U) {
        sp4 = 2;
    } else if ((s8) arg0 >= 0) {
        sp4 = 0;
    } else if (arg0 == 0x80) {
        sp4 = 2;
    } else if (arg0 < 0xA0U) {
        sp4 = 1;
    } else if (arg0 == 0xA0) {
        sp4 = 2;
    } else if (arg0 < 0xE0U) {
        sp4 = 0;
    } else if (arg0 < 0xFDU) {
        sp4 = 1;
    } else {
        sp4 = 2;
    }
    return sp4;
}

s32 func_000FB71C(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;

    p = (u8 *) M2C_AT(arg2, s32, 4);
    if (M2C_AT(arg2, s32, 4) == 0 || M2C_AT(arg2, s32, 0) == 0) {
        return 0;
    }
    func_00105860((void *) M2C_AT(arg2, s32, 4), 0, M2C_AT(arg2, s32, 0));
    func_001056C4((s32) &D_0018502C, (s32) arg2, 0x20);
    func_00100978(arg2);
    func_001003B8(arg2);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, s32, 0x39F0) = func_001036EC(arg0, p + 0x1964);
    if (M2C_AT(p, s32, 0x39F0) == 0) {
        return 0;
    }
    arg1 = 0;
    return (s32) &D_0018502C;
}

void func_000FB818(s32 arg0) {
    func_000FB850(arg0);
    func_001003B8(arg0);
}

void func_000FB850(s32 arg0) {
    u8 *p;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    p = M2C_AT(arg0, u8 *, 4);
    v.h = 0;
    func_00105860(p + 0x39F4, 0, 0x84);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, u16, 0x3BDC) = 0;
    q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
    if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
        func_00100B0C((void *) arg0, 0, 0, 0, 0, 0, 0);
    }
}

void func_000FB92C(void *arg0) {
    void *sp4;
    sp4 = M2C_AT(arg0, void *, 0x4);
    func_00103A08(M2C_AT(sp4, s32, 0x39F0));
    M2C_AT(sp4, s32, 0x39F0) = 0;
}

typedef struct {
    u8 unk0[0x3C];
    u8 *ptr;
} PafO0Sub40;

void func_000FB974(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *t;
    PafO0Sub40 *tb;
    PafO0Sub40 *ta;
    u8 *pb;
    u8 *pa;
    u8 tmp[0x41];
    u32 i;

    t = arg0 + 0x3BE0;
    ta = (PafO0Sub40 *) (t + arg1 * 0x84);
    tb = (PafO0Sub40 *) (t + arg2 * 0x84);
    for (i = 0; i < 2; i++) {
        pb = arg0 + (i * 0x32 + arg2) * 0x41;
        pa = arg0 + (i * 0x32 + arg1) * 0x41;
        func_001056C4((s32) tmp, (s32) pa, 0x41);
        func_001056C4((s32) pa, (s32) pb, 0x41);
        func_001056C4((s32) pb, (s32) tmp, 0x41);
        tb[i].ptr = pb;
        ta[i].ptr = pa;
    }
}

typedef struct Elem_FBAE4 Elem_FBAE4;
struct Elem_FBAE4 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_FBAE4 Slot_FBAE4;
struct Slot_FBAE4 {
    Elem_FBAE4 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Dict_FBAE4 Dict_FBAE4;
struct Dict_FBAE4 {
    u32 f0;
    s32 f4;
};
typedef struct Sub_FBAE4 Sub_FBAE4;
struct Sub_FBAE4 {
    u8 pad0[0x39F0];
    Dict_FBAE4 *dict;
    Slot_FBAE4 curSlot;
    u8 hash[0x100];
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    Slot_FBAE4 slots[0x32];
};
typedef struct Ctx_FBAE4 Ctx_FBAE4;
struct Ctx_FBAE4 {
    u32 f0;
    Sub_FBAE4 *f4;
};
typedef struct Out_FBAE4 Out_FBAE4;
struct Out_FBAE4 {
    u8 key[0x11];
    u8 val[0x33];
};

u32 func_000FBAE4(Ctx_FBAE4 *a0, u8 *a1, Out_FBAE4 *a2, u16 a3) {
    u32 total;
    Sub_FBAE4 *sub;
    u32 keyLen;
    u16 prevCount;
    u16 flags;
    Slot_FBAE4 savedSlot;

    sub = a0->f4;
    total = 0;
    if (a0 == 0 || a1 == 0) {
        return 0;
    }
    sub->count = 0;
    func_00105860(sub->hash, 0xFF, 0x100);
    keyLen = func_0010566C((s32)a1);
    if (keyLen > 0x10) {
        return 0;
    }
    total = func_000FF294((s32)a0, (s32)a1, keyLen, 5, 5, 5);
    if (total < a3) {
        total += func_0010273C((s32)a0, (s32)a1, keyLen, a3, 5);
    }
    if (total < a3) {
        total += func_00102B50_v100((s32)a0, (s32)a1, keyLen, total + 5, 5);
    }
    if (total < a3) {
        prevCount = sub->count;
        flags = func_00103AE0(sub->dict, sub->curSlot.e[sub->curSlot.f81 - 1].f0);
        func_000FD074((s32)sub, 0, 0, (s32)a1, keyLen, a3);
        if (prevCount == sub->count && !(flags & 0x100)) {
            savedSlot = sub->curSlot;
            func_00105860(&sub->curSlot, 0, sizeof(Slot_FBAE4));
            sub->curSlot.f81 = 1;
            func_000FD074((s32)sub, 0, 0, (s32)a1, keyLen, a3);
            sub->curSlot = savedSlot;
        }
    }
    {
        Slot_FBAE4 *slots;
        u32 i;
        s32 isPart;
        s32 rem;
        u32 j;

        for (i = 0; i < sub->count; i++) {
            slots = sub->slots;
            if (slots[i].f81 >= 2) {
                continue;
            }
            if (slots[i].f82 < 0x60C) {
                continue;
            }
            flags = func_00103AE0(sub->dict, slots[i].e[slots[i].f81 - 1].f0);
            if (!(flags & 0x400) && !(flags & 0x800) && !(flags & 0x1000)) {
                continue;
            }
            savedSlot = slots[i];
            isPart = savedSlot.f80 < keyLen;
            if ((flags & 0x400) || (((flags & 0x800) || (flags & 0x1000)) && isPart)) {
                if (i != sub->count) {
                    slots[i] = slots[sub->count - 1];
                    if (sub->dict->f4 != -1) {
                        func_000FB974((s32)sub, i, sub->count - 1);
                        for (j = 0; j < 2; j++) {
                            savedSlot.e[j].f3C = slots[sub->count - 1].e[j].f3C;
                        }
                    }
                }
                sub->count--;
                i--;
            }
            rem = keyLen - savedSlot.f80;
            if (rem < 0) {
                rem = 0;
            }
            func_000FD074((s32)sub, (s32)&savedSlot, flags, (s32)(a1 + savedSlot.f80), rem, a3);
        }
    }
    func_000FDB20((s32)sub);
    func_000FDF20((s32)sub);
    if (sub->count > a3) {
        sub->count = a3;
    }
    {
        u8 *rec;
        Slot_FBAE4 *sl;
        Elem_FBAE4 *e;
        u32 j;
        u32 i;
        Out_FBAE4 *out;
        u32 valPos;
        u32 keyPos;
        u32 n;
        u32 len;
        u8 *p;
        u8 *kp;

        j = 0;
        rec = 0;
        for (i = 0; i < sub->count; i++) {
            keyPos = 0;
            valPos = 0;
            out = &a2[i];
            sl = &sub->slots[sub->tbl[i]];
            for (j = 0; j < sl->f81; j++) {
                e = &sl->e[j];
                rec = e->f3C;
                if (rec[0] & 0x10) {
                    len = e->f7;
                    p = e->f8;
                } else {
                    len = e->f7;
                    p = rec + (rec[0] & 0xF) + 1;
                }
                if (valPos + len > 0x32) {
                    len = 0x32 - valPos;
                    while (func_001006C0((s32)p, len - 1) == 1) {
                        len--;
                    }
                }
                func_001056C4((s32)(out->val + valPos), (s32)p, len);
                valPos += len;
                for (n = 0; n < 3; n++) {
                    if (keyPos + n > 0x10) {
                        break;
                    }
                    if (sl->e[j].f4[n] == 0) {
                        break;
                    }
                }
                func_001056C4((s32)(out->key + keyPos), (s32)sl->e[j].f4, n);
                keyPos += n;
                n = rec[0] & 0xF;
                kp = rec + 1;
                if (kp != 0 && keyPos + n > 0x10) {
                    n = 0x10 - keyPos;
                    while (func_001006C0((s32)kp, n - 1) == 1) {
                        n--;
                    }
                }
                if (kp != 0 && n != 0) {
                    func_001056C4((s32)(out->key + keyPos), (s32)kp, n);
                    keyPos += n;
                }
            }
            out->val[valPos] = 0;
            out->key[keyPos] = 0;
        }
    }
    return sub->count;
}

typedef struct Elem_FC458 Elem_FC458;
struct Elem_FC458 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_FC458 Slot_FC458;
struct Slot_FC458 {
    struct Elem_FC458 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_FC458 Sub_FC458;
struct Sub_FC458 {
    u8 pad0[0x39F0];
    void *dict;
    struct Slot_FC458 prevSlot;
    u8 pad3A78[0x3B70 - 0x3A78];
    struct {
        u32 pad0[2];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    struct Slot_FC458 slots[0x32];
};
typedef struct Ctx_FC458 Ctx_FC458;
struct Ctx_FC458 {
    u32 f0;
    struct Sub_FC458 *f4;
    u32 f8;
    s32 fC;
    s32 f10;
};

s32 func_001004B4(void *, s32, s32, s32);
void func_001003B8(void *);
u8 func_00100620(s32, u32);
s32 func_00100B0C(void *, u16, u16, u8 *, u32, s32, s32);

void func_000FC458(struct Ctx_FC458 *ctx, u16 idx) {
    struct Sub_FC458 *sub;
    struct Slot_FC458 *slot;
    u8 n;
    u16 flg;

    sub = ctx->f4;
    if (sub->count <= idx) {
        return;
    }
    idx = sub->s3B70.tbl[idx];
    slot = &sub->slots[idx];
    n = slot->f81;
    {
        u32 i;
        for (i = 0; i < n; i++) {
            struct Elem_FC458 *elem = &slot->e[i];
            u8 *f = elem->f3C;
            s32 r;
            if (f[0] & 0x10) {
                r = func_001019E0(ctx->fC, elem->f0, elem->f2, elem->f4, f + 1, f[0] & 0xF, elem->f8, elem->f7);
            } else {
                r = func_001019E0(ctx->fC, elem->f0, elem->f2, elem->f4, f + 1, f[0] & 0xF, f + (f[0] & 0xF) + 1, elem->f7);
            }
            if (r != 0) {
                if (func_001004B4(ctx, 0, 0, 1) == 0) {
                    func_001003B8(ctx);
                }
            }
        }
    }
    if (ctx->f10 != 0) {
        u32 i;
        u8 *f;
        u8 *str;
        s32 len;
        s32 totalChars;
        s32 totalBytes;
        i = 0;
        totalChars = 0;
        totalBytes = 0;
        f = 0;
        for (i = 0; i < n; i++) {
            f = slot->e[i].f3C;
            if (f[0] & 0x10) {
                str = slot->e[i].f8;
                len = slot->e[i].f7;
            } else {
                str = f + (f[0] & 0xF) + 1;
                len = slot->e[i].f7;
            }
            totalChars += func_00100620((s32)str, len);
            totalBytes += len;
        }
        if (func_001004B4(ctx, totalBytes, totalChars, 0) == 0) {
            func_001003B8(ctx);
        }
    }
    flg = func_00103AE0(sub->dict, slot->e[n - 1].f0);
    if (flg & 0x100) {
        func_00100B0C(ctx, 0, 0, 0, 0, 0, 0);
        func_000FB850((s32)ctx);
        return;
    }
    {
        struct Slot_FC458 *prevSlot;
        struct Elem_FC458 *dstElem;
        struct Elem_FC458 *srcElem;
        u8 i = 0;
        prevSlot = &sub->prevSlot;
        prevSlot->f81 = n;
        prevSlot->f82 = slot->f82;
        prevSlot->f80 = slot->f80;
        for (i = 0; i < n; i++) {
            dstElem = &prevSlot->e[i];
            srcElem = &slot->e[i];
            dstElem->f2 = srcElem->f2;
            dstElem->f0 = srcElem->f0;
            dstElem->f7 = srcElem->f7;
            dstElem->f3C = srcElem->f3C;
            func_001056C4((s32)dstElem->f4, (s32)srcElem->f4, 3);
            func_001056C4((s32)dstElem->f8, (s32)srcElem->f8, srcElem->f7);
            dstElem->f8[srcElem->f7] = 0;
        }
    }
}

void func_000FC920(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0;
    temp_s0 = func_0010566C(arg1);
    func_001022D4(arg0, arg1, temp_s0, arg2, func_0010566C(arg2));
}

s32 func_000FC984(s32 arg0) {
    return func_001005CC(arg0);
}

void func_000FC9B4(s32 arg0) {
    func_001003B8(arg0);
}

void *func_000FC9E4(void *arg0) {
    void *sp4;
    s32 sp8;
    s32 spC;
    u32 sp10;
    s32 sp14;
    void *sp18;
    sp8 = M2C_AT(arg0, s32, 0x4);
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp18 = NULL;
    } else if (func_001005CC(arg0) == 0) {
        sp18 = NULL;
    } else {
        spC = sp8 + 0x39F4;
        M2C_AT(sp4, void *, 0x12C) = (void *) (sp4 + 0x130);
        func_000FCE90((W86C *) sp4, (W86B *) spC);
        sp8 = M2C_AT(arg0, s32, 0x4);
        sp10 = 0;
loop_5:
        if (sp10 >= (u16) M2C_AT(sp4, u16, 0x126)) {
        } else {
            sp14 = func_00100C70(arg0);
            if (sp14 == 0) {
            } else {
                sp10 += 1;
                goto loop_5;
            }
        }
        sp14 = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
        if (sp14 == 0) {
            func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
        }
        M2C_AT(sp4, s8, 0x88) = 0;
        M2C_AT(sp4, u16, 0x126) = 0U;
        func_00105860(sp4 + 0x8C, 0, 0x98);
        sp18 = sp4 + 0x128;
    }
    return sp18;
}

s32 func_000FCB50(void *arg0, s32 arg1, u32 arg2) {
    s32 spC;
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    spC = M2C_AT(arg0, s32, 0x4);
    if ((sp10 == NULL) || (spC == 0) || (arg1 == 0) || (arg2 >= 0x65U)) {
        return 0;
    }
    {
        sp14 = spC + 0x39F4;
        M2C_AT(sp10, s16, 0x128) = 0;
        M2C_AT(sp10, s16, 0x12A) = 0;
        M2C_AT(sp10, s16, 0x126) = 0;
        func_0010042C(arg0, arg1, arg2);
        M2C_AT(sp10, s8, 0x124) = 1;
        func_000FCC34((struct Slot_FCC34 *)sp14, (struct Out_FCC34 *)sp10);
        return 1;
    }
}

typedef struct Elem_FCC34 Elem_FCC34;
struct Elem_FCC34 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_FCC34 Slot_FCC34;
struct Slot_FCC34 {
    struct Elem_FCC34 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct OutItem_FCC34 OutItem_FCC34;
struct OutItem_FCC34 {
    u16 f0;
    u16 f2;
    u8 f4[0x14];
    u8 f18[0x34];
};
typedef struct Out_FCC34 Out_FCC34;
struct Out_FCC34 {
    u8 pad0[0x88];
    u8 count;
    u8 pad89[3];
    struct OutItem_FCC34 items[2];
};

s32 func_000FCC34(struct Slot_FCC34 *slot, struct Out_FCC34 *out) {
    struct OutItem_FCC34 *dst;
    struct Elem_FCC34 *src;
    s32 extraLen;
    u32 i;
    u8 strLen;

    if (out == 0 || slot == 0) {
        return 0;
    }
    out->count = slot->f81;
    for (i = 0; i < out->count; i++) {
        src = &slot->e[i];
        dst = &out->items[i];
        dst->f0 = slot->e[i].f0;
        if (slot->e[i].f3C == 0 || dst->f0 == 0) {
            dst->f4[0] = 0;
            dst->f18[0] = 0;
            continue;
        }
        func_001056C4(dst->f4, src->f4, 3);
        extraLen = src->f3C[0] & 0xF;
        if (extraLen > 0) {
            func_001056C4(&dst->f4[3], src->f3C + 1, extraLen);
        }
        dst->f4[extraLen + 3] = 0;
        if (src->f3C[0] & 0x10) {
            func_001056C4(dst->f18, src->f8, src->f7);
            dst->f18[src->f7] = 0;
        } else {
            strLen = src->f7;
            func_001056C4(dst->f18, src->f3C + (src->f3C[0] & 0xF) + 1, strLen);
            dst->f18[strLen] = 0;
        }
    }
    return 1;
}

typedef struct W86S W86S; struct W86S { u16 h0; u16 pad; u8 b4; u8 b5; u8 b6; };

s32 func_000FCE90(W86C *a, W86B *b) {
    W86D *dst;
    W86S *src;
    u8 *ptr;
    s32 n;
    u32 i;
    b->n = a->n;
    for (i = 0; i < b->n; i++) {
        src = (W86S *)(i * 0x4C + (s32)a + 0x8C);
        dst = &b->ec[i];
        func_00105860(&b->ec[i], 0, 0x40);
        dst->h0 = src->h0;
        dst->n7 = func_0010566C((u8 *)src + 0x18);
        dst->h2 = 0xFF;
        dst->b4 = src->b4;
        dst->b5 = src->b5;
        dst->b6 = src->b6;
        ptr = (u8 *)a + i * 66;
        dst->f = ptr;
        n = func_0010566C((u8 *)src + 4) - 3;
        if (n < 0) n = 0;
        *ptr = n;
        if (n > 0) func_001056C4(ptr + 1, (u8 *)src + 7, n);
        func_001057F0(ptr + n + 1, (u8 *)src + 0x18);
    }
    return 1;
}

typedef struct ConnEntry_FD074 ConnEntry_FD074;
struct ConnEntry_FD074 {
    u16 score;
    u16 pos;
};
typedef struct WordRec_FD074 WordRec_FD074;
struct WordRec_FD074 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u32 f4;
};
typedef struct Sub_FD074 Sub_FD074;
struct Sub_FD074 {
    u8 recBuf[0x64][0x41];
    u8 pad1964[0x39F0 - 0x1964];
    Dict_FBAE4 *dict;
    Slot_FBAE4 curSlot;
    u8 hash[0x100];
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    Slot_FBAE4 slots[0x32];
};

extern void *func_001047F8();
extern void *func_001049F0();
extern s32 func_00105008();

s32 func_000FD074(Sub_FD074 *a0, Slot_FBAE4 *a1, u16 a2, u8 *a3, u32 a4, u32 a5) {
    u8 *connPtr;
    ConnEntry_FD074 *connEntry;
    u8 *wordBlk;
    WordRec_FD074 *wordRec;
    u8 *rec;
    u32 i;
    u32 connCount;
    s32 hasPrev;
    s32 isSpec;
    s32 matched;
    u16 baseScore;
    u16 score;
    u32 maxScore;
    Slot_FBAE4 *dstSlot;
    u16 slotIdx;
    u32 added;
    u32 k;
    u32 wordCount;
    u16 flags;
    u8 c0;
    u8 c1;
    u8 ch;
    s32 isWild;
    Elem_FBAE4 *e;
    u8 *f4;
    u16 connScore;
    u16 connPos;
    u32 connHandle;
    u32 wordHandle;
    u8 chars[0x10];
    s32 j;
    s32 charCount;
    u8 keyBuf[0x20];
    u16 pen;
    s32 extraLen;
    s32 elemIdx;
    register s32 tmp;

    connHandle = 0;
    wordHandle = 0;
    connPtr = 0;
    connEntry = 0;
    wordBlk = 0;
    wordRec = 0;
    rec = 0;
    added = 0;
    c1 = 0;
    hasPrev = (a1 != 0);
    isSpec = 0;
    if (a1 == 0) {
        a1 = &a0->curSlot;
    }
    if (a0->count < a5) {
        slotIdx = a0->count;
        dstSlot = &a0->slots[slotIdx];
        maxScore = 0xFFFFFFFF;
    } else {
        slotIdx = func_0010597C((s32)a0);
        dstSlot = &a0->slots[slotIdx];
        maxScore = dstSlot->f82;
    }
    if (a4 != 0) {
        c0 = a3[0];
        isWild = 0;
        if (a4 >= 2) {
            c1 = a3[1];
        }
    } else {
        c0 = 0xA0;
        isWild = 1;
    }
    if (a0->dict->f4 != -1) {
        connCount = func_00104544(a0->dict, a1->e[a1->f81 - 1].f0, &connHandle);
        if (connHandle == 0) {
            a0->count = 0;
            return 0;
        }
    } else {
        connPtr = 0;
        connCount = func_00103C6C(a0->dict, a1->e[a1->f81 - 1].f0, &connPtr);
        if (connPtr == 0) {
            a0->count = 0;
            return 0;
        }
        connEntry = (ConnEntry_FD074 *)(connPtr + 4);
    }
    for (i = 0; i < connCount; i++) {
        if (a0->dict->f4 != -1) {
            connEntry = (ConnEntry_FD074 *)func_001047F8(a0->dict, connHandle, i);
            if (connEntry == 0) {
                a0->count = 0;
                return 0;
            }
            connScore = connEntry->score;
            connPos = connEntry->pos;
        } else {
            connScore = connEntry[i].score;
            connPos = connEntry[i].pos;
        }
        flags = func_00103AE0(a0->dict, connPos);
        if (!hasPrev) {
            isSpec = 0;
            if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
                isSpec = 1;
            }
            baseScore = connScore;
        } else {
            if ((a2 & 0x400) || (a2 & 0x800)) {
                if ((flags & 0xFF) < 0x15) {
                    continue;
                }
            } else if (a2 & 0x1000) {
                if ((flags & 0xFF) < 0x1B) {
                    continue;
                }
            }
            baseScore = a1->f82 + connScore;
            isSpec = 0;
        }
        if (a0->count >= a5 && baseScore > maxScore) {
            break;
        }
        charCount = func_00105570(c0, c1, chars, 3);
        for (j = 0; j < charCount; j++) {
            ch = chars[j];
            if (a0->dict->f4 != -1) {
                wordCount = func_00104660(a0->dict, connPos, ch, &wordHandle);
            } else {
                wordCount = func_00103D38(a0->dict, connPos, ch, &wordBlk);
            }
            for (k = 0; k < wordCount; k++) {
                if (a0->dict->f4 != -1) {
                    wordRec = (WordRec_FD074 *)func_001049F0(a0->dict, wordHandle, k);
                    if (wordRec == 0) {
                        a0->count = 0;
                        return 0;
                    }
                } else {
                    wordRec = (WordRec_FD074 *)func_0010407C(wordBlk, k);
                }
                if (hasPrev) {
                    score = baseScore + wordRec->f1;
                } else {
                    score = wordRec->f1 + baseScore + 0xA44;
                }
                if (score < maxScore) {
                    rec = 0;
                    if (a4 == 0) {
                        matched = a4;
                        goto add_slot;
                    }
                    keyBuf[0] = ch;
                    keyBuf[1] = wordRec->f2;
                    keyBuf[2] = wordRec->f3;
                    keyBuf[3] = 0;
                    if (a4 >= 3) {
                        if (a0->dict->f4 != -1) {
                            elemIdx = hasPrev ? a1->f81 : 0;
                            rec = a0->recBuf[slotIdx + elemIdx * 0x32];
                            if (func_001044F4(a0->dict, wordRec->f4, rec) == 0) {
                                a0->count = 0;
                                return 0;
                            }
                        } else {
                            func_00103E90(a0->dict, wordRec->f4, &rec);
                        }
                        if ((extraLen = rec[0] & 0xF) > 0) {
                            func_001056C4((s32)(keyBuf + 3), (s32)(rec + 1), extraLen);
                        }
                        keyBuf[3 + extraLen] = 0;
                    }
                    matched = func_00105008((s32)a3, (s32)keyBuf, isSpec, (s32)&pen);
                    if (matched > 0) {
                        score += pen;
add_slot:
                        if (hasPrev) {
                            func_001056C4((s32)dstSlot, (s32)a1, 0x40);
                            dstSlot->f81 = a1->f81;
                            dstSlot->f80 += (u8)matched;
                            if (a0->dict->f4 != -1) {
                                dstSlot->e[0].f3C = a0->recBuf[slotIdx];
                                func_001056C4((s32)dstSlot->e[0].f3C, (s32)a1->e[0].f3C, 0x41);
                            }
                        } else {
                            dstSlot->f81 = 0;
                            dstSlot->f80 = matched;
                        }
                        if (rec == 0) {
                            if (a0->dict->f4 != -1) {
                                rec = a0->recBuf[slotIdx + dstSlot->f81 * 0x32];
                                if (func_001044F4(a0->dict, wordRec->f4, rec) == 0) {
                                    a0->count = 0;
                                    return 0;
                                }
                            } else {
                                func_00103E90(a0->dict, wordRec->f4, &rec);
                            }
                        }
                        e = &dstSlot->e[dstSlot->f81];
                        f4 = e->f4;
                        e->f3C = rec;
                        e->f0 = connPos;
                        e->f2 = wordRec->f1;
                        e->f7 = 0;
                        *(u8 *)(e->f8) = 0;
                        if (isWild) {
                            tmp = func_00103F00(a0->dict, connPos, k);
                            f4[0] = tmp;
                        } else {
                            f4[0] = ch;
                        }
                        f4[1] = wordRec->f2;
                        f4[2] = wordRec->f3;
                        dstSlot->f82 = score;
                        dstSlot->f81++;
                        if (a0->count < a5) {
                            a0->tbl[a0->count] = slotIdx;
                            a0->count++;
                        }
                        added++;
                        if (a0->count < a5) {
                            slotIdx = a0->count;
                            dstSlot = &a0->slots[slotIdx];
                            maxScore = 0xFFFFFFFF;
                        } else {
                            slotIdx = func_0010597C((s32)a0);
                            dstSlot = &a0->slots[slotIdx];
                            maxScore = dstSlot->f82;
                        }
                    }
                } else {
                    if (a0->count >= a5) {
                        break;
                    }
                }
            }
        }
    }
    return a0->count;
}

typedef struct Elem_Sort Elem_Sort;
struct Elem_Sort {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_Sort Slot_Sort;
struct Slot_Sort {
    struct Elem_Sort e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct PafImeSortSub PafImeSortSub;
struct PafImeSortSub {
    u8 pad0[0x3A70];
    struct {
        u32 pad0[2];
        u8 hash[0x100];
    } s3A70;
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    struct Slot_Sort slots[0x32];
};

void func_000FE518(struct PafImeSortSub *sub, u32 start, u32 end);
s32 func_000FE6C0(struct Slot_Sort *, struct Slot_Sort *);
s32 func_000FEB9C(struct Slot_Sort *, struct Slot_Sort *);
s32 func_00106024(u8 *, u8 *, u8 *, u8 *, u8 *);
s32 func_001066C4(void *, void *);

void func_000FDB20(struct PafImeSortSub *sub) {
    struct Slot_Sort *slots;
    struct Slot_Sort *curSlot;
    struct Elem_Sort *elem;
    u32 i;
    u32 j;
    u8 sum;
    u8 elemSum;
    u8 hval;
    u32 k;
    u8 outCount;
    u32 keyLen;
    u32 strLen;

    slots = sub->slots;
    sum = 0;
    elemSum = 0;
    outCount = 0;
    if (sub->count == 0) {
        return;
    }
    func_00105860(sub->s3A70.hash, 0xFF, 0x100);
    for (i = 0; i < sub->count; i++) {
        curSlot = &slots[i];
        sum = 0;
        keyLen = func_001066C4(curSlot, 0);
        strLen = 0;
        for (k = 0; k < curSlot->f81; k++) {
            elemSum = 0;
            elem = &curSlot->e[k];
            func_00106024(elem->f4, elem->f3C, elem->f8, &elem->f7, &elemSum);
            strLen += elem->f7;
            sum += elemSum;
        }
        if (keyLen < 17 && strLen < 51) {
            hval = sub->s3A70.hash[sum];
            if (hval != 0xFF) {
                if (hval == 0x32) {
                    s32 found = 0;
                    for (j = 0; j < outCount; j++) {
                        struct Slot_Sort *other = &slots[sub->tbl[j]];
                        if (func_000FEB9C(curSlot, other) != 0) {
                            found = 1;
                            if (other->f82 <= curSlot->f82) {
                                break;
                            }
                            sub->tbl[j] = i;
                            break;
                        }
                    }
                    if (!found) {
                        sub->tbl[outCount] = i;
                        outCount++;
                    }
                } else {
                    u32 idx = sub->tbl[hval];
                    struct Slot_Sort *other = &slots[idx];
                    if (func_000FEB9C(curSlot, other) != 0) {
                        if (other->f82 <= curSlot->f82) {
                            continue;
                        }
                        sub->tbl[hval] = i;
                    } else {
                        sub->s3A70.hash[sum] = 0x32;
                        sub->tbl[outCount] = i;
                        outCount++;
                    }
                }
            } else {
                sub->s3A70.hash[sum] = outCount;
                sub->tbl[outCount] = i;
                outCount++;
            }
        }
    }
    sub->count = outCount;
}

void func_000FDF20(struct PafImeSortSub *sub) {
    u32 i;
    u32 runStart;
    u16 key;
    struct Slot_Sort *slot;

    if (sub->count >= 2) {
        func_000FE138(sub, 0, (u16)(sub->count - 1));
        runStart = 0;
        slot = &sub->slots[sub->tbl[0]];
        key = slot->f82;
        for (i = 1; i < sub->count; i++) {
            slot = &sub->slots[sub->tbl[i]];
            if (slot->f82 == key) {
                while (i < sub->count) {
                    slot = &sub->slots[sub->tbl[i]];
                    if (slot->f82 != key) {
                        break;
                    }
                    i++;
                }
                func_000FE518(sub, runStart, i - 1);
            }
            runStart = i;
            key = slot->f82;
        }
    }
}

void func_000FE0E8(s32 arg0, u16 arg1, u16 arg2) {
    func_000FE138((struct PafImeSortSub *)arg0, arg1, arg2);
}

void func_000FE138(struct PafImeSortSub *sub, u16 left, u16 right) {
    struct Slot_Sort *slots;
    s32 i;
    s32 j;
    u32 pivot;
    u16 tmp;

    i = left;
    j = right;
    slots = sub->slots;
    if (left < 51 && right < 51) {
        if (right - left >= 3) {
            pivot = (slots[sub->tbl[i]].f82 + slots[sub->tbl[(i + j) / 2]].f82 + slots[sub->tbl[j]].f82) / 3;
        } else {
            pivot = (slots[sub->tbl[i]].f82 + slots[sub->tbl[j]].f82) / 2;
        }
        while (i < j) {
            while (slots[sub->tbl[i]].f82 < pivot) {
                i++;
            }
            while (slots[sub->tbl[j]].f82 > pivot) {
                j--;
            }
            if (i < j) {
                tmp = sub->tbl[i];
                sub->tbl[i] = sub->tbl[j];
                sub->tbl[j] = tmp;
                i++;
                if (i != j - 1) {
                    j--;
                }
            }
        }
        if (left < i - 1) {
            func_000FE0E8((s32)sub, left, (u16)(i - 1));
        }
        if (right > j + 1) {
            func_000FE0E8((s32)sub, (u16)(j + 1), right);
        }
    }
}

void func_000FE518(struct PafImeSortSub *sub, u32 start, u32 end) {
    struct Slot_Sort *slots;
    u32 i;
    u32 j;
    s32 tmp;

    if (start < 51 && end < 51) {
        slots = sub->slots;
        for (i = start; i < end; i++) {
            for (j = end; j > i; j--) {
                if (func_000FE6C0(&slots[sub->tbl[j - 1]], &slots[sub->tbl[j]]) > 0) {
                    tmp = sub->tbl[j - 1];
                    sub->tbl[j - 1] = sub->tbl[j];
                    sub->tbl[j] = tmp;
                }
            }
        }
    }
}

s32 func_000FE6C0(Slot_Sort *a0, Slot_Sort *a1) {
    s32 done = 0;
    u8 *p0 = 0;
    u8 *p1 = 0;
    s32 pos = 0;
    s32 endPos = 0;
    s32 len0 = 0;
    s32 len1 = 0;
    s32 base0 = 0;
    s32 base1 = 0;
    u32 idx0 = 0;
    u32 idx1 = 0;
    s32 diff = 0;
    u8 c0;
    u8 c1;

    if (a0->e[idx0].f3C[0] & 0x10) {
        Elem_Sort *e = &a0->e[idx0];
        len0 = e->f7;
        p0 = e->f8;
        idx0++;
    } else {
        u8 *f = a0->e[idx0].f3C;
        len0 = a0->e[idx0].f7;
        p0 = f + (f[0] & 0xF) + 1;
        idx0++;
    }
    if (a1->e[idx1].f3C[0] & 0x10) {
        Elem_Sort *e = &a1->e[idx1];
        len1 = e->f7;
        p1 = e->f8;
        idx1++;
    } else {
        u8 *f = a1->e[idx1].f3C;
        len1 = a1->e[idx1].f7;
        p1 = f + (f[0] & 0xF) + 1;
        idx1++;
    }
    do {
        endPos = (len0 < len1) ? len0 : len1;
        for (; pos < endPos; pos++) {
            c0 = p0[pos - base0];
            c1 = p1[pos - base1];
            diff = c0 - c1;
            if (diff != 0) {
                return diff;
            }
        }
        done = 1;
        if (idx0 < a0->f81 && len0 == endPos) {
            base0 = len0;
            if (a0->e[idx0].f3C[0] & 0x10) {
                Elem_Sort *e = &a0->e[idx0];
                len0 += e->f7;
                p0 = e->f8;
                idx0++;
            } else {
                u8 *f = a0->e[idx0].f3C;
                len0 += a0->e[idx0].f7;
                p0 = f + (f[0] & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->f81 && len1 == endPos) {
            base1 = len1;
            if (a1->e[idx1].f3C[0] & 0x10) {
                Elem_Sort *e = &a1->e[idx1];
                len1 += a1->e[idx1].f7;
                p1 = e->f8;
                idx1++;
            } else {
                u8 *f = a1->e[idx1].f3C;
                len1 += a1->e[idx1].f7;
                p1 = f + (f[0] & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (done == 0);
    return diff ? diff : (len0 - len1);
}

s32 func_000FEB9C(Slot_Sort *a0, Slot_Sort *a1) {
    s32 done = 0;
    u8 *p0 = 0;
    u8 *p1 = 0;
    s32 pos = 0;
    s32 endPos = 0;
    s32 len0 = 0;
    s32 len1 = 0;
    s32 base0 = 0;
    s32 base1 = 0;
    u32 idx0 = 0;
    u32 idx1 = 0;

    if (a0->e[idx0].f3C[0] & 0x10) {
        Elem_Sort *e = &a0->e[idx0];
        len0 = e->f7;
        p0 = e->f8;
        idx0++;
    } else {
        u8 *f = a0->e[idx0].f3C;
        len0 = a0->e[idx0].f7;
        p0 = f + (f[0] & 0xF) + 1;
        idx0++;
    }
    if (a1->e[idx1].f3C[0] & 0x10) {
        Elem_Sort *e = &a1->e[idx1];
        len1 = e->f7;
        p1 = e->f8;
        idx1++;
    } else {
        u8 *f = a1->e[idx1].f3C;
        len1 = a1->e[idx1].f7;
        p1 = f + (f[0] & 0xF) + 1;
        idx1++;
    }
    do {
        endPos = (len0 < len1) ? len0 : len1;
        for (; pos < endPos; pos++) {
            if (p0[pos - base0] != p1[pos - base1]) {
                return 0;
            }
        }
        done = 1;
        if (idx0 < a0->f81 && len0 == endPos) {
            base0 = len0;
            if (a0->e[idx0].f3C[0] & 0x10) {
                Elem_Sort *e = &a0->e[idx0];
                len0 += e->f7;
                p0 = e->f8;
                idx0++;
            } else {
                u8 *f = a0->e[idx0].f3C;
                len0 += a0->e[idx0].f7;
                p0 = f + (f[0] & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->f81 && len1 == endPos) {
            base1 = len1;
            if (a1->e[idx1].f3C[0] & 0x10) {
                Elem_Sort *e = &a1->e[idx1];
                len1 += a1->e[idx1].f7;
                p1 = e->f8;
                idx1++;
            } else {
                u8 *f = a1->e[idx1].f3C;
                len1 += a1->e[idx1].f7;
                p1 = f + (f[0] & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (done == 0);
    return len0 == len1;
}

typedef struct Rec_FF03C Rec_FF03C;
struct Rec_FF03C {
    u32 f0;
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef struct Elem_FF03C Elem_FF03C;
struct Elem_FF03C {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_FF03C Slot_FF03C;
struct Slot_FF03C {
    struct Elem_FF03C e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};

s32 func_000FF03C(struct Slot_FF03C *slot, struct Rec_FF03C *a1, struct Rec_FF03C *a2) {
    s32 ret;
    s32 i;
    struct Rec_FF03C *ptrs[2];
    s32 count;
    struct Elem_FF03C *elem;
    u8 *str;

    count = slot->f81;
    if (a1 == 0 || count <= 0) {
        return 0;
    }
    ret = 1;
    ptrs[0] = a1;
    ptrs[1] = a2;
    for (i = 0; i < count; i++) {
        if (ptrs[i] == 0) {
            ret = 0;
            break;
        }
        elem = &slot->e[i];
        if (elem == 0 || elem->f3C == 0) {
            ret = 0;
            break;
        }
        if (elem->f3C[0] & 0x10) {
            str = elem->f8;
        } else {
            str = elem->f3C + (elem->f3C[0] & 0xF) + 1;
        }
        if (count < 2) {
            if (((u8 *)ptrs[i])[5] != ((u8 *)elem)[1] || ((u8 *)ptrs[i])[4] != ((u8 *)elem)[0]) {
                ret = 0;
                break;
            }
        }
        if (func_00105DE4((s32)((u8 *)ptrs[i] + (((u8 *)ptrs[i])[8] & 0xF) + 9), ptrs[i]->f6, (s32)str, elem->f7) == 0) {
            ret = 0;
            break;
        }
    }
    return ret;
}

typedef struct HistRec_FF294 HistRec_FF294;
struct HistRec_FF294 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef union U16Bytes_FF294 U16Bytes_FF294;
union U16Bytes_FF294 {
    u16 h;
    struct {
        u8 lo;
        u8 hi;
    } b;
};
typedef struct Ctx_FF294 Ctx_FF294;
struct Ctx_FF294 {
    u32 f0;
    Sub_FD074 *f4;
    u32 f8;
    void *fC;
};
typedef struct ConnEntryB_FF294 ConnEntryB_FF294;
struct ConnEntryB_FF294 {
    u16 score;
    u8 posLo;
    u8 posHi;
};

s32 func_000FF294(Ctx_FF294 *a0, u8 *a1, u32 a2, u32 a3, s32 a4, s32 a5) {
    HistRec_FF294 *nextRec;
    HistRec_FF294 *curRec;
    HistRec_FF294 *rec;
    HistRec_FF294 *prevRec;
    s32 kind;
    u8 slotKind[0x32];
    U16Bytes_FF294 zero;
    s32 isBoundary;
    Slot_FBAE4 *curSlot;
    s32 curElemCount;
    s32 specType;
    Sub_FD074 *sub;
    u8 *connPtr;
    ConnEntryB_FF294 *connEntry;
    u32 ci;
    u32 connCount;
    s32 isSpec;
    s32 matched;
    u16 score;
    u32 maxScore;
    Slot_FBAE4 *dstSlot;
    u16 slotIdx;
    s32 cnt1;
    s32 cnt2;
    Elem_FBAE4 *e;
    u8 *f4;
    u16 recCost;
    u16 flags;
    u16 connScore;
    U16Bytes_FF294 posU;
    U16Bytes_FF294 curPosU;
    u32 connHandle;
    u8 keyBuf[0x20];
    u16 pen;
    union {
        s32 extraLen;
        u8 *remKey;
        Slot_FBAE4 *slots;
    } uF4;
    union {
        u8 *recData;
        s32 remLen;
        u8 *p;
    } uF8;
    U16Bytes_FF294 prevPosU;
    u16 prevFlags;
    union {
        u8 keyBuf2[0x20];
        struct {
            u8 *p0;
            u8 *p1;
        } pair;
    } u100;
    union {
        u16 pen2;
        u8 *rptr;
    } u120;
    union {
        s32 matched2;
        u32 idx;
    } u124;
    union {
        s32 extraLen2;
        u32 len;
    } u128;
    union {
        u8 *recData2;
        s32 ok;
        u32 j;
    } u12C;

    connHandle = 0;
    nextRec = 0;
    curRec = 0;
    rec = 0;
    prevRec = 0;
    zero.h = 0;
    isBoundary = 1;
    sub = a0->f4;
    connPtr = 0;
    connEntry = 0;
    cnt1 = 0;
    cnt2 = 0;
    func_00105860(slotKind, 0, 0x32);
    curRec = (HistRec_FF294 *)func_00101F5C((s32)a0->fC, 0);
    if (curRec == 0) {
        return 0;
    }
    nextRec = (HistRec_FF294 *)func_00101F5C((s32)a0->fC, (s32)curRec);
    curSlot = &sub->curSlot;
    curElemCount = curSlot->f81;
    if (curElemCount > 0) {
        curPosU.h = curSlot->e[curElemCount - 1].f0;
    } else {
        curPosU.h = 0;
    }
    if (sub->count < a3) {
        slotIdx = sub->count;
        dstSlot = &sub->slots[slotIdx];
        maxScore = 0xFFFFFFFF;
    } else {
        slotIdx = func_0010597C(sub);
        dstSlot = &sub->slots[slotIdx];
        maxScore = dstSlot->f82;
    }
    if (sub->dict->f4 != -1) {
        connCount = func_00104544((s32)sub->dict, curPosU.h, (s32 *)&connHandle);
        if (connHandle == 0) {
            sub->count = 0;
            return 0;
        }
    } else {
        connPtr = 0;
        connCount = func_00103C6C((void **)sub->dict, curPosU.h, &connPtr);
        if (connPtr == 0) {
            sub->count = 0;
            return 0;
        }
        connEntry = (ConnEntryB_FF294 *)(connPtr + 4);
    }
    while (curRec != 0) {
        prevRec = rec;
        rec = curRec;
        curRec = nextRec;
        if (curRec != 0) {
            nextRec = (HistRec_FF294 *)func_00101F5C((s32)a0->fC, (s32)curRec);
        }
        if (*((u8 *)rec + 5) == zero.b.hi && *((u8 *)rec + 4) == zero.b.lo) {
            continue;
        }
        posU.b.hi = *((u8 *)rec + 5);
        posU.b.lo = *((u8 *)rec + 4);
        flags = func_00103AE0(sub->dict, posU.h);
        specType = 0;
        if (flags & 0x400) {
            specType = 1;
        } else if (flags & 0x800) {
            specType = 2;
        } else if (flags & 0x1000) {
            specType = 3;
        }
        isSpec = specType > 0;
        if (a2 == 0) {
            matched = a2;
        } else {
            keyBuf[0] = rec->f1;
            keyBuf[1] = rec->f2;
            keyBuf[2] = rec->f3;
            keyBuf[3] = 0;
            if (a2 >= 3) {
                uF8.recData = rec->f8;
                if ((uF4.extraLen = uF8.recData[0] & 0xF) > 0) {
                    func_001056C4((s32)(keyBuf + 3), (s32)(uF8.recData + 1), uF4.extraLen);
                }
                keyBuf[3 + uF4.extraLen] = 0;
            }
            matched = func_00105008((s32)a1, (s32)keyBuf, isSpec, (s32)&pen);
            if (matched <= 0) {
                continue;
            }
        }
        if (specType > 0) {
            if (prevRec == 0) {
                continue;
            }
            prevPosU.b.hi = *((u8 *)prevRec + 5);
            prevPosU.b.lo = *((u8 *)prevRec + 4);
            prevFlags = func_00103AE0(sub->dict, prevPosU.h);
            if (((prevFlags & 0xFF) >= 0x15 && specType == 1) ||
                ((prevFlags & 0xFF) >= 0x15 && specType == 2) ||
                ((prevFlags & 0xFF) >= 0x1B && specType == 3)) {
                uF8.remLen = a2 - matched;
                if (uF8.remLen < 0) {
                    uF8.remLen = 0;
                }
                uF4.remKey = a1 + matched;
                if (uF8.remLen <= 0) {
                    matched += uF8.remLen;
                } else {
                    u100.keyBuf2[0] = prevRec->f1;
                    u100.keyBuf2[1] = prevRec->f2;
                    u100.keyBuf2[2] = prevRec->f3;
                    u100.keyBuf2[3] = 0;
                    if (uF8.remLen >= 3) {
                        u12C.recData2 = prevRec->f8;
                        if ((u128.extraLen2 = u12C.recData2[0] & 0xF) > 0) {
                            func_001056C4((s32)(u100.keyBuf2 + 3), (s32)(u12C.recData2 + 1), u128.extraLen2);
                        }
                        u100.keyBuf2[3 + u128.extraLen2] = 0;
                    }
                    u124.matched2 = func_00105008((s32)uF4.remKey, (s32)u100.keyBuf2, 0, (s32)&u120.pen2);
                    if (u124.matched2 > 0) {
                        matched += u124.matched2;
                    } else {
                        continue;
                    }
                }
            } else {
                if (a2 != (u32)matched) {
                    continue;
                }
                specType = 0;
            }
        }
        kind = 0;
        if (curRec != 0) {
            isBoundary = (*((u8 *)curRec + 5) == zero.b.hi && *((u8 *)curRec + 4) == zero.b.lo);
            if (!isBoundary && curPosU.h != zero.h && cnt1 < a4) {
                u12C.ok = 1;
                if (curElemCount >= 2) {
                    u100.pair.p0 = nextRec;
                    u100.pair.p1 = curRec;
                } else {
                    u100.pair.p0 = curRec;
                    u100.pair.p1 = 0;
                }
                u12C.ok = func_000FF03C(curSlot, u100.pair.p0, u100.pair.p1);
                if (u12C.ok != 0) {
                    kind = 1;
                }
            }
            if (kind == 0 && a2 == 0) {
                if (*((u8 *)curRec + 5) != curPosU.b.hi || *((u8 *)curRec + 4) != curPosU.b.lo) {
                    continue;
                }
                if (cnt2 >= a5) {
                    continue;
                }
                kind = 2;
            }
        }
        if (kind == 0) {
            if (a2 == 0) {
                continue;
            }
            if (cnt2 >= a5) {
                continue;
            }
            kind = 3;
        }
        if (kind != 1) {
            for (ci = 0; ci < connCount; ci++) {
                if (sub->dict->f4 != -1) {
                    connEntry = (ConnEntryB_FF294 *)func_001047F8(sub->dict, connHandle, ci);
                    if (connEntry == 0) {
                        sub->count = 0;
                        return 0;
                    }
                    if (*((u8 *)rec + 5) == *(&connEntry->posHi) && *((u8 *)rec + 4) == *(&connEntry->posLo)) {
                        break;
                    }
                } else {
                    if (*((u8 *)rec + 5) == *(&connEntry[ci].posHi) && *((u8 *)rec + 4) == *(&connEntry[ci].posLo)) {
                        break;
                    }
                }
            }
            if (ci >= connCount) {
                continue;
            }
            if (sub->dict->f4 != -1) {
                connScore = connEntry->score;
            } else {
                connScore = connEntry[ci].score;
            }
        } else {
            connScore = 0;
        }
        if (flags & 0x200) {
            continue;
        }
        switch (kind) {
        case 1:
            posU.b.hi = *((u8 *)curRec + 5);
            posU.b.lo = *((u8 *)curRec + 4);
            prevFlags = func_00103AE0(sub->dict, posU.h);
            if ((prevFlags & 0xFF) >= 0x15 && (flags & 0xFF) < 0x15) {
                score = cnt1 + 0x206;
            } else {
                score = cnt1;
            }
            break;
        case 2:
            recCost = rec->f7;
            score = recCost + cnt2 + 0xA44;
            break;
        case 3:
        default:
            score = cnt2 + 0x409;
            break;
        }
        if (score < maxScore) {
            Slot_FBAE4 tmpSlot;
            u8 hashSum;
            u8 elemHash;
            u8 hVal;
            s32 dup;
            u32 k;
            tmpSlot.f81 = 0;
        tmpSlot.f80 = matched;
        e = &tmpSlot.e[tmpSlot.f81];
        f4 = e->f4;
        e->f3C = rec->f8;
        e->f7 = 0;
        e->f7 = rec->f6;
        *(u8 *)(e->f8) = 0;
        *((u8 *)e + 1) = *((u8 *)rec + 5);
        *((u8 *)e) = *((u8 *)rec + 4);
        e->f2 = rec->f7;
        f4[0] = rec->f1;
        f4[1] = rec->f2;
        f4[2] = rec->f3;
        tmpSlot.f82 = score;
        tmpSlot.f81++;
        if (specType > 0) {
            e = &tmpSlot.e[tmpSlot.f81];
            tmpSlot.f80 += (u8)matched;
            f4 = e->f4;
            e->f3C = prevRec->f8;
            e->f7 = 0;
            e->f7 = prevRec->f6;
            *(u8 *)(e->f8) = 0;
            *((u8 *)e + 1) = *((u8 *)prevRec + 5);
            *((u8 *)e) = *((u8 *)prevRec + 4);
            e->f2 = prevRec->f7;
            f4[0] = prevRec->f1;
            f4[1] = prevRec->f2;
            f4[2] = prevRec->f3;
            tmpSlot.f81++;
        }
        hashSum = 0;
        elemHash = 0;
        for (u124.idx = 0; u124.idx < tmpSlot.f81; u124.idx++) {
            u120.rptr = tmpSlot.e[u124.idx].f3C;
            uF8.p = u120.rptr + (u120.rptr[0] & 0xF) + 1;
            u128.len = e->f7;
            for (u12C.j = 0; u12C.j < u128.len; u12C.j++) {
                elemHash += *uF8.p++;
            }
            hashSum += elemHash;
        }
        hVal = sub->hash[hashSum];
        if (hVal != 0xFF) {
            dup = 0;
            uF4.slots = sub->slots;
            for (u12C.j = 0; u12C.j < slotIdx; u12C.j++) {
                if (func_000FEB9C(&tmpSlot, &uF4.slots[u12C.j]) != 0) {
                    dup = 1;
                    if (tmpSlot.f82 > uF4.slots[u12C.j].f82) {
                        break;
                    }
                    func_001056C4((s32)&uF4.slots[u12C.j], (s32)&tmpSlot, sizeof(Slot_FBAE4));
                    k = slotKind[u12C.j];
                    if (k == 1) {
                        cnt1--;
                    } else {
                        cnt2--;
                    }
                    if (kind == 1) {
                        cnt1++;
                    } else {
                        cnt2++;
                    }
                    slotKind[slotIdx] = kind;
                    break;
                }
            }
            if (dup != 0) {
                continue;
            }
        } else {
            sub->hash[hashSum] = 0x32;
        }
        func_001056C4((s32)dstSlot, (s32)&tmpSlot, sizeof(Slot_FBAE4));
        if (sub->dict->f4 != -1) {
            for (k = 0; k < tmpSlot.f81; k++) {
                dstSlot->e[k].f3C = sub->recBuf[slotIdx + k * 0x32];
                func_001056C4((s32)dstSlot->e[k].f3C, (s32)tmpSlot.e[k].f3C, 0x41);
            }
        }
        if (sub->count < a3) {
            sub->tbl[sub->count] = slotIdx;
            sub->count++;
        }
        if (kind == 1) {
            cnt1++;
        } else {
            cnt2++;
        }
        slotKind[slotIdx] = kind;
        if (cnt1 >= a4 && sub->count >= a3) {
            break;
        }
        if (sub->count < a3) {
            slotIdx = sub->count;
            dstSlot = &sub->slots[slotIdx];
            maxScore = 0xFFFFFFFF;
        } else {
            slotIdx = func_0010597C(sub);
            dstSlot = &sub->slots[slotIdx];
            maxScore = dstSlot->f82;
        }
        }
    }
    return sub->count;
}

void func_001003B8(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if ((sp4 != NULL) && (M2C_AT(sp4, s32, 0x10) != 0) && (M2C_AT(sp4, s32, 0x14) != 0)) {
        func_00105860(M2C_AT(sp4, s32, 0x14), 0, M2C_AT(sp4, s32, 0x10));
    }
}

s32 func_0010042C(void *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    spC = M2C_AT(arg0, s32, 0x14);
    if (spC == 0) {
        sp10 = 0;
    } else {
        func_001056C4(spC + 0x130, arg1, arg2);
        ((struct PafStrBuf130 *) spC)->buf[arg2] = 0;
        sp10 = 1;
    }
    return sp10;
}

s32 func_001004B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    if (sp10 == NULL) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x128) + arg1) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x12A) + arg2) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x126) + arg3) > 0xFFFFU) {
        sp14 = 0;
    } else {
        M2C_AT(sp10, u16, 0x128) = (u16) (M2C_AT(sp10, u16, 0x128) + (u16) arg1);
        M2C_AT(sp10, u16, 0x12A) = (u16) (M2C_AT(sp10, u16, 0x12A) + (u16) arg2);
        M2C_AT(sp10, u16, 0x126) = (u16) (M2C_AT(sp10, u16, 0x126) + (u16) arg3);
        sp14 = 1;
    }
    return sp14;
}

s32 func_001005CC(void *arg0) {
    void *sp4;
    s32 sp8;
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp8 = 0;
    } else {
        sp8 = M2C_AT(sp4, u8, 0x88) != 0;
    }
    return sp8;
}

u8 func_00100620(s32 arg0, u32 arg1) {
    u32 sp8;
    u8 spC;
    s32 sp10;
    sp8 = 0;
    spC = 0;
    while (sp8 < arg1) {
        sp10 = func_001006C0((u8 *) arg0, sp8);
        if (sp10 == 1) {
            sp8 += 2;
        } else {
            sp8 += 1;
        }
        spC += 1;
    }
    return spC;
}

s32 func_001006C0(u8 *arg0, s32 arg1) {
    if (arg1 > 0 && func_0010082C(arg0, arg1 - 1)) {
        if ((arg0[arg1] >= 0x40 && arg0[arg1] < 0x7F) || (arg0[arg1] >= 0x80 && arg0[arg1] < 0xFD)) {
            return 2;
        }
        return 3;
    }
    if ((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD)) {
        return 1;
    }
    return 0;
}

s32 func_0010082C(u8 *arg0, s32 arg1) {
    s32 i;

    if (!((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD))) {
        return 0;
    }
    i = arg1;
    while (--i >= 0 && ((arg0[i] >= 0x81 && arg0[i] < 0xA0) || (arg0[i] >= 0xE0 && arg0[i] < 0xFD))) {
    }
    return (arg1 - i) & 1;
}

void func_00100978(void *arg0) {
    void *h = arg0;
    s32 b;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    if (M2C_AT(h, s32, 8) != 0) {
        b = M2C_AT(h, s32, 0xC);
        if (b != 0) {
            if (M2C_AT(b, s32, 0) == 0) {
                func_001021DC(M2C_AT(h, void *, 0xC), M2C_AT(h, u32, 8));
                func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
            } else {
                v.h = 0;
                q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
                if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
                    func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
                }
            }
        }
    }
}

void func_00100A98(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if (M2C_AT(sp4, s32, 0x8) != 0) {
        func_001021DC(M2C_AT(sp4, s32, 0xC), M2C_AT(sp4, s32, 0x8));
        func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
    }
}

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} PafImeRing;

s32 func_00100B0C(void *arg0, u16 arg1, u16 arg2, u8 *arg3, u32 arg4, s32 arg5, s32 arg6) {
    u8 buf[4];
    s32 r;
    u8 *p;

    func_00105860(buf, 0, 4);
    if (arg1 == 0) {
        r = func_001019E0(((PafImeRing *)arg0)->fC, arg1, arg2, buf, buf, 0, (s32) buf, 0);
    } else {
        if (arg4 < 4) {
            func_001056C4((s32) buf, (s32) arg3, arg4);
            arg4 = 0;
            p = (u8 *) D_001A102C;
        } else {
            func_001056C4((s32) buf, (s32) arg3, 3);
            p = arg3 + 3;
            arg4 -= 3;
        }
        r = func_001019E0(((PafImeRing *)arg0)->fC, arg1, arg2, buf, p, arg4, arg5, arg6);
    }
    if (r != 0 && func_001004B4(arg0, 0, 0, 1) == 0) {
        func_001003B8(arg0);
    }
    return r;
}

s32 func_00100C70(void *arg0) {
    PafImeRing *b = (PafImeRing *)((PafImeRing *)arg0)->fC;
    s32 c;
    s32 p = 0;

    if (b == 0) {
        return 0;
    }
    if (b->f8 == 0) {
        return 0;
    }
    p = (s32)b + b->f8;
    c = *(u8 *) p;
    if (c <= 0) {
        return 0;
    }
    if (p == (s32)b + 0xC) {
        p = (s32)b + b->f0;
    }
    p -= c;
    if (b->f4 == p - (s32)b) {
        b->f8 = 0;
    } else {
        b->f8 = p - (s32)b;
    }
    return p;
}

extern u8 D_001A100C[];
extern u16 D_001A1014[];
extern u8 D_001A1020[][2];
u16 func_00101838(u8 *, u8);

typedef struct Rec_100D80 Rec_100D80;
struct Rec_100D80 {
    u8 f0;
    u8 f1[3];
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef struct Elem_100D80 Elem_100D80;
struct Elem_100D80 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_100D80 Slot_100D80;
struct Slot_100D80 {
    struct Elem_100D80 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_100D80 Sub_100D80;
struct Sub_100D80 {
    u8 pad0[0x39F0];
    void *dict;
    struct Slot_100D80 prevSlot;
};
typedef struct Ctx_100D80 Ctx_100D80;
struct Ctx_100D80 {
    u32 f0;
    struct Sub_100D80 *f4;
    u32 f8;
    s32 fC;
};
typedef struct Arg_100D80 Arg_100D80;
struct Arg_100D80 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u8 *f14;
    u8 *f18;
};

void func_00100D80(struct Ctx_100D80 *ctx, struct Arg_100D80 *arg) {
    struct Sub_100D80 *sub;
    struct Rec_100D80 *rec;
    u16 pos1;
    u16 pos2;
    u16 prio;
    s32 remKey;
    s32 remStr;
    s32 tailKey = 0;
    s32 tailStr = 0;
    s32 isSpec;
    u16 flags;
    s32 j;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } zero;

    sub = ctx->f4;
    if (arg->f10 == 0) {
        func_001022D4((s32)ctx, (s32)arg->f14, arg->f0, (s32)arg->f18, arg->f4);
        return;
    }
    pos1 = func_0010164C(arg->f10);
    pos2 = pos1;
    remKey = arg->f0 - arg->f8;
    remStr = arg->f4 - arg->fC;
    flags = func_00103AE0(sub->dict, pos2);
    isSpec = 0;
    if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
        isSpec = 1;
    }
    if (func_001004B4(ctx, arg->f4, func_00100620((s32)arg->f18, arg->f4), 0) == 0) {
        func_001003B8(ctx);
    }
    if (arg->f8 >= 17 || arg->fC >= 51 || arg->f8 == 0 || arg->fC == 0 || remKey >= 17 || remStr >= 51 || (isSpec != 0 && (arg->f0 >= 17 || arg->f4 >= 51))) {
        zero.h = 0;
        j = func_00101F5C(ctx->fC, 0);
        if (j != 0 && (*((u8 *)j + 5) != zero.s.b || *((u8 *)j + 4) != zero.s.a)) {
            func_00100B0C(ctx, 0, 0, 0, 0, 0, 0);
        }
        func_000FB818((s32)ctx);
        return;
    }
    if (arg->fC > 0) {
        prio = 100;
        func_00100B0C(ctx, pos1, prio, arg->f14, arg->f8, (s32)arg->f18, arg->fC);
    }
    if (remStr > 0) {
        u16 tailPos;
        s32 tblLen;
        s32 matched;
        s32 dummy;
        u8 *remKeyPtr;

        remKeyPtr = arg->f14 + arg->f8;
        tailPos = 0;
        tailKey = remKey;
        tblLen = 6;
        dummy = 0;
        while (remKey > 0) {
            matched = 0;
            for (j = 0; j < tblLen; j++) {
                if (*(D_001A100C + j) == *(remKeyPtr + remKey - 1)) {
                    remKey--;
                    matched = 1;
                    if (dummy == 0) {
                        tailPos = D_001A1014[j];
                    }
                    break;
                }
            }
            if (!matched) {
                break;
            }
        }
        if (remKey < 0) {
            remKey = 0;
        }
        tailKey = tailKey - remKey;
        if (tailKey < 0) {
            tailKey = 0;
        }
        tailStr = remStr;
        tblLen = 6;
        matched = 1;
        while (remStr >= 2 && matched) {
            matched = 0;
            for (j = 0; j < tblLen; j++) {
                if (func_00105748((const s8 *)(arg->f18 + arg->fC + remStr - 2), (const s8 *)D_001A1020[j], 2) == 0) {
                    remStr -= 2;
                    matched = 1;
                    break;
                }
            }
        }
        if (remStr < 0) {
            remStr = 0;
        }
        tailStr = tailStr - remStr;
        if (tailStr < 0) {
            tailStr = 0;
        }
        if (remKey != 0 && remStr != 0) {
            prio = 0xFF;
            pos1 = func_00101838(arg->f14 + arg->f8, (u8)remKey);
            if (tailStr == 0) {
                remKey += tailKey;
                tailKey = 0;
            }
            if (tailKey == 0) {
                remStr += tailStr;
                tailStr = 0;
            }
            func_00100B0C(ctx, pos1, prio, arg->f14 + arg->f8, remKey, (s32)(arg->f18 + arg->fC), remStr);
        }
        if (tailKey != 0 && tailStr != 0) {
            prio = 0xFF;
            func_00100B0C(ctx, tailPos, prio, arg->f14 + arg->f8 + remKey, tailKey, (s32)(arg->f18 + arg->fC + remStr), tailStr);
        }
    }
    {
        s32 nPrev;
        s32 dstIdx;
        s32 k;

        if (remStr > 0 && tailStr == 0) {
            u16 flg = func_00103AE0(sub->dict, pos2);
            if ((flg & 0x400) || (flg & 0x800)) {
                nPrev = 2;
            } else {
                nPrev = 1;
            }
        } else {
            nPrev = 1;
        }
        rec = 0;
        for (k = 0; k < nPrev; k++) {
            rec = (struct Rec_100D80 *)func_00101F5C(ctx->fC, (s32)rec);
            if (rec != 0 && sub != 0) {
                union {
                    u16 h;
                    struct {
                        u8 a;
                        u8 b;
                    } s;
                } code;
                u16 flg;
                code.s.b = *((u8 *)rec + 5);
                code.s.a = *((u8 *)rec + 4);
                flg = func_00103AE0(sub->dict, code.h);
                if (flg & 0x100) {
                    func_00100B0C(ctx, 0, 0, 0, 0, 0, 0);
                    code.h = 0;
                }
                dstIdx = nPrev - k - 1;
                func_00105860(&sub->prevSlot.e[dstIdx], 0, 0x40);
                sub->prevSlot.f81 = (u8)nPrev;
                sub->prevSlot.e[dstIdx].f0 = code.h;
                sub->prevSlot.e[dstIdx].f7 = rec->f6;
                sub->prevSlot.e[dstIdx].f2 = rec->f7;
                sub->prevSlot.e[dstIdx].f4[0] = rec->f1[0];
                sub->prevSlot.e[dstIdx].f4[1] = rec->f1[1];
                sub->prevSlot.e[dstIdx].f4[2] = rec->f1[2];
                sub->prevSlot.e[dstIdx].f3C = rec->f8;
            } else {
                func_000FB818((s32)ctx);
            }
        }
    }
}

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DAC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DE0);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DEC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0E20);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0E34);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001354EC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_00135524);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0F78);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001355A8);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A100C);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A1014);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A1020);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A102C);

u16 func_0010164C(u32 arg0) {
    u16 ret;

    switch (arg0) {
    default:
        ret = 0;
        break;
    case 1:
        ret = 0x2;
        break;
    case 2:
        ret = 0x12;
        break;
    case 3:
        ret = 0x10;
        break;
    case 4:
        ret = 0xF;
        break;
    case 5:
        ret = 0xD;
        break;
    case 6:
        ret = 0x1C;
        break;
    case 7:
        ret = 0x25;
        break;
    case 8:
        ret = 0x26;
        break;
    case 9:
        ret = 0x37;
        break;
    case 10:
        ret = 0x2;
        break;
    case 11:
        ret = 0x33;
        break;
    case 12:
        ret = 0x35;
        break;
    case 13:
        ret = 0x36;
        break;
    case 14:
        ret = 0x3A;
        break;
    case 15:
        ret = 0x47;
        break;
    case 16:
        ret = 0x28;
        break;
    case 17:
        ret = 0x5B;
        break;
    case 18:
        ret = 0x5D;
        break;
    case 19:
        ret = 0x5E;
        break;
    case 20:
        ret = 0x5F;
        break;
    case 21:
        ret = 0x61;
        break;
    case 22:
        ret = 0;
        break;
    case 23:
        ret = 0x62;
        break;
    case 24:
        ret = 0x63;
        break;
    case 25:
        ret = 0x64;
        break;
    case 26:
        ret = 0x5A;
        break;
    case 27:
        ret = 0x67;
        break;
    case 28:
        ret = 0x6E;
        break;
    case 29:
        ret = 0x72;
        break;
    case 30:
        ret = 0x73;
        break;
    case 31:
        ret = 0x80;
        break;
    case 32:
        ret = 0x87;
        break;
    case 33:
        ret = 0x2F;
        break;
    case 200:
        ret = 0x187;
        break;
    }
    return ret;
}

/* func_00105008 indexes the second part of the jump table above as its own table (D_00135824 in vtables.paf.ld) */
#endif
