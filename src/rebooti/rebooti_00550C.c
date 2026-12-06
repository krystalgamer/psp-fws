/* cflags[100]: -O2 -frename-registers */
#include "common.h"
#include "rebooti_decls.h"

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000550C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013628);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013634);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00005AF8);

s32 func_00005EE0(void)
{
    SceRebootFsDesc desc = D_0001388C;
    s32 ret;

    if (D_00015494 & 1)
        return 0;
    ret = func_0000CF24();
    if (ret != 0)
        return ret;
    ret = func_00005AF8(4, &desc);
    if (ret != 0)
        return ret;
    D_00015494 |= 1;
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013864);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001386C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013878);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013884);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001388C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00005F78);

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

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000138B4);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000138BC);

s32 func_0000611C(void)
{
    SceRebootFsDesc desc = D_000138BC;
    s32 ret;

    ret = func_0000CE94();
    if (ret < 0) {
        Kprintf("lfatfs.c:%s:register failed\n", "sceLfatfsEntry");
        return ret;
    }
    ret = func_00005AF8(2, &desc);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00006324);
#endif

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00006460);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000069D4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00006C28);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00006D10);
#endif

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00006E34);

s32 func_0000724C(s32 arg0) {
    SceIoIob *iob = (SceIoIob *)arg0;
    void *node = iob->i_private;
    void **prev;
    void **prev2;
    void *next;
    void *owner;
    UFatUnit *u;
    u32 buf[2];
    s32 ret;

    if (M2C_FIELD(node, s32 *, 0x50) != 0) {
        u = M2C_FIELD(node, UFatUnit **, 8);
        ret = func_000088A0(u);
        if (ret < 0)
            return ret;
        if (M2C_FIELD(u, s32 *, 0x58) != 0) {
            buf[0] = M2C_FIELD(u, u32 *, 0x5C);
            buf[1] = M2C_FIELD(u, u32 *, 0x60);
            func_000084F8(u, (M2C_FIELD(u, s32 *, 0x58) << M2C_FIELD(u, s32 *, 0x24)) + 0x1E8, buf, 8);
        }
        ret = func_0000917C(node, -1);
        if (ret < 0)
            return ret;
    }
    if (node != NULL) {
        owner = M2C_FIELD(node, void **, 8);
        next = M2C_FIELD(node, void **, 0);
        prev = M2C_FIELD(node, void ***, 4);
        M2C_FIELD(owner, s32 *, 8) = (s32) (M2C_FIELD(owner, s32 *, 8) - 1);
        if (next != NULL) {
            M2C_FIELD(next, void ***, 4) = prev;
        } else {
            D_00015478 = prev;
        }
        prev2 = M2C_FIELD(node, void ***, 4);
        if (prev2 != NULL) {
            *prev2 = next;
        } else {
            D_00015474 = next;
        }
        M2C_FIELD(node, void **, 0) = (void *) D_0001547C;
        D_0001547C = node;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_0001390C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013938);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000734C);
#endif

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00007428);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00007D00);

s32 func_00007E4C(void) {
    return 0;
}

s32 func_00007E54(void) {
    return 0;
}

void func_00007E5C(s32 *iob, const char *path, s32 flags, s32 mode) {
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

s32 func_000080C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    func_0000CE50();
    temp_s1 = func_00009630(arg0, arg1, arg2);
    func_0000CE50();
    return temp_s1;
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

s32 func_000081A8(struct Unk_func_000091C4_0 *arg0) {
    void **temp_a2;
    void **temp_v0;
    struct Unk_func_000091C4_temp_a0 *temp_a0;
    struct Unk_func_000091C4_temp_a1 *temp_a1;
    struct Unk_func_000091C4_temp_a3 *temp_a3;

    func_0000CE50();
    temp_a0 = arg0->unk10;
    if (temp_a0 != NULL) {
        temp_a3 = temp_a0->unk8;
        temp_a1 = temp_a0->unk0;
        temp_a2 = temp_a0->unk4;
        temp_a3->unk8 = (s32) (temp_a3->unk8 - 1);
        if (temp_a1 != NULL) {
            temp_a1->unk4 = temp_a2;
        } else {
            D_00015478 = temp_a2;
        }
        temp_v0 = temp_a0->unk4;
        if (temp_v0 != NULL) {
            *temp_v0 = temp_a1;
        } else {
            D_00015474 = temp_a1;
        }
        temp_a0->unk0 = (void *) D_0001547C;
        D_0001547C = temp_a0;
    }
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

s32 func_000083A0(void) {
    s32 temp_s0;

    temp_s0 = func_00007428();
    func_0000CE50();
    return temp_s0;
}

s32 func_000083CC(void) {
    s32 temp_s0;

    temp_s0 = func_00007D00();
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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000084F8);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000870C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000088A0);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008B28);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008BE0);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008C68);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00008FB0);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000917C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009284);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009490);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009630);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009A08);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009CCC);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009E0C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00009F84);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000A0C0);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000A894);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000ABEC);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000AF7C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B08C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B4C0);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B634);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000B85C);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BA18);
#endif

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BB44);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BD20);
#endif

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000BE00);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C2C0);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C3C8);
#endif

