/* cflags: -O0 -g */
/* lang: c */
#include "common.h"
#include "paf_decls.h"
#ifndef M2C_AT
typedef void (*PafFnV1)(s32);
typedef s32 (*PafFnII)(s32, s32);
typedef s32 (*PafFnIII)(s32, s32, s32);
#define M2C_AT(expr, T, N) (((struct { u8 pad[N]; T f; } *)(expr))->f)
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100

extern u16 D_001A0F78[];
extern u8 D_001354EC[];
extern u8 D_00135524[];
extern u16 D_001355A8[];
u16 func_00101838(u8 *a, u8 n) {
    u16 r = 0xC8;
    u8 c;
    s32 i;
    s32 cnt;
    s32 found;
    u8 *keys;
    u16 *vals;

    if (n == 0) return r;
    c = a[n - 1];
    if (c == 0xDE) {
        if (n < 2) return r;
        c = a[n - 2];
        cnt = 0x12;
        keys = D_00135524;
        vals = D_001355A8;
    } else {
        cnt = 0x37;
        keys = D_001354EC;
        vals = D_001A0F78;
    }
    found = 0;
    for (i = 0; i < cnt; i++) {
        if (keys[i] == c) {
            r = vals[i];
            found = 1;
            break;
        }
    }
    if (found == 0 && c >= 0x30 && c < 0x3A) {
        r = func_0010164C(0x10);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00101838);
#endif

typedef struct Ring19E0 Ring19E0;
struct Ring19E0 {
    u32 size;
    u32 head;
    u32 tail;
};
typedef struct Entry19E0 Entry19E0;
struct Entry19E0 {
    u8 prevLen;
    u8 key[3];
    u16 tag;
    u8 valLen;
    u8 flags;
    u8 data[1];
};

s32 func_001019E0(s32 ring_, u16 tag, u16 flags, u8 *key3, u8 *ext, u8 extLen, s32 val, u8 valLen) {
    #define ring ((Ring19E0 *)ring_)
    u8 *nextPos = 0;
    u32 payloadLen;
    u32 entrySize;
    s32 freeSpace;
    u8 *head = 0;
    u8 *tail = 0;

    if (ring == 0) {
        return 0;
    }
    if (valLen > 0x32 || extLen > 0xD) {
        return 0;
    }
    payloadLen = extLen + valLen + 1;
    if (payloadLen + 8 >= 0x100) {
        return 0;
    }
    entrySize = payloadLen + 9;
    if (ring->tail == 0) {
        ring->tail = ring->head;
        freeSpace = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (freeSpace < (s32)entrySize) {
            ring->tail = 0;
            return 0;
        }
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
    } else {
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
        freeSpace = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (freeSpace < (s32)entrySize) {
            u8 prevLen = *tail;
            if (prevLen == 0) {
                return func_001021DC(ring, ring->size);
            }
            while (tail <= head && head < tail + entrySize - 1) {
                head = (u8 *)func_00102058((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            while (head >= (u8 *)ring + 0xC && head < (u8 *)ring + entrySize + 0xB) {
                head = (u8 *)func_00102058((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            *tail = 0xFF;
            tail = (u8 *)ring + 0xC;
            *tail = prevLen + (u8)freeSpace;
            ring->tail = tail - (u8 *)ring;
        } else {
            while (tail <= head && head < tail + entrySize - 1) {
                head = (u8 *)func_00102058((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
        }
    }
    nextPos = tail + payloadLen + 8;
    *nextPos = (u8)(payloadLen + 8);
    *(tail + 5) = ((u8 *)&tag)[1];
    *(tail + 4) = ((u8 *)&tag)[0];
    ((Entry19E0 *)tail)->flags = (u8)flags;
    func_00105860(tail + 1, 0, 3);
    {
        s32 i;
        for (i = 0; i < 3; i++) {
            ((Entry19E0 *)tail)->key[i] = key3[i];
            if (key3[i] == 0) break;
        }
        i = 0;
        func_001056C4(tail + i + 8, &extLen, 1);
        i++;
        ((Entry19E0 *)tail)->valLen = valLen;
        if (extLen != 0) {
            func_001056C4(tail + i + 8, ext, extLen);
            i += extLen;
        }
        func_001056C4(tail + i + 8, val, valLen);
    }
    tail = nextPos;
    ring->head = head - (u8 *)ring;
    ring->tail = tail - (u8 *)ring;
    return 1;
    #undef ring
}

typedef struct Ring_1F5C Ring_1F5C;
struct Ring_1F5C {
    s32 size;
    s32 head;
    s32 tail;
};

s32 func_00101F5C(s32 arg0, s32 arg1) {
    s32 c;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        if (((Ring_1F5C *) arg0)->tail == 0) {
            return 0;
        }
        arg1 = arg0 + ((Ring_1F5C *) arg0)->tail;
    } else if (arg1 == arg0 + ((Ring_1F5C *) arg0)->head) {
        return 0;
    }
    c = *(u8 *) arg1;
    if (c <= 0) {
        return 0;
    }
    if (arg1 == arg0 + 0xC) {
        arg1 = arg0 + ((Ring_1F5C *) arg0)->size;
    }
    arg1 -= c;
    return arg1;
}

s32 func_00102058(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    if (M2C_AT(arg0, s32, 0) == 0) {
        return 0;
    }
    if (arg1 == 0) {
        if (M2C_AT(arg0, s32, 8) == 0) {
            return 0;
        }
        arg1 = arg0 + M2C_AT(arg0, s32, 4);
        return arg1;
    }
    if (arg1 == arg0 + M2C_AT(arg0, s32, 8) && arg1 != arg0 + M2C_AT(arg0, s32, 4)) {
        return 0;
    }
    arg1 += func_0010219C_v100((void *) arg1);
    if (*(u8 *) arg1 == 0xFF) {
        arg1 = arg0 + 0xC;
    }
    if (arg1 == arg0 + M2C_AT(arg0, s32, 8)) {
        return 0;
    }
    return arg1;
}

s32 func_0010219C_v100(void *arg0) {
    return (*((u8 *) arg0 + 8) & 0xF) + M2C_AT(arg0, u8, 0x6) + 9;
}

s32 func_001021DC(void *arg0, u32 arg1) {
    s32 sp8;
    if (arg0 == NULL) {
        sp8 = 0;
    } else if (arg1 < 0x19U) {
        sp8 = 0;
    } else {
        func_00105860(arg0, 0, arg1);
        M2C_AT(arg0, u32, 0x0) = arg1;
        M2C_AT(arg0, s32, 0x4) = 0xC;
        M2C_AT(arg0, s32, 0x8) = 0;
        sp8 = 1;
    }
    return sp8;
}

s32 func_00102270(void *arg0) {
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    if (arg0 == 0) {
        return 0;
    }
    v.h = 0;
    *((u8 *) arg0 + 5) = v.s.b;
    *((u8 *) arg0 + 4) = v.s.a;
    return 1;
}

extern u8 D_001A100C[];
extern u16 D_001A1014[];

typedef struct Node22D4 Node22D4;
struct Node22D4 {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    u8 f8[1];
};
typedef struct Elem22D4 Elem22D4;
struct Elem22D4 {
    u8 b0;
    u8 b1;
    u8 pad2[0x3E];
};
typedef struct Slot22D4 Slot22D4;
struct Slot22D4 {
    Elem22D4 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub22D4 Sub22D4;
struct Sub22D4 {
    u8 pad0[0x39F0];
    void *f39F0;
    u16 f39F4;
    u16 f39F6;
    u8 f39F8;
    u8 f39F9;
    u8 f39FA;
    u8 f39FB;
    u8 pad39FC[0x3A30 - 0x39FC];
    void *f3A30;
    u8 pad3A34[0x3A75 - 0x3A34];
    u8 f3A75;
    u8 pad3A76[0x3B70 - 0x3A76];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot22D4 slots[0x32];
};
typedef struct Ctx22D4 Ctx22D4;
struct Ctx22D4 {
    u32 f0;
    Sub22D4 *f4;
    u32 f8;
    void *fC;
};

void func_001022D4(s32 a0_, s32 src1_, s32 len1, s32 src2_, s32 len2) {
    #define a0 ((Ctx22D4 *)a0_)
    #define src1 ((u8 *)src1_)
    #define src2 ((u8 *)src2_)
    u16 pos;
    u16 flag;
    Sub22D4 *sub = a0->f4;
    Node22D4 *node;
    Slot22D4 *slot;
    u32 i;

    flag = 0xFF;
    if (len1 > 0x10 || len2 > 0x32 || len1 == 0 || len2 == 0) {
        Node22D4 *cur;
        u16 tag;
        tag = 0;
        cur = (Node22D4 *)func_00101F5C(a0->fC, 0);
        if (cur != 0) {
            if (*((u8 *)cur + 5) != ((u8 *)&tag)[1] || *((u8 *)cur + 4) != ((u8 *)&tag)[0]) {
                func_00100B0C(a0, 0, 0, 0, 0, 0, 0);
            }
        }
    } else {
        pos = 0;
        for (i = 0; i < sub->count; i++) {
            slot = &sub->slots[sub->s3B70.tbl[i]];
            if (func_00105E60(slot, src2, len2) != 0) {
                ((u8 *)&pos)[1] = *((u8 *)&slot->e[slot->f81 - 1] + 1);
                ((u8 *)&pos)[0] = *((u8 *)&slot->e[slot->f81 - 1] + 0);
                func_000FC458(a0, (u16)i);
                return;
            }
        }
        if (pos == 0) {
            if (len1 > 0) {
                s32 n;
                u16 pad2C;
                s32 j;
                u8 ch;
                s32 matched = 0;
                ch = src1[len1 - 1];
                n = 6;
                for (j = 0; j < n; j++) {
                    if (D_001A100C[j] == ch) {
                        pos = D_001A1014[j];
                        matched = 1;
                        break;
                    }
                }
                if (matched == 0 && pos == 0) {
                    pos = func_0010164C(6);
                }
            } else {
                if (pos == 0) {
                    pos = func_0010164C(6);
                }
            }
        }
        func_00100B0C(a0, pos, flag, src1, len1, src2, len2);
    }
    if (func_001004B4(a0, (u8)len2, func_00100620(src2, len2), 0) == 0) {
        func_001003B8(a0);
    }
    node = (Node22D4 *)func_00101F5C(a0->fC, 0);
    if (node != 0 && sub != 0) {
        u16 tag;
        u16 flags;
        ((u8 *)&tag)[1] = *((u8 *)node + 5);
        ((u8 *)&tag)[0] = *((u8 *)node + 4);
        flags = func_00103AE0(sub->f39F0, tag);
        if (flags & 0x100) {
            func_00100B0C(a0, 0, 0, 0, 0, 0, 0);
            tag = 0;
        }
        func_00105860(&sub->f39F4, 0, 0x40);
        sub->f3A75 = 1;
        sub->f39F4 = tag;
        sub->f39FB = node->b6;
        sub->f39F6 = node->b7;
        sub->f39F8 = node->b1;
        sub->f39F9 = node->b2;
        sub->f39FA = node->b3;
        sub->f3A30 = node->f8;
    }
    #undef a0
    #undef src1
    #undef src2
}

typedef struct Elem273C Elem273C;
struct Elem273C {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot273C Slot273C;
struct Slot273C {
    Elem273C e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub273C Sub273C;
struct Sub273C {
    u8 buf[100][0x41];
    u8 pad1964[0x39F4 - 0x1964];
    u32 f39F4;
    u8 pad39F8[0x3B70 - 0x39F8];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot273C slots[0x32];
};
typedef struct Ctx273C Ctx273C;
struct Ctx273C {
    u32 f0;
    Sub273C *f4;
};

s32 func_0010273C(Ctx273C *a0, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    void *p39F4;
    s32 found;
    Sub273C *sub = a0->f4;
    Slot273C *slot;
    s32 nFound = 0;
    u16 idx;
    Elem273C *elem;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];

    score = 0;
    if (sub->count < maxCnt) {
        idx = sub->count;
    } else {
        idx = func_0010597C(sub);
    }
    slot = &sub->slots[idx];
    p39F4 = &sub->f39F4;
    slot->f81 = 0;
    slot->f80 = (u8)len;
    elem = &slot->e[slot->f81];
    elem->f3C = sub->buf[idx + slot->f81 * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_00105570(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_00103434(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = ((s32 (*)(u8 *, s32, Elem273C *, s32))func_000F63B4)(outBuf, outLen, elem, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_0010164C(elem->f0);
            elem->f7 = func_0010566C(&elem->f3C[elem->f3C[0] + 1]);
            *((u8 *)elem + 8) = 0;
            elem->f0 = score;
            elem->f2 = 0xFF;
            slot->f82 = (u16)nFound + 0x60C;
            slot->f81 = 1;
            if (sub->count < maxCnt) {
                sub->s3B70.tbl[sub->count] = idx;
                sub->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return sub->count;
            }
            if (sub->count < maxCnt) {
                idx = sub->count;
            } else {
                idx = func_0010597C(sub);
            }
            slot = &sub->slots[idx];
            slot->f81 = 0;
            elem = &slot->e[slot->f81];
            elem->f3C = sub->buf[idx + slot->f81 * 50];
            slot->f80 = (u8)outLen;
            found = ((s32 (*)(u8 *, s32, Elem273C *))func_000F6420)(outBuf, outLen, elem);
        }
    }
    return sub->count;
}

typedef struct Dict2B50 Dict2B50;
struct Dict2B50 {
    u32 f0;
    s32 fd;
};
typedef struct Elem2B50 Elem2B50;
struct Elem2B50 {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot2B50 Slot2B50;
struct Slot2B50 {
    Elem2B50 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub2B50 Sub2B50;
struct Sub2B50 {
    u8 buf[100][0x41];
    u8 pad1964[0x39F0 - 0x1964];
    Dict2B50 *dict;
    Slot2B50 prevSlot;
    u8 pad3A78[0x3B70 - 0x3A78];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot2B50 slots[0x32];
};
typedef struct Ctx2B50 Ctx2B50;
struct Ctx2B50 {
    u32 f0;
    Sub2B50 *f4;
};

s32 func_00102B50_v100(Ctx2B50 *a0, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    Slot2B50 *prevSlot;
    s32 found;
    Sub2B50 *sub;
    u8 *tblBase;
    u8 *tblPtr;
    u32 j;
    u32 tblCnt;
    Slot2B50 *slot;
    s32 nFound;
    u16 idx;
    Elem2B50 *elem;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];
    u32 dictOff = 0;

    sub = a0->f4;
    tblBase = 0;
    tblPtr = 0;
    nFound = 0;
    score = 0;
    if (sub->count < maxCnt) {
        idx = sub->count;
    } else {
        idx = func_0010597C(sub);
    }
    slot = &sub->slots[idx];
    prevSlot = &sub->prevSlot;
    if (sub->dict->fd != -1) {
        tblCnt = func_00104544(sub->dict, prevSlot->e[prevSlot->f81 - 1].f0, &dictOff);
        if (dictOff == 0) {
            sub->count = 0;
            return 0;
        }
    } else {
        tblCnt = func_00103C6C(sub->dict, prevSlot->e[prevSlot->f81 - 1].f0, &tblBase);
        if (tblBase != 0) {
            tblPtr = tblBase + 4;
        }
    }
    slot->f81 = 0;
    slot->f80 = (u8)len;
    elem = &slot->e[slot->f81];
    elem->f3C = sub->buf[idx + slot->f81 * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_00105570(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_00103434(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = ((s32 (*)(u8 *, s32, Elem2B50 *, s32))func_000F6208)(outBuf, outLen, elem, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_0010164C(elem->f0);
            for (j = 0; j < tblCnt; j++) {
                if (sub->dict->fd != -1) {
                    tblPtr = (u8 *)func_001047F8(sub->dict, dictOff, j);
                    if (tblPtr == 0) {
                        sub->count = 0;
                        return 0;
                    }
                    if (((u8 *)&score)[1] == *(tblPtr + 3) && ((u8 *)&score)[0] == *(tblPtr + 2)) {
                        break;
                    }
                } else {
                    if (((u8 *)&score)[1] == *(tblPtr + (j << 2) + 3) && ((u8 *)&score)[0] == *(tblPtr + (j << 2) + 2)) {
                        break;
                    }
                }
            }
            if (j >= tblCnt) {
                found = ((s32 (*)(u8 *, s32, Elem2B50 *))func_000F62F8)(outBuf, outLen, elem);
                continue;
            }
            elem->f7 = func_0010566C(&elem->f3C[elem->f3C[0] + 1]);
            *((u8 *)elem + 8) = 0;
            elem->f0 = score;
            elem->f2 = 0xFF;
            slot->f82 = (u16)nFound + 0xB3E;
            slot->f81 = 1;
            if (sub->count < maxCnt) {
                sub->s3B70.tbl[sub->count] = idx;
                sub->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return sub->count;
            }
            if (sub->count < maxCnt) {
                idx = sub->count;
            } else {
                idx = func_0010597C(sub);
            }
            slot = &sub->slots[idx];
            slot->f81 = 0;
            elem = &slot->e[slot->f81];
            elem->f3C = sub->buf[idx + slot->f81 * 50];
            slot->f80 = (u8)outLen;
            found = ((s32 (*)(u8 *, s32, Elem2B50 *))func_000F62F8)(outBuf, outLen, elem);
        }
    }
    return sub->count;
}

typedef struct Slot3160 Slot3160;
struct Slot3160 {
    u8 pad[0x81];
    u8 f81;
    u8 pad82[2];
};
typedef struct Sub3160 Sub3160;
struct Sub3160 {
    u8 pad0[0x39F0];
    void *f39F0;
    u8 pad39F4[0x3B70 - 0x39F4];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot3160 slots[0x32];
};
typedef struct Ctx3160 Ctx3160;
struct Ctx3160 {
    u32 f0;
    Sub3160 *f4;
    u32 f8;
    void *fC;
};

s32 func_00103160(s32 a0, u16 idx) {
    s32 ret;
    Sub3160 *sub;
    Slot3160 *slot;
    u16 flags;
    u16 k;
    void *list;
    void *cur;
    void *next;

    if (a0 == 0) return 0;
    sub = ((Ctx3160 *)a0)->f4;
    if (sub->count <= idx) return 0;
    k = sub->s3B70.tbl[idx];
    if (k >= 0x32) return 0;
    slot = &sub->slots[k];
    if (slot == 0) return 0;
    list = ((Ctx3160 *)a0)->fC;
    if (list == 0) return 0;
    ret = 0;
    cur = (void *)func_00102058((s32)list, 0);
    while (cur != 0) {
        u8 buf1[0x30];
        u8 buf2[0x30];
        s32 len1;
        s32 len2;
        void *pair[2];
        u16 code;
        next = (void *)func_00102058((s32)list, (s32)cur);
        pair[0] = cur;
        pair[1] = (slot->f81 >= 2) ? next : 0;
        len1 = func_001066C4(slot, buf1);
        len2 = func_00106878(pair, 2, buf2);
        if (len1 == len2 && len1 > 0 && func_00105748((const s8 *)buf1, (const s8 *)buf2, len1) == 0 && func_000FF03C(slot, pair[0], pair[1]) != 0) {
            if (func_00102270(pair[0]) != 0) {
                ret = 1;
            }
            if (pair[1] != 0) {
                ((u8 *)&code)[1] = *((u8 *)pair[1] + 5);
                ((u8 *)&code)[0] = *((u8 *)pair[1] + 4);
                flags = func_00103AE0(sub->f39F0, code);
                if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
                    func_00102270(pair[1]);
                }
            }
        }
        cur = next;
    }
    return ret;
}

void func_00103404(s32 arg0) {
    func_00100A98(arg0);
}

s32 func_00103434(s32 a0, u8 *src, s32 len, u8 *prev, u8 *dst) {
    s32 outLen = len;
    if (a0 > 0) {
        u8 c0 = 0;
        u8 c1 = 0;
        if (len > 0) {
            c0 = src[0];
            if (len >= 2) {
                c1 = src[1];
            }
        }
        if ((c0 == 0xCA || c0 == 0xCB || c0 == 0xCC || c0 == 0xCD || c0 == 0xCE) && c1 == 0xDE && prev[a0 - 1] == 0xB3) {
            if (c0 == 0xCC) {
                func_001056C4(dst, src, len);
            } else {
                switch (c0) {
                case 0xCA: dst[2] = 0xA7; break;
                case 0xCB: dst[2] = 0xA8; break;
                case 0xCD: dst[2] = 0xAA; break;
                case 0xCE: dst[2] = 0xAB; break;
                default: return -1;
                }
                func_001056C4(dst + 3, src + 2, len - 2);
                outLen++;
            }
            dst[1] = c1;
        } else {
            func_001056C4(dst, src, len);
        }
        dst[0] = prev[a0 - 1];
        dst[outLen] = 0;
        return outLen;
    }
    func_001056C4(dst, src, outLen);
    dst[outLen] = 0;
    return outLen;
}

typedef struct Cb36EC Cb36EC;
struct Cb36EC {
    void *fnC;
    void *fn10;
    void *fn14;
    void *fn18;
};
typedef struct Hdr36EC Hdr36EC;
struct Hdr36EC {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad4[0xA];
    u16 count;
    u8 pad10[0x10];
};
typedef struct Param36EC Param36EC;
struct Param36EC {
    s32 mode;
    s32 size;
    Hdr36EC *buf;
    Cb36EC cb;
};
typedef struct Dict36EC Dict36EC;
struct Dict36EC {
    Hdr36EC *buf;
    s32 fd;
    u32 pad8;
    Cb36EC cb;
    u32 fileSize;
    u8 tbl[0x1CB8 - 0x20];
    u16 count;
};

s32 func_001036EC(s32 a0, void *d_) {
    u32 endianTest = 0x01020304;
    s32 isBigEndian;
    Hdr36EC hdr;
    Param36EC *p = (Param36EC *)a0;
    u32 tblBytes;
    u8 f0, f1, f3;
    #define d ((Dict36EC *)d_)

    if (p == 0 || d == 0) {
        return 0;
    }
    func_00105860(d, 0, 0x208C);
    if (p->mode == -1) {
        if (p->buf == 0 || p->size <= 0) {
            return 0;
        }
        d->fd = -1;
        d->buf = p->buf;
        f0 = d->buf->b0;
        f1 = d->buf->b1;
        f3 = d->buf->b3;
    } else {
        if (p->cb.fnC == 0 || p->cb.fn10 == 0 || p->cb.fn14 == 0 || p->cb.fn18 == 0) {
            return 0;
        }
        if ((d->fd = func_00104150(p)) == -1) {
            return 0;
        }
        d->cb = p->cb;
        if (func_001043CC((s32)d, (s32)&hdr) == 0) {
            goto fail;
        }
        f0 = hdr.b0;
        f1 = hdr.b1;
        f3 = hdr.b3;
        d->count = hdr.count;
        if (d->count >= 0x263) {
            goto fail;
        }
        tblBytes = d->count * 12;
        if (func_00104200((s32)d, 0x10, tblBytes, (s32)d->tbl) != tblBytes) {
            goto fail;
        }
        d->fileSize = func_001042D0(d);
    }
    isBigEndian = (*(u8 *)&endianTest != 4);
    if ((f0 & 0x80) > 0) {
        if (isBigEndian == 1) {
            goto check_endian;
        }
        goto fail;
    } else if (isBigEndian == 0) {
check_endian:
        if (isBigEndian != 0) {
            goto fail;
        }
        if ((f1 & 4) && (f1 & 1) && (f1 & 8)) {
            return (s32)d;
        }
    }
fail:
    if (d->fd != -1) {
        func_001041B0(d);
    }
    return 0;
    #undef d
}

void func_00103A08(void *arg0) {
    if (M2C_AT(arg0, s32, 0x4) != -1) {
        func_001041B0(arg0);
        M2C_AT(arg0, s32, 0x4) = -1;
        return;
    }
    func_00105860(arg0, 0, 0x208C);
}

typedef struct Dict_3A6C Dict_3A6C;
struct Dict_3A6C {
    void *f0;
    s32 f4;
    u8 pad8[0x1CB8 - 8];
    u16 f1CB8;
};
typedef struct Hdr_3A6C Hdr_3A6C;
struct Hdr_3A6C {
    u8 pad0[0xE];
    u16 fE;
};

s32 func_00103A6C(void *arg0) {
    void *sp4;
    s32 sp8;
    if (((Dict_3A6C *) arg0)->f4 != -1) {
        sp8 = (s32) ((Dict_3A6C *) arg0)->f1CB8;
    } else {
        sp4 = ((Dict_3A6C *) arg0)->f0;
        if (sp4 == NULL) {
            sp8 = 0;
        } else {
            sp8 = (s32) ((Hdr_3A6C *) sp4)->fE;
        }
    }
    return sp8;
}

s32 func_00103AE0(void *arg0, u16 arg1) {
    u8 *base;
    u8 *p;
    struct {
        u16 unk0;
        u16 unk2;
        s32 unk4;
        s32 unk8;
        s32 unkC;
    } info;
    PafO0Entry12 *tbl;

    if (M2C_AT(arg0, s32, 4) != -1) {
        if ((u32) func_00103A6C(arg0) <= arg1) {
            goto fail;
        }
        tbl = (PafO0Entry12 *) ((u8 *) arg0 + 0x20);
        if (tbl[arg1].offset == 0) {
            goto fail;
        }
        if (func_00104414((s32) arg0, tbl[arg1].offset, (s32) &info) == 0) {
            goto fail;
        }
        return info.unk0;
    } else {
        base = *(u8 **) arg0;
        if (base == 0) {
            goto fail;
        }
        tbl = (PafO0Entry12 *) (base + 0x10);
        if (tbl[arg1].offset == 0) {
            goto fail;
        }
        p = base + tbl[arg1].offset;
        return *(u16 *) p;
    }
fail:
    return 0;
}

s32 func_00103C6C(void **arg0, u16 arg1, u8 **arg2) {
    u8 *base;
    PafO0Entry12 *tbl;

    base = (u8 *) *arg0;
    if (base == 0) {
        return 0;
    }
    tbl = (PafO0Entry12 *) (base + 0x10);
    if (tbl[arg1].offset == 0) {
        return 0;
    }
    *arg2 = base + tbl[arg1].offset;
    return M2C_AT(*arg2, u16, 2);
}

s32 func_00103D38(void **arg0, u16 arg1, u8 arg2, s32 **arg3) {
    u8 *base;
    PafO0Entry12 *tbl;
    u8 *e;
    u8 t;
    s32 off;

    base = (u8 *) *arg0;
    if (base == 0) {
        return 0;
    }
    tbl = (PafO0Entry12 *) (base + 0x10);
    if (tbl[arg1].unk4 == 0) {
        return 0;
    }
    e = base + tbl[arg1].unk4;
    off = 0;
    while ((t = M2C_AT(e, u8, 3)) != 0) {
        if (t == arg2) {
            off = *(u32 *) e & 0xFFFFFF;
            break;
        }
        e += 4;
    }
    if (off == 0) {
        return 0;
    }
    *arg3 = (s32 *) (base + off);
    return **arg3;
}

s32 func_00103E90(void **arg0, s32 arg1, void **arg2) {
    u8 *base;
    u8 *p;

    base = (u8 *) *arg0;
    if (base == 0) {
        return 0;
    }
    p = base + arg1;
    *arg2 = p;
    return 1;
}

s32 func_00103F00(void *arg0, u16 arg1, s32 arg2) {
    PafO0Entry12 *tbl;
    u8 r;
    u8 *base;
    u8 *p;

    if (M2C_AT(arg0, s32, 4) != -1) {
        if ((u32) func_00103A6C(arg0) <= arg1) {
            goto fail;
        }
        tbl = (PafO0Entry12 *) ((u8 *) arg0 + 0x20);
        r = func_00104BEC(arg0, tbl[arg1].unk8, arg2);
        if (r == 0xFF) {
            goto fail;
        }
        return r;
    } else {
        base = *(u8 **) arg0;
        if (base == 0) {
            goto fail;
        }
        tbl = (PafO0Entry12 *) (base + 0x10);
        if (tbl[arg1].unk8 == 0) {
            goto fail;
        }
        p = base + tbl[arg1].unk8;
        if (p != 0) {
            return p[arg2];
        }
    }
fail:
    return 0;
}

s32 func_0010407C(s32 arg0, s32 arg1) {
    return (arg1 * 8) + arg0 + 4;
}

s32 func_001040B4(s32 *arg0, s32 arg1) {
    s32 sp8;
    s32 spC;
    sp8 = *arg0;
    if (sp8 == 0) {
        spC = 0;
    } else {
        spC = sp8 + arg1;
    }
    return spC;
}

void func_0010410C(s32 arg0, s32 arg1, s32 arg2) {
    func_0010434C(arg0, arg1, 8, arg2);
}

s32 func_00104150(void *arg0) {
    s32 sp4;
    if (arg0 == NULL) {
        sp4 = -1;
    } else {
        sp4 = M2C_AT(arg0, PafFnII, 0xC)(M2C_AT(arg0, s32, 0x0), 1);
    }
    return sp4;
}

void func_001041B0(void *arg0) {
    if (M2C_AT(arg0, s32, 0x4) != -1) {
        M2C_AT(arg0, PafFnV1, 0x10)(M2C_AT(arg0, s32, 0x4));
    }
}

s32 func_00104200(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0 && M2C_AT(arg0, s32, 4) != -1) {
        if (M2C_AT(arg0, PafFnIII, 0x14)(M2C_AT(arg0, s32, 4), arg1, 0) != arg1) {
            goto fail;
        }
        arg2 = M2C_AT(arg0, PafFnIII, 0x18)(M2C_AT(arg0, s32, 4), arg3, arg2);
        if (arg2 == 0) {
            goto fail;
        }
        return arg2;
    }
fail:
    return 0;
}

s32 func_001042D0(void *arg0) {
    if ((arg0 == NULL) || (M2C_AT(arg0, s32, 0x4) == -1)) {
        return 0;
    }
    return M2C_AT(arg0, PafFnIII, 0x14)(M2C_AT(arg0, s32, 0x4), 0, 2);
}

s32 func_0010434C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    if (arg3 == 0) {
        sp10 = 0;
    } else if (func_00104200(arg0, arg1, arg2, arg3) != arg2) {
        sp10 = 0;
    } else {
        sp10 = 1;
    }
    return sp10;
}

s32 func_001043CC(s32 arg0, s32 arg1) {
    s32 sp8;
    sp8 = func_0010434C(arg0, 0, 0x1C, arg1);
    return sp8;
}

s32 func_00104414(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC;
    spC = func_0010434C(arg0, arg1, 8, arg2);
    return spC;
}

s32 *func_00104460(void *arg0, s32 arg1) {
    s32 *sp8;
    s32 *spC;
    sp8 = (s32 *) ((u8 *) arg0 + 0x207C);
    if (arg1 != *sp8) {
        if (func_0010434C(arg0, arg1, 0xC, sp8 + 1) == 0) {
            spC = NULL;
            goto end;
        }
        *sp8 = arg1;
    }
    spC = sp8 + 1;
end:
    return spC;
}

s32 func_001044F4(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC;
    spC = func_00104200(arg0, arg1, 0x41, arg2) != 0;
    return spC;
}

s32 func_00104544(s32 arg0, u16 arg1, s32 *arg2) {
    PafO0Entry12 *tbl;
    struct {
        u16 unk0;
        u16 unk2;
        s32 unk4;
        s32 unk8;
        s32 unkC;
    } info;
    u32 cnt;

    if (arg2 == 0) {
        goto fail;
    }
    *arg2 = 0;
    cnt = func_00103A6C((void *) arg0);
    if (arg1 >= cnt) {
        goto fail;
    }
    tbl = (PafO0Entry12 *) (arg0 + 0x20);
    if (func_00104414(arg0, tbl[arg1].offset, (s32) &info) == 0) {
        goto fail;
    }
    if (info.unk2 >= cnt) {
        goto fail;
    }
    *arg2 = tbl[arg1].offset;
    return info.unk2;
fail:
    return 0;
}

s32 func_00104660(void *arg0, u16 arg1, u8 arg2, s32 *arg3) {
    PafO0Entry12 *tbl;
    s32 *r;
    u8 *e;
    u8 t;
    s32 off;

    if (arg3 == 0) {
        goto fail;
    }
    if ((u32) func_00103A6C(arg0) <= arg1) {
        goto fail;
    }
    tbl = (PafO0Entry12 *) ((u8 *) arg0 + 0x20);
    e = ((u8 *(*)(void *, s32))func_00104F6C)(arg0, tbl[arg1].unk4);
    if (e != 0) {
        off = 0;
        do {
            if ((t = M2C_AT(e, u8, 3)) == 0) {
                goto found;
            }
            if (t == arg2) {
                off = *(u32 *) e & 0xFFFFFF;
                goto found;
            }
            e = ((u8 *(*)(void *, s32))func_00104FB4)(arg0, tbl[arg1].unk4);
        } while (e != 0);
    }
    goto fail;
found:
    if (off == 0) {
        return 0;
    }
    r = func_00104460(arg0, off);
    if (r != 0) {
        *arg3 = off;
        return *r;
    }
fail:
    return 0;
}

typedef struct Hdr47F8 Hdr47F8;
struct Hdr47F8 {
    u16 unk0;
    u16 count;
    u8 pad4[0xC];
};
typedef struct Cache47F8 Cache47F8;
struct Cache47F8 {
    u32 base;
    u32 avail;
    u32 lo;
    u32 hi;
    u32 data[0x50];
};

void *func_001047F8(void *arg0, u32 arg1, u32 arg2) {
    Hdr47F8 hdr;
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    Cache47F8 *c = (Cache47F8 *) ((u8 *) arg0 + 0x1CBC);

    if (arg1 != c->base) {
        if (func_00104414((s32) arg0, arg1, (s32) &hdr) == 0) {
            return 0;
        }
        avail = hdr.count;
    } else {
        lo = c->lo;
        hi = c->hi;
        avail = c->avail;
    }
    if (arg2 < lo || hi < arg2) {
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x50 ? (avail - lo) : 0x50;
        addr = (lo << 2) + arg1 + 4;
        n = cnt << 2;
        if (func_00104200((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    c->avail = avail;
    return &c->data[arg2 - c->lo];
}

typedef struct Entry49F0 Entry49F0;
struct Entry49F0 {
    u32 a;
    u32 b;
};
typedef struct Cache49F0 Cache49F0;
struct Cache49F0 {
    u32 base;
    u32 avail;
    u32 lo;
    u32 hi;
    Entry49F0 data[0x28];
};

void *func_001049F0(void *arg0, u32 arg1, u32 arg2) {
    u32 *hdr;
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    Cache49F0 *c = (Cache49F0 *) ((u8 *) arg0 + 0x1E0C);

    if (arg1 != c->base) {
        hdr = (u32 *) func_00104460((s32) arg0, arg1);
        if (hdr == 0) {
            return 0;
        }
        avail = *hdr;
    } else {
        lo = c->lo;
        hi = c->hi;
        avail = c->avail;
    }
    if (arg2 < lo || hi < arg2) {
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x28 ? (avail - lo) : 0x28;
        addr = (lo << 3) + arg1 + 4;
        n = cnt << 3;
        if (func_00104200((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    c->avail = avail;
    return &c->data[arg2 - c->lo];
}

s32 func_00104BEC(void *arg0, u32 arg1, u32 arg2) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    PafO0ByteCache *c = (PafO0ByteCache *) ((u8 *) arg0 + 0x1F5C);

    if (arg1 == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (arg2 < lo || hi < arg2) {
        avail = M2C_AT(arg0, u32, 0x1C) - arg1;
        if (arg2 >= avail) {
            return 0xFF;
        }
        lo = arg2;
        cnt = (avail - lo) < 0x14 ? (avail - lo) : 0x14;
        addr = arg1 + lo;
        n = cnt;
        if (func_00104200((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0xFF;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    return c->data[arg2 - c->lo];
}

typedef struct PafO0WordCache PafO0WordCache;
struct PafO0WordCache {
    u32 base;
    u32 unk4;
    u32 lo;
    u32 hi;
    u32 data[0x3C];
};

void *func_00104DA8(void *arg0, u32 arg1, u32 arg2) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    PafO0WordCache *c = (PafO0WordCache *) ((u8 *) arg0 + 0x1F7C);

    if (arg1 == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (arg2 < lo || hi < arg2) {
        avail = (M2C_AT(arg0, u32, 0x1C) - arg1) >> 2;
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x3C ? (avail - lo) : 0x3C;
        addr = arg1 + (lo << 2);
        n = cnt << 2;
        if (func_00104200((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    return &c->data[arg2 - c->lo];
}

void func_00104F6C(void *arg0, s32 arg1) {
    M2C_AT(arg0, s32, 0x1F80) = 0;
    func_00104DA8(arg0, arg1, M2C_AT(arg0, s32, 0x1F80));
}

void func_00104FB4(void *arg0, s32 arg1) {
    M2C_AT(arg0, s32, 0x1F80) = (s32) (M2C_AT(arg0, s32, 0x1F80) + 1);
    func_00104DA8(arg0, arg1, M2C_AT(arg0, s32, 0x1F80));
}

typedef struct Rule5008 Rule5008;
struct Rule5008 {
    u32 mask;
    u8 ch;
    u8 pad5;
    s16 cost;
};
extern u8 D_001A1354[];
extern Rule5008 D_001A14E4[];
extern u8 D_001A15E4[];
extern u32 D_00135824[];

s32 func_00105008(u8 *s1, u8 *s2, s32 prefixMode, s32 *outScore) {
    s32 inMulti;
    s32 score;
    u8 *start;
    s32 rule;
    u8 prev;

    start = s1;
    inMulti = 0;
    score = 0;
    while (*s1 != 0) {
        rule = 0;
        if (*s1 != *s2) {
            if (prefixMode != 0 && *s2 == 0) {
                break;
            }
            if (inMulti == 0 && (rule = D_001A1354[*s1]) != 0) {
                if (D_001A14E4[rule].ch != *s2) {
                    if (*s1 == 0xC1 && *s2 == 0xC3 && s2[1] == 0xA8) {
                        rule = 0x11;
                        s2++;
                    } else if ((D_001A15E4[*s1] & 0x10) && (D_001A15E4[s1[1]] & 4) && *s2 == 0xB3 && s1[1] == s2[1]) {
                        if (*s1 == 0xCC) {
                            s2++;
                        } else if (s2[1] != 0) {
                            switch (*s1) {
                            case 0xCA:
                                if (s2[2] != 0xA7) return -1;
                                break;
                            case 0xCB:
                                if (s2[2] != 0xA8) return -1;
                                break;
                            case 0xCD:
                                if (s2[2] != 0xAA) return -1;
                                break;
                            case 0xCE:
                                if (s2[2] != 0xAB) return -1;
                                break;
                            default:
                                return -1;
                            }
                            s2 += 2;
                        }
                        s1++;
                        rule = 0x11;
                    } else {
                        return -1;
                    }
                } else {
                    if (s1 > start) {
                        if (D_001A15E4[s1[-1]] & 0xC) {
                            prev = (s1 - start >= 2) ? s1[-2] : 0;
                        } else {
                            prev = s1[-1];
                        }
                        if (!(D_001A15E4[prev] & 2) || (D_00135824[prev] & D_001A14E4[rule].mask) == 0) {
                            return -1;
                        }
                    }
                }
            } else {
                return -1;
            }
        } else {
            if (inMulti == 0 && D_001A1354[*s1] == 0xB && s1[1] != 0 && (D_001A15E4[s2[1]] & 0xC) && !(D_001A15E4[s1[1]] & 0xC)) {
                rule = 0xB;
                s2++;
            }
        }
        inMulti = (inMulti == 0) ? (D_001A15E4[*s1] & 1) : 0;
        if (rule > 0) {
            score += D_001A14E4[rule].cost;
        }
        s1++;
        s2++;
    }
    *outScore = score;
    return s1 - start;
}

s32 func_00105570(u8 arg0, u8 arg1, u8 *arg2, s32 arg3) {
    s32 n = 0;

    arg2[n] = arg0;
    n++;
    if (arg3 > n) {
        if (arg0 == 0xC2 && arg3 > n) {
            arg2[n] = 0xAF;
            n++;
        } else if (arg1 == 0xDE && (u32) (arg0 - 0xCA) < 5) {
            arg2[n] = 0xB3;
            n++;
        }
    }
    return n;
}

s32 func_0010566C(s32 arg0) {
    s32 i;

    for (i = 0; ((s8 *) arg0)[i] != 0; i++) {
    }
    return i;
}

s32 func_001056C4(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret;

    ret = arg0;
    while (arg2--) {
        *(u8 *) arg0 = *(u8 *) arg1;
        arg0++;
        arg1++;
    }
    return ret;
}

s32 func_00105748(const s8 *arg0, const s8 *arg1, s32 arg2) {
    if (arg2 <= 0) {
        return 0;
    }
    while (--arg2 && *arg0 == *arg1) {
        arg0++;
        arg1++;
    }
    return *(u8 *) arg0 - *(u8 *) arg1;
}

u8 *func_001057F0(u8 *arg0, u8 *arg1) {
    u8 *sp8;
    s8 spC;
    sp8 = arg0;
    do {
        *sp8 = *arg1;
        spC = *sp8;
        sp8 += 1;
        arg1 += 1;
    } while (spC != 0);
    return arg0;
}

void *func_00105860(void *arg0, s32 arg1, s32 arg2) {
    void *ret;

    ret = arg0;
    while (arg2--) {
        *(u8 *) arg0 = arg1;
        arg0 = (u8 *) arg0 + 1;
    }
    return ret;
}

s32 func_001058D4(const u8 *arg0, const u8 *arg1) {
    s32 r = 0;
    u8 c;

    do {
        c = *arg1;
        r = *arg0 - c;
        arg1++;
        arg0++;
    } while (r == 0 && c != 0);
    if (r < 0) {
        r = -1;
    } else if (r > 0) {
        r = 1;
    }
    return r;
}

typedef struct Slot_597C Slot_597C;
struct Slot_597C {
    u8 pad[0x82];
    u16 f82;
};
typedef struct Sub_597C Sub_597C;
struct Sub_597C {
    u8 pad[0x3BDC];
    u16 f3BDC;
};

u16 func_0010597C(void *arg0) {
    u16 sp4;
    u16 sp6;
    u16 sp8;
    u16 spA;
    u8 *spC;
    spC = (u8 *) arg0 + 0x3BE0;
    sp6 = 0;
    sp8 = 0;
    spA = ((Sub_597C *) arg0)->f3BDC;
    sp4 = 0;
    while (sp4 < spA) {
        if (sp6 < ((Slot_597C *) spC)->f82) {
            sp6 = ((Slot_597C *) spC)->f82;
            sp8 = sp4;
        }
        spC += 0x84;
        sp4 += 1;
    }
    return sp8;
}

s32 func_00105A28(u8 *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    s32 sp10;
    if (arg1 < 2) {
        sp10 = 0;
    } else {
        sp10 = func_00105B10_v100(arg0, arg1, arg2, arg3, arg4);
    }
    return sp10;
}

s32 func_00105AA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    if (arg1 >= 4) {
        sp10 = func_00105C48(arg0, arg1, arg2, arg3);
    } else {
        sp10 = 0;
    }
    return sp10;
}

#if FW_VERSION == 100
s32 func_00105B10_v100(unsigned char *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    s32 cnt;
    unsigned char x;

    cnt = 0;
    x = arg2;
    if (arg1 >= 2) {
        if (x != 0) {
            if (x != arg0[1]) {
                return -1;
            }
            cnt += 1;
        } else {
            if (arg4 != 0) {
            } else {
                return -1;
            }
        }
    }
    x = arg3;
    if (arg1 >= 3) {
        if (x != 0) {
            if (x != arg0[2]) {
                return -1;
            }
            cnt += 1;
        } else {
            if (arg4 != 0) {
            } else {
                return -1;
            }
        }
    }
    return cnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105B10_v100);
#endif

s32 func_00105C48(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    sp10 = 0;
    if (arg2 == NULL) {
        sp14 = 0;
    } else {
        if (arg1 == 3) {
        } else {
            sp10 = func_00105CF0(arg0 + 3, arg1 - 3, arg2 + 1, *arg2 & 0xF, arg3);
        }
        sp14 = sp10;
    }
    return sp14;
}

s32 func_00105CF0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u32 n;
    u32 i;

    n = arg1;
    if (arg4 != 0) {
        if (arg1 > arg3) {
            n = arg3;
        }
    } else if (arg1 > arg3) {
        return -1;
    }
    for (i = 0; i < n; i++) {
        if (arg2[i] != ((u8 *) arg0)[i]) {
            return -1;
        }
    }
    return i;
}

s32 func_00105DE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;
    register s32 r;

    if (arg1 != arg3) {
        ret = 0;
    } else {
        r = func_00105748(arg0, arg2, arg1);
        r = r == 0;
        ret = r;
    }
    return ret;
}

typedef struct W86W W86W; struct W86W { u8 p[7]; u8 n; u8 d[0x34]; u8 *f; };
typedef struct W86A W86A; struct W86A { W86W ec[2]; u8 pad; u8 n; };

s32 func_00105E60(W86A *a, u8 *b, u32 c) {
    W86W *p;
    u8 *q;
    u32 i;
    u32 off;
    u8 len;
    s32 r;
    off = 0;
    for (i = 0; i < a->n; i++) {
        p = &a->ec[i];
        q = p->f;
        if (q == 0) break;
        if (*q & 0x10) {
            if (c - off < p->n) {
                r = 0;
                goto end;
            }
            if (((s32(*)(u8 *,u8 *,u32))func_00105748)(b + off, p->d, p->n) != 0) {
                r = 0;
                goto end;
            }
            off = off + p->n;
        } else {
            len = p->n;
            if (c - off < len) {
                r = 0;
                goto end;
            }
            if (((s32(*)(u8 *,u8 *,u32))func_00105748)(b + off, (u8 *)((*q & 0xF) + (s32)q + 1), len) != 0) {
                r = 0;
                goto end;
            }
            off = off + len;
        }
    }
    r = off == c;
end:
    return r;
}

extern u8 D_001A16E4[];
extern u8 D_001A1758[];
extern u8 D_00135D8C[];

s32 func_00106024(u8 *key3, u8 *entry, u8 *outBuf, u8 *outLen, u8 *outSum) {
    u8 sum = 0;

    if (entry == 0) {
        return 0;
    }
    if (entry[0] & 0x10) {
        u8 flags;
        s32 isKata;
        u8 nextCh;
        u8 totalLen;
        u8 subLen;
        u8 startIdx;
        u8 endIdx;
        u8 *src;
        s32 i;

        if (outBuf == 0 || outLen == 0 || outSum == 0) {
            return 0;
        }
        *outLen = 0;
        src = key3;
        totalLen = entry[0] & 0xF;
        flags = entry[(entry[0] & 0xF) + 1];
        isKata = flags & 0x80;
        subLen = flags & 0xF;
        for (i = 0; i < 3; i++) {
            if (key3[i] == 0) break;
            totalLen++;
        }
        nextCh = src[1];
        if ((flags & 0x40) == 0 && (flags & 0x20) == 0) {
            u8 *p = entry + (entry[0] & 0xF) + 2;
            u8 *dst = outBuf;
            while (*p >= 0x20) {
                *dst = *p;
                sum += *p;
                (*outLen)++;
                dst++;
                p++;
            }
            startIdx = totalLen - subLen;
            endIdx = totalLen;
            if (startIdx >= 3) {
                src = entry + startIdx - 2;
                nextCh = src[1];
            } else {
                src += startIdx;
            }
        } else if ((flags & 0x40) == 0 && (flags & 0x20) != 0) {
            startIdx = 0;
            endIdx = subLen;
        } else {
            startIdx = 0;
            endIdx = totalLen;
        }
        {
            u8 *tbl = isKata ? D_001A16E4 : D_001A1758;
            u8 k;
            for (k = startIdx; k < endIdx; k++, src++) {
                if (k == 2) {
                    nextCh = entry[1];
                } else if (k == 3) {
                    src = entry + 1;
                    nextCh = src[1];
                } else {
                    nextCh = src[1];
                }
                if (*src == 0xDE || *src == 0xDF) {
                    continue;
                }
                if (k == totalLen - 1) {
                    nextCh = 0;
                }
                {
                    u8 pair[2];
                    u8 idx = *src - 0xA6;
                    pair[0] = tbl[idx * 2];
                    pair[1] = tbl[idx * 2 + 1];
                    if (nextCh == 0xDE) {
                        if (isKata == 0 && *src == 0xB3) {
                            pair[0] = D_00135D8C[0];
                            pair[1] = D_00135D8C[1];
                        } else {
                            pair[1] += 1;
                        }
                    } else if (nextCh == 0xDF) {
                        pair[1] += 2;
                    }
                    func_001056C4(outBuf + *outLen, pair, 2);
                    *outLen += 2;
                    sum = sum + pair[0] + pair[1];
                }
            }
        }
        if ((flags & 0x40) == 0 && (flags & 0x20) != 0) {
            u8 *p = entry + (entry[0] & 0xF) + 2;
            u8 *dst = outBuf + *outLen;
            while (*p >= 0x20) {
                *dst = *p;
                sum += *p;
                (*outLen)++;
                dst++;
                p++;
            }
        }
        outBuf[*outLen] = 0;
    } else {
        u8 *p = entry + (entry[0] & 0xF) + 1;
        u32 i;
        if (*outLen != 0) {
            for (i = 0; i < *outLen; i++) {
                sum += *p++;
            }
        } else {
            while (*p >= 0x20) {
                (*outLen)++;
                sum += *p++;
            }
        }
    }
    *outSum = sum;
    return 1;
}

typedef struct W74G W74G; struct W74G { u8 h[4]; u8 p[3]; u8 d[0x35]; u8 *f; };
typedef struct W74H W74H; struct W74H { W74G e[2]; u8 pad; u8 n; };

s32 func_001066C4(W74H *a, u8 *buf) {
    u32 i;
    u32 j;
    s32 pos = 0;
    W74G *e;
    s32 len;
    u8 *s;

    for (i = 0; i < a->n; i++) {
        e = &a->e[i];
        for (j = 0;; j++) {
            if (!(j < 3)) break;
            if (e->p[j] == 0) break;
            if (buf) buf[pos] = e->p[j];
            pos++;
        }
        if (j >= 3) {
            s = e->f;
            if (s == 0) return -1;
            len = *s & 0xF;
            if (len != 0) {
                if (buf) func_001056C4(buf + pos, s + 1, len);
                pos += len;
            }
        }
    }
    if (buf) buf[pos] = 0;
    return pos;
}

typedef struct W6878 W6878;
struct W6878 {
    u8 b0;
    u8 p[3];
    u8 b4;
    u8 b5;
    u16 pad6;
    u8 f[4];
};

s32 func_00106878(W6878 **arr, u32 count, u8 *buf) {
    u32 i;
    u32 j;
    s32 pos;
    W6878 *e;
    u16 tag = 0;
    s32 len;
    u8 *s;

    pos = 0;
    for (i = 0; i < count; i++) {
        e = arr[i];
        if (e == 0) break;
        if (*((u8 *)e + 5) == ((u8 *)&tag)[1] && *((u8 *)e + 4) == ((u8 *)&tag)[0]) break;
        for (j = 0;; j++) {
            if (!(j < 3)) break;
            if (e->p[j] == 0) break;
            if (buf) buf[pos] = e->p[j];
            pos++;
        }
        if (j >= 3) {
            s = e->f;
            if (s == 0) return -1;
            len = *s & 0xF;
            if (len != 0) {
                if (buf) func_001056C4(buf + pos, s + 1, len);
                pos += len;
            }
        }
    }
    if (buf) buf[pos] = 0;
    return pos;
}
#endif