s32 func_0000C4D4(struct Unk_func_0000D694_0 *arg0) {
    return (arg0->unk2 << 8) | arg0->unk3;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C4E8);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013E68);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00013E88);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C594);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000C66C);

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

void func_0000C820(void *arg0, s32 arg1, u8 *arg2) {
    s32 temp_v1;
    u8 temp_a5;
    u8 temp_a6;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18C);
    memcpy(M2C_FIELD(arg0, u8 **, 0x1B8) + (arg1 * temp_v1), arg2, temp_v1);
    if (arg1 == 0) {
        temp_a5 = *arg2;
        temp_a6 = *M2C_FIELD(arg0, u8 **, 0x1B8);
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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000CADC);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000CBD8);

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
    func_0000D0EC((s32) &D_0001B9B8);
}

void func_0000CF04(void) {
    func_0000E190((s32) &D_0001B9B8);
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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D0EC);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D46C);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D634);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D728);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000D97C);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014570);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014590);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000145A4);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000DC64);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000DED8);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000E190);

INCLUDE_ASM("nonmatchings/rebooti_00550C", df_open_locked);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000E748);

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
    sceBzero(info, 0x44);
    info->unk10 = part->unk4;
    info->unk14 = part->unkC;
    info->unk18 = dev->pageSize;
    info->unk1C = dev->pageShift;
    return 0;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000EA00);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000EC78);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_000148FC);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000EDA8);

INCLUDE_RODATA("nonmatchings/rebooti_00550C", D_00014A2C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000EF84);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000F120);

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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000F324);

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
    if (part->unk0 == 0 || !(dev->state & 1))
        return 0x80010013;
    if (dev->state & 2)
        return 0x80010005;
    if (dev->state & 8)
        return 0x80010016;
    *page = part->unk8 + (u32)(iob->i_fpos >> dev->pageShift);
    return 0;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000F890);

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

s32 df_dclose(void *arg0) {
    Kprintf(D_00014CB8, "df_dclose", **M2C_FIELD(arg0, s32 ***, 8));
    return 0x8001B000;
}

s32 df_dread(void *arg0) {
    Kprintf(D_00014CB8, "df_dread", **M2C_FIELD(arg0, s32 ***, 8));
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
        func_0000D0EC((s32) &D_0001B9B8);
        var_v0 = 0;
        break;
    case 0x3D806:
        func_0000E190((s32) &D_0001B9B8);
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

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000FD20);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000FEBC);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0000FFDC);

s32 sceNandReadId(u8 *buf, s32 len) {
    s32 i;
    u8 v;

    *(volatile u32 *)0xBD101008 = 0x90;
    *(volatile u32 *)0xBD10100C = 0;
    for (i = 0; i < len; i++) {
        v = *(volatile u32 *)0xBD101300;
        if (buf != NULL) {
            buf[i] = v;
        }
    }
    *(volatile u32 *)0xBD101014 = 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000100C4);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000102AC);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00010488);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_0001056C);

s32 func_0001064C(void)
{
    D_000166B0[1] = 0;
    D_000166B0[2] = 0;
    D_000166B0[3] = 0;
    D_000166B0[4] = 0;
    D_000166B0[5] = 0;
    D_000166B0[6] = 0;
    D_000166B0[0] = 0;
    func_00012208();
    func_0001233C();
    *(volatile u32 *)0xBD101038 = 0x303;
    *(volatile u32 *)0xBD101004 &= ~0x80;
    if (*(volatile u32 *)0xBD101004 & 1) {
        func_0000FFDC(0);
        func_00010F6C();
    }
    return 0;
}

s32 func_000106E8(void) {
    return 0;
}

s32 func_000106F0(void) {
    return 0;
}

s32 func_000106F8(void) {
    func_00012208();
    func_0001233C();
    *(volatile u32 *)0xBD101038 = 0x303;
    *(volatile u32 *)0xBD101004 |= 0x80;
    return 0;
}

s32 sceNandSetWriteProtect(s32 protect) {
    u32 v = *(volatile u32 *)0xBD101004;
    s32 old = __builtin_allegrex_ext(v ^ 0x80, 7, 1);
    if (protect) {
        v &= ~0x80;
    } else {
        v |= 0x80;
    }
    *(volatile u32 *)0xBD101004 = v;
    return old;
}

s32 sceNandReadStatus(void) {
    u32 v;
    *(volatile u32 *)0xBD101008 = 0x70;
    v = *(volatile u32 *)0xBD101300;
    *(volatile u32 *)0xBD101014 = 1;
    return v & 0xFF;
}

s32 func_000107AC(s32 a0) {
    if (a0) {
        *(volatile u32 *)0xBD101004 |= 0x80;
    } else {
        *(volatile u32 *)0xBD101004 &= ~0x80;
    }
    return 0;
}

s32 func_000107E4(void) {
    return 0;
}

s32 sceNandReadPages(u32 ppn, void *user, void *spare, u32 len) {
    s32 ret = func_000100C4(ppn, user, spare, len, 0);
    if (spare == NULL && ret == 0x80230009) {
        ret = 0;
    }
    return ret;
}

s32 sceNandWritePages(u32 ppn, void *user, void *spare, u32 len) {
    s32 var_a4;

    var_a4 = (user == NULL) * 0x10;
    if (spare == NULL) {
        var_a4 |= 0x20;
    }
    return func_000102AC(ppn, user, spare, len, var_a4);
}

s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000100C4(ppn, user, spare, len, 0x20);
}

s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000102AC(ppn, user, spare, len, (user == NULL) ? 0x30 : 0x20);
}

s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000100C4(ppn, user, spare, len, 0x31);
}

s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000102AC(ppn, user, spare, len, 0x31);
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000108E8);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00010AD4);

#define NAND_DMA_STAT  (*(volatile u32 *)0xBD101028)
#define NAND_DMA_ECC   (*(volatile u32 *)0xBFF00800)
#define NAND_DMA_SPARE ((volatile u32 *)0xBFF00900) /* 3 words */
#define NAND_CACHE_PAGE(op, p) __asm__ volatile( \
    "cache " #op ", 0x0(%0)\n\tcache " #op ", 0x40(%0)\n\tcache " #op ", 0x80(%0)\n\tcache " #op ", 0xC0(%0)\n\t" \
    "cache " #op ", 0x100(%0)\n\tcache " #op ", 0x140(%0)\n\tcache " #op ", 0x180(%0)\n\tcache " #op ", 0x1C0(%0)" :: "r"(p))

s32 func_00010E20(s32 mode, void *user, void *spare) {
    s32 ret = 0;
    u32 sp[4];
    s32 i;
    u32 *src;
    u32 *dst;

    if (user != NULL) {
        src = (u32 *)0x9FF00000;
        NAND_CACHE_PAGE(0x19, src);
        dst = user;
        for (i = 0; i < 0x80; i++) {
            *dst++ = *src++;
        }
    }
    if (!(mode & 0x10)) {
        if (NAND_DMA_STAT != 0) {
            ret = 1;
        }
    }
    sp[0] = NAND_DMA_ECC;
    sp[1] = NAND_DMA_SPARE[0];
    sp[2] = NAND_DMA_SPARE[1];
    sp[3] = NAND_DMA_SPARE[2];
    if (!(mode & 0x20)) {
        if (sceNandCollectEcc((s32)&sp[1], (((u8 *)sp)[0xD] << 8 | ((u8 *)sp)[0xC]) & 0xFFF) == -3) {
            ret |= 2;
        }
    }
    if (spare != NULL) {
        if (mode & 1) {
            ((u32 *)spare)[0] = sp[0];
            ((u32 *)spare)[1] = sp[1];
            ((u32 *)spare)[2] = sp[2];
            ((u32 *)spare)[3] = sp[3];
        } else {
            ((u32 *)spare)[0] = sp[1];
            ((u32 *)spare)[1] = sp[2];
            ((u32 *)spare)[2] = sp[3];
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00010F6C);

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00011034);

s32 sceNandReadBlockWithRetry(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPages(ppn, user, spare, D_00016CF4.pagesPerBlock);
        if (ret >= 0) {
            break;
        }
    }
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 func_0001116C(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 retry;
    s32 ret;

    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
        retry = 0;
        do {
            ret = sceNandReadPages(ppn + i, D_000166CC, &D_000168CC, 1);
            if (ret < 0) {
                if (++retry >= 4) {
                    return ret;
                }
            }
            if (user != NULL && memcmp(D_000166CC, (u8 *)user + D_00016CF4.pageSize * i, D_00016CF4.pageSize) != 0) {
                return 0x80230006;
            }
            if (spare != NULL && memcmp(&D_000168CC, (u8 *)spare + i * 12, 8) != 0) {
                return 0x80230006;
            }
        } while (ret < 0);
    }
    return 0;
}

s32 sceNandEraseBlockWithRetry(u32 ppn) {
    s32 i;
    s32 ret;

    if (ppn % D_00016CF8 != 0) {
        return 0x80230008;
    }
    for (i = 0; i < 4; i++) {
        ret = func_00010488(ppn);
        if (ret >= 0) {
            return 0;
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_00011330);

s32 func_000113BC(u32 ppn) {
    s32 i;
    s32 retry;

    if (ppn % D_00016CF4.pagesPerBlock != 0) {
        return 0x80230008;
    }
    memset(D_000168D8, 0, 0x200);
    memset(&D_00016AD8, 0xFF, sizeof(D_00016AD8));
    D_00016AD8.blockStat = 0xF0;
    retry = 0;
    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
        do {
            if (sceNandWritePages(ppn + i, D_000168D8, &D_00016AD8, 1) >= 0) {
                break;
            }
            retry++;
        } while (retry < 4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/rebooti_00550C", func_000114C8);

s32 func_000115B4(void)
{
    s32 n = 0;
    s32 i;
    s32 ret;

    for (i = 0; i < (s32)D_00016CF4.totalBlocks; i++) {
        ret = func_00011648(i * D_00016CF4.pagesPerBlock);
        if (ret == 1)
            n++;
        if (ret < 0)
            return ret;
    }
    return n;
}

s32 func_00011648(u32 ppn)
{
    s32 bad = 0;
    u8 *spare = D_00016CE4;
    s32 ret;
    s32 i;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPagesRawAll(ppn, D_00016AE4, D_00016CE4, 1);
        if (ret >= 0) {
            if (spare[5] != 0xFF)
                bad = 1;
            return bad != 0;
        }
    }
    return ret;
}

s32 func_000116E4(void) {
    s32 i;
    s32 count = 0;
    s32 ret;

    for (i = 0; i < (s32)D_00016CF4.totalBlocks; i++) {
        ret = sceNandEraseBlockWithRetry(i * D_00016CF4.pagesPerBlock);
        if (ret < 0) {
            count++;
        }
        if (ret == 0x80230007) {
            count = 0x80230007;
            break;
        }
    }
    return count;
}

s32 func_0001177C(u32 ppn) {
    u8 user[32][0x200];
    u8 spare[32][0x10];
    s32 i;
    s32 j;
    s32 ret;

    if (ppn % D_00016CF4.pagesPerBlock != 0) {
        return 0x80230008;
    }
    ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandReadPagesRawAll(ppn, user, spare, D_00016CF4.pagesPerBlock);
    if (ret < 0) {
        return ret;
    }
    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
        for (j = 0; j < 0x200; j += 4) {
            if (*(u32 *)&user[i][j] != 0xFFFFFFFF) {
                return 0x80230004;
            }
        }
        for (j = 4; j < 0x10; j++) {
            if (spare[i][j] != 0xFF) {
                return 0x80230004;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        switch (i) {
        case 0:
            memset(user, 0, 0x4000);
            memset(spare, 0, 0x180);
            break;
        case 1:
            memset(user, 0xFF, 0x4000);
            memset(spare, 0xFF, 0x180);
            break;
        }
        ret = func_00011034(ppn, user, spare);
        if (ret < 0) {
            break;
        }
    }
    sceNandEraseBlockWithRetry(ppn);
    return ret;
}

s32 func_0001192C(void) {
    return D_00016CF4.pageSize;
}

s32 func_00011938(void) {
    return D_00016CF8;
}

s32 func_00011944(void) {
    return D_00016CFC;
}
