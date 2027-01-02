/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

#if FW_VERSION < 201
SceWlanQEnt *func_00000000(SceWlanSoftc *sc, u32 owner) {
    SceWlanQEnt *start = sc->poolNext;
    SceWlanQEnt *ret = NULL;
    SceWlanQEnt *p;

    sceKernelWaitSema(sc->poolSema, 1, NULL);
    if (start->inUse == 0) {
        ret = start;
        start->inUse = owner;
        p = start->link;
    } else {
        for (p = start->link; p != start; p = p->link) {
            if (p->inUse == 0) {
                ret = p;
                p->inUse = owner;
                break;
            }
        }
        if (p == start) {
            goto out;
        }
    }
    for (; p != start; p = p->link) {
        if (p->inUse == 0) {
            sc->poolNext = p;
            break;
        }
    }
out:
    sceKernelSignalSema(sc->poolSema, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", func_00000000);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/wlan", D_00018B44);

INCLUDE_RODATA("nonmatchings/wlan", D_00018B48);

INCLUDE_RODATA("nonmatchings/wlan", D_00018B60);

INCLUDE_RODATA("nonmatchings/wlan", D_00018B7C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018B94);

INCLUDE_RODATA("nonmatchings/wlan", D_00018BAC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018BC0);

INCLUDE_RODATA("nonmatchings/wlan", D_00018BD8);

INCLUDE_RODATA("nonmatchings/wlan", D_00018BEC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C08);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C20);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C38);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C58);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C6C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018C7C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018CA4);

INCLUDE_RODATA("nonmatchings/wlan", D_00018CB0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/wlan", D_00018CC8_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/wlan", D_00018CC8_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/wlan", D_00018CC8_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/wlan", D_00018CD8);

INCLUDE_RODATA("nonmatchings/wlan", D_00018DB8);

INCLUDE_RODATA("nonmatchings/wlan", D_00018DCC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018ECC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018EF4);

INCLUDE_RODATA("nonmatchings/wlan", D_00018F24);

INCLUDE_RODATA("nonmatchings/wlan", D_00018F28);

INCLUDE_RODATA("nonmatchings/wlan", D_00018F38);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/wlan", D_00018FD8_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/wlan", D_00018FD8_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/wlan", D_00018FD8_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/wlan", D_00018FDC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018FE0);

INCLUDE_RODATA("nonmatchings/wlan", D_00018FE4);

INCLUDE_RODATA("nonmatchings/wlan", D_00019024);

INCLUDE_RODATA("nonmatchings/wlan", D_0001902C);

INCLUDE_RODATA("nonmatchings/wlan", D_00019034);

INCLUDE_RODATA("nonmatchings/wlan", D_00019050);
#endif

INCLUDE_RODATA("nonmatchings/wlan", D_00018A00);

INCLUDE_RODATA("nonmatchings/wlan", D_00018A3C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018A48);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_000173B8);

INCLUDE_RODATA("nonmatchings/wlan", D_000173CC);

INCLUDE_RODATA("nonmatchings/wlan", D_000173F4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018A9C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018AB0);

INCLUDE_RODATA("nonmatchings/wlan", D_00018AD8);
#endif

INCLUDE_RODATA("nonmatchings/wlan", D_00018AEC);

#if FW_VERSION == 100
static inline void initPool(SceWlanSoftc *s, s32 stride, s32 count) {
    SceWlanQEnt *p;
    SceWlanQEnt *e;
    u8 *buf;
    s32 i;

    p = func_0000840C(s, count * (stride + sizeof(SceWlanQEnt)));
    s->pool = p;
    memset(p, 0, count * (stride + sizeof(SceWlanQEnt)));
    s->poolSema = sceKernelCreateSema("SceWlanPktPoolLock", 0x101, 1, 1, NULL);
    buf = (u8 *)s->pool + count * sizeof(SceWlanQEnt);
    e = s->pool;
    for (i = 0; i < count; i++) {
        e->inUse = 0;
        e->link = e + 1;
        e->buf = buf;
        buf += stride;
        e++;
    }
    (e - 1)->link = s->pool;
    s->poolStride = stride;
    s->poolCount = count;
    s->poolNext = s->pool;
}

static inline void initRing(SceWlanSoftc *s) {
    SceWlanRingEnt *r;
    u32 i;

    r = func_0000840C(s, 0x320);
    s->ring = r;
    for (i = 0; i < 99; i++) {
        r->flags = 0;
        r->unk2 = 0;
        r->next = r + 1;
        r++;
    }
    r->flags = 0;
    r->next = s->ring;
    r->unk2 = 0;
    s->ringHead = s->ring;
    s->ringHead->flags |= 2;
}

s32 sceWlanDevInit(void) {
    SceWlanSoftc *sc = NULL;
    SceUID vpl;
    u32 oldK1;
    s32 ret = 0;

    oldK1 = shiftK1();
    D_0002A0B4 = 0;
    D_0002A0B8 = 0;
    if (D_000191B0 != NULL) {
        ret = -1;
    } else {
        vpl = func_00006708(0xE000);
        if (vpl < 0) {
            ret = -1;
        } else {
            if (sceKernelAllocateVpl(vpl, sizeof(SceWlanSoftc), (void **)&sc, NULL) < 0) {
                sc = NULL;
            }
            if (sc == NULL) {
                ret = -1;
            } else {
                memset(sc, 0, sizeof(SceWlanSoftc));
                sc->vpl = vpl;
                sc->lock264 = sceKernelCreateSema("SceWlanMacIfLock", 0x101, 1, 1, NULL);
                sc->lock268 = sceKernelCreateSema("SceWlanMacSync", 1, 0, 1, NULL);
                sc->mbx = sceKernelCreateMbx("SceWlanMacMbx", 1, NULL);
                func_000065D4(&sc->q2A8);
                func_000065D4(&sc->q2B0);
                initPool(sc, 0x5EC, 20);
                sc->unk2B8 = func_0000840C(sc, 0x93A);
                initRing(sc);
                func_00000620(sc);
                func_000011AC(sc);
                sceKernelRegisterSysEventHandler(D_0001373C);
                D_000191B0 = sc;
            }
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
#define WLAN_SYSEVENT D_00013CEC
#else
#define WLAN_SYSEVENT D_0001373C
#endif
extern s32 D_0002A194;

extern s32 D_0002A198;

static inline void initPool(SceWlanSoftc *s, s32 stride, s32 count) {
    SceWlanQEnt *p;
    SceWlanQEnt *e;
    u8 *buf;
    s32 i;

    p = func_0000840C(s, count * (stride + sizeof(SceWlanQEnt)));
    s->pool = p;
    memset(p, 0, count * (stride + sizeof(SceWlanQEnt)));
    s->poolSema = sceKernelCreateSema("SceWlanPktPoolLock", 0x101, 1, 1, NULL);
    buf = (u8 *)s->pool + count * sizeof(SceWlanQEnt);
    e = s->pool;
    for (i = 0; i < count; i++) {
        e->inUse = 0;
        e->link = e + 1;
        e->buf = buf;
        buf += stride;
        e++;
    }
    (e - 1)->link = s->pool;
    s->poolStride = stride;
    s->poolCount = count;
    s->poolNext = s->pool;
}

static inline void initRing(SceWlanSoftc *s) {
    SceWlanRingEnt *r;
    u32 i;

    r = func_0000840C(s, 0x320);
    s->ring = r;
    for (i = 0; i < 99; i++) {
        r->flags = 0;
        r->unk2 = 0;
        r->next = r + 1;
        r++;
    }
    r->flags = 0;
    r->next = s->ring;
    r->unk2 = 0;
    s->ringHead = s->ring;
    s->ringHead->flags |= 2;
}

s32 func_00000620(SceWlanSoftc *sc);

s32 func_000011AC(SceWlanSoftc *sc);

s32 sceWlanDevInit(void) {
    SceWlanSoftc *sc = NULL;
    SceUID vpl;
    u32 oldK1;
    s32 ret = 0;

    oldK1 = shiftK1();
    D_0002A194 = 0;
    D_0002A198 = 0;
    if (D_000191B0 != NULL) {
        ret = -1;
    } else {
        #if FW_VERSION >= 150
        vpl = func_00006708(0xE800);
#else
        vpl = func_00006708(0xE000);
#endif
        if (vpl < 0) {
            ret = -1;
        } else {
            if (sceKernelAllocateVpl(vpl, sizeof(SceWlanSoftc), (void **)&sc, NULL) < 0) {
                sc = NULL;
            }
            if (sc == NULL) {
                ret = -1;
            } else {
                memset(sc, 0, sizeof(SceWlanSoftc));
#if FW_VERSION >= 150
                sc->unk2CC = 0x10000;
#endif
                sc->vpl = vpl;
                sc->lock264 = sceKernelCreateSema("SceWlanMacIfLock", 0x101, 1, 1, NULL);
                sc->lock268 = sceKernelCreateSema("SceWlanMacSync", 1, 0, 1, NULL);
#if FW_VERSION >= 150
                sc->mbx = sceKernelCreateMbx("SceWlanMac", 1, NULL);
#else
                sc->mbx = sceKernelCreateMbx("SceWlanMacMbx", 1, NULL);
#endif
                func_000065D4(&sc->q2A8);
                func_000065D4(&sc->q2B0);
                initPool(sc, 0x5EC, 20);
                sc->unk2B8 = func_0000840C(sc, 0x93A);
                initRing(sc);
#if FW_VERSION == 103
                sc->unk2CC = 0;
                sc->loweredPriority = 0;
#endif
                func_00000620(sc);
                func_000011AC(sc);
                sceKernelRegisterSysEventHandler(WLAN_SYSEVENT);
                D_000191B0 = sc;
            }
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevInit);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/wlan", func_000003C0);
#endif

#if FW_VERSION < 150
s32 func_00000330(SceWlanSoftc *sc) {
    SceWlanMac *mac;
    SceWlanQEnt *e;
    u8 *buf;
    s32 i;

    if ((sc->flags & 1) || (sc->flags & 8)) {
        func_00002818(sc);
        memset(&sc->bss, 0, sizeof(sc->bss));
        sc->flags &= ~1;
        sc->flags &= ~8;
        sc->unk254 = 0;
        sc->unk256 = 0;
    }
    if (sc->flags & 0x800) {
        mac = sc->mac;
        for (i = 0; i < mac->nAddrs; i++) {
            buf = (u8 *)mac->bss[i];
            sceKernelWaitSema(sc->poolSema, 1, NULL);
            e = &sc->pool[(buf - (u8 *)&sc->pool[sc->poolCount]) / sc->poolStride];
            if (e->buf == buf) {
                e->inUse = 0;
                sc->poolNext = e;
            }
            sceKernelSignalSema(sc->poolSema, 1);
        }
        func_000067B8(sc, mac->bss);
        sc->flags &= ~0x800;
        if (mac->gameStop != NULL)
            mac->gameStop(mac, 1);
        sc->flags &= ~0x100;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00000330(SceWlanSoftc *sc) {
    SceWlanMac *mac;
    SceWlanQEnt *e;
    u8 *buf;
    s32 i;

    if ((sc->flags & 1) || (sc->flags & 8)) {
        func_00002818(sc);
        memset(&sc->bss, 0, sizeof(sc->bss));
        sc->flags &= ~1;
        sc->flags &= ~8;
        sc->unk254 = 0;
        sc->unk256 = 0;
    }
    if (sc->flags & 0x800) {
        mac = sc->mac;
        for (i = 0; i < mac->nAddrs; i++) {
            buf = (u8 *)mac->bss[i];
            sceKernelWaitSema(sc->poolSema, 1, NULL);
            e = &sc->pool[(buf - (u8 *)&sc->pool[sc->poolCount]) / sc->poolStride];
            if (e->buf == buf) {
                e->inUse = 0;
                sc->poolNext = e;
            }
            sceKernelSignalSema(sc->poolSema, 1);
        }
        func_000067B8(sc, mac->bss);
        sc->flags &= ~0x800;
        if (mac->gameStop != NULL)
            mac->gameStop(mac, 1);
        sc->flags &= ~0x100;
    }
    sc->keyIndex = 0;
    for (i = 0; i < 4; i++) {
        __builtin_memset(&sc->keys[i], 0, sizeof(sc->keys[i]));
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00000330(SceWlanSoftc *sc) {
    SceWlanMac *mac;
    SceWlanQEnt *e;
    u8 *buf;
    s32 i;

    if ((sc->flags & 1) || (sc->flags & 8)) {
        func_00002818(sc);
        memset(&sc->bss, 0, sizeof(sc->bss));
        sc->flags &= ~1;
        sc->flags &= ~8;
        sc->unk254 = 0;
        sc->unk256 = 0;
    }
    if (sc->flags & 0x800) {
        mac = sc->mac;
        for (i = 0; i < mac->nAddrs; i++) {
            buf = (u8 *)mac->bss[i];
            sceKernelWaitSema(sc->poolSema, 1, NULL);
            e = &sc->pool[(buf - (u8 *)&sc->pool[sc->poolCount]) / sc->poolStride];
            if (e->buf == buf) {
                e->inUse = 0;
                sc->poolNext = e;
            }
            sceKernelSignalSema(sc->poolSema, 1);
        }
        func_000067B8(sc, mac->bss);
        sc->flags &= ~0x800;
        if (mac->gameStop != NULL)
            mac->gameStop(mac, 1);
        sc->flags &= ~0x100;
    }
    sc->keyIndex = 0;
    for (i = 0; i < 4; i++) {
        __builtin_memset(&sc->keys[i], 0, sizeof(sc->keys[i]));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00000330);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/wlan", func_000003E8);
#endif

#if FW_VERSION < 150
s32 func_00000620(SceWlanSoftc *sc) {
    SceWlanMac *mac;

    sc->unk90 = 6;
    sc->unk94 = 1;
    sc->unk98 = 2;
    sc->unk9C = 0;
    sc->unkA0 = 0x10;
    sc->unk178 = 0x63;
    sc->unk180 = 0x92A;
    sc->unk182 = 0x92A;
    sc->unk184 = 4;
    sc->unk17C = 1;
    sc->unk186 = 3;
    sc->unk188 = 100;
    sc->unk18A = 0;
    mac = func_00007F30(sc);
    if (mac == NULL)
        return -1;
    sceSysconSetWlanSwitchCallback(func_00001B5C, sc);
    sc->mac = mac;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000620(SceWlanSoftc *sc) {
    SceWlanMac *mac;

    sc->unk90 = 6;
    sc->unk94 = 1;
    sc->unk98 = 2;
    sc->unk9C = 0;
    sc->unkA0 = 0x10;
    sc->unk178 = 0x63;
    sc->unk180 = 0x92A;
    sc->unk182 = 0x92A;
    sc->unk184 = 4;
    sc->unk17C = 1;
    sc->unk186 = 3;
    sc->unk188 = 100;
    sc->unk18A = 0;
    mac = func_00006980(sc);
    if (mac == NULL)
        return -1;
    sceSysconSetWlanSwitchCallback(func_00001B5C, sc);
    sc->mac = mac;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_00000620);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002C5C(void *ifh);

void func_00002CD4(void *ifh);

void func_00003C68(void *ifh);

s32 func_0000055C(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    SceWlanEtherAddr addr;

    if (sc == NULL) {
        ret = 0x80410D0D;
        goto err;
    }
    if (sc->mac == NULL || (sc->mac->status & 1) == 0) {
        ret = 0x80410D0C;
        goto err;
    }
    if ((sc->flags & 0x200) == 0) {
        ret = 0x80410D0E;
        goto err;
    }
    if (sc->ifh != NULL) {
        ret = 0x80410D0F;
        goto err;
    }
    ret = sceNetCreateIfhandleEther(&sc->ifh);
    if (ret < 0) {
        ret = 0x80410D0D;
        goto err;
    }
    sceNetSetIfhandleOpt(&sc->ifh, sc);
    addr = sc->etherAddr;
    sc->ifhCb[0] = func_00002C5C;
    sc->ifhCb[1] = func_00002CD4;
    sc->ifhCb[2] = func_00003C68;
    sc->ifhCb[3] = func_00000874;
    ret = sceNetAttachIfhandleEther(&sc->ifh, &addr, "wlan");
    if (ret >= 0) {
        setK1(oldK1);
        return ret;
    }
err:
    sceWlanDevDetach();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_0001387C);

INCLUDE_RODATA("nonmatchings/wlan", D_00013888);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018B14);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018B20);
#endif

#if FW_VERSION == 100
void func_00002C5C(void *ifh);
void func_00002CD4(void *ifh);
void func_00003C68(void *ifh);

s32 sceWlanDevAttach(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    SceWlanEtherAddr addr;

    if (sc == NULL) {
        ret = 0x80410D0D;
        goto err;
    }
    if (sc->mac == NULL || (sc->mac->status & 1) == 0) {
        ret = 0x80410D0C;
        goto err;
    }
    if ((sc->flags & 0x200) == 0) {
        ret = 0x80410D0E;
        goto err;
    }
    if (sc->ifh != NULL) {
        ret = 0x80410D0F;
        goto err;
    }
    ret = sceNetCreateIfhandleEther(&sc->ifh);
    if (ret < 0) {
        ret = 0x80410D0D;
        goto err;
    }
    sceNetSetIfhandleOpt(&sc->ifh, sc);
    addr = sc->etherAddr;
    sc->ifhCb[0] = func_00002C5C;
    sc->ifhCb[1] = func_00002CD4;
    sc->ifhCb[2] = func_00003C68;
    sc->ifhCb[3] = func_00000874;
    ret = sceNetAttachIfhandleEther(&sc->ifh, &addr, "wlan");
    if (ret >= 0) {
        setK1(oldK1);
        return ret;
    }
err:
    sceWlanDevDetach();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002C5C(void *ifh);
void func_00002CD4(void *ifh);
void func_00003C68(void *ifh);

s32 sceWlanDevAttach(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    SceWlanEtherAddr addr;

    if (sc == NULL) {
        ret = 0x80410D0D;
        goto err;
    }
    if (sc->mac == NULL || (sc->mac->status & 1) == 0) {
        ret = (sc->switchState == 1) ? 0x80410D0E : 0x80410D0C;
        goto err;
    }
    if ((sc->flags & 0x200) == 0) {
        ret = 0x80410D0E;
        goto err;
    }
    if (sc->ifh != NULL) {
        ret = 0x80410D0F;
        goto err;
    }
    ret = sceNetCreateIfhandleEther(&sc->ifh);
    if (ret < 0) {
        ret = 0x80410D0D;
        goto err;
    }
    sceNetSetIfhandleOpt(&sc->ifh, sc);
    addr = sc->etherAddr;
    sc->ifhCb[0] = func_00002C5C;
    sc->ifhCb[1] = func_00002CD4;
    sc->ifhCb[2] = func_00003C68;
    sc->ifhCb[3] = func_00000874;
    ret = sceNetAttachIfhandleEther(&sc->ifh, &addr, "wlan");
    if (ret >= 0) {
        setK1(oldK1);
        return ret;
    }
err:
    sceWlanDevDetach();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevAttach);
#endif

#if FW_VERSION < 201
void sceWlanDevDetach(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    void **ifh = &sc->ifh;

    if (sc != NULL) {
        sceNetDetachIfhandleEther(ifh);
        sceNetDestroyIfhandleEther(ifh);
        sc->ifh = NULL;
    }
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 300
void sceWlanDevDetach(void) {
    s32 *temp_s1;
    struct Unk_D_000191B0 *temp_s0;
    u32 temp_s2;

    temp_s0 = D_000191B0;
    temp_s2 = shiftK1();
    temp_s1 = &temp_s0->unk184;
    if (temp_s0 != NULL) {
        sceNetDetachIfhandleEther(temp_s1);
        sceNetDestroyIfhandleEther(temp_s1);
        temp_s0->unk184 = 0;
    }
    setK1(temp_s2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void sceWlanDevDetach(void) {
    struct Unk_D_000191B0 *temp_s0;
    u32 temp_s2;
    u8 *temp_s1;

    temp_s0 = D_000191B0;
    temp_s2 = shiftK1();
    temp_s1 = (u8 *)&temp_s0->unk188;
    if (temp_s0 != NULL) {
        sceNetDetachIfhandleEther(temp_s1);
        sceNetDestroyIfhandleEther(temp_s1);
        temp_s0->unk188 = 0;
    }
    setK1(temp_s2);
}
#endif

#if FW_VERSION == 282
void sceWlanDevDetach(void) {
    u32 temp_s2;
    struct Unk_sceWlanDrv_driver_C9A8CAB7_temp_s0 *temp_s0;
    void *temp_s1;

    temp_s0 = D_000191B0;
    temp_s2 = shiftK1();
    temp_s1 = &temp_s0->unk188;
    if (temp_s0 != NULL) {
        sceNetDetachIfhandleEther(temp_s1);
        sceNetDestroyIfhandleEther(temp_s1);
        temp_s0->unk188 = 0;
    }
    setK1(temp_s2);
}
#endif

#if FW_VERSION < 271
s32 sceWlanDevGetMacAddr(SceWlanEtherAddr *addr) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (addr == NULL || (k1IsUserMode() && (s32)addr < 0))
        ret = 0x80410D13;
    else if (sc == NULL)
        ret = 0x80410D0D;
    else if (sc->mac == NULL || (sc->mac->status & 1) == 0)
        ret = 0x80410D0C;
    else if ((sc->flags & 0x200) == 0)
        ret = 0x80410D0E;
    else
        *addr = sc->etherAddr;
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevGetMacAddr);
#endif

#if FW_VERSION < 271
static __inline__ s32 wlanK1RangeOk(const void *p, u32 size)
{
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | size | ((u32)p + size)) >> 31) ^ 1;
}

s32 sceWlanGetEtherAddr(u8 *mac)
{
    u8 buf[8];
    u32 k1 = shiftK1Noreorder();
    s32 ret;

    if (wlanK1RangeOk(mac, 8)) {
        ret = sceIdStorageLookup(0x44, 0, buf, 6);
        if (ret == 0)
            __builtin_memcpy(mac, buf, 6);
        else
            __builtin_memset(mac, 0, 6);
    } else {
        ret = 0x80410D13;
    }
    setK1(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanGetEtherAddr);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/wlan", func_000009D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000008B4);

INCLUDE_ASM("nonmatchings/wlan", func_00000990);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_000134A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00000A6C);
#endif

#if FW_VERSION < 201
/* signal level (0..40) in percent, at least 1 */
static __inline__ u8 wlanRssiPercent(s16 v) {
    u8 r;

    if (v <= 0)
        r = 1;
    else if (v < 40)
        r = v * 100 / 40;
    else
        r = 100;
    return r;
}

/* ioctl of the network interface: checks the state and passes the request to the driver thread;
   err > 0: answered here, err < 0: refused */
void func_00000874(void *ifh, s32 cmd, SceWlanIfReq *req) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    s32 err = 0;
    u32 data = (u32) req;
    SceWlanMsg *msg = func_0000840C(sc, sizeof(SceWlanMsg));
    u32 flags = sc->flags;

    if (flags & 0x200) {
        switch (cmd) {
        case 2:
            cmd = 7;
            break;
        case 3:
            cmd = 8;
            break;
        default:
            err = 0x80410D05;
            break;
        case 0x32:
            if (flags & 4) {
                err = 0x80410D02;
            } else if (flags & 1) {
                err = 0x80410D01;
            } else if (flags & 8) {
                err = 0x80410D01;
            } else {
                cmd = 0x102;
            }
            break;
        case 0x33:
            cmd = 0x103;
            break;
        case 0x34:
            if (flags & 2) {
                err = 0x80410D03;
                req->u.scan.result = -2;
                break;
            }
            cmd = 2;
            break;
        case 0x35:
            cmd = 5;
            if (flags & 2) {
                err = 0x80410D03;
                req->u.join.result = -2;
                break;
            }
            if (flags & 4) {
                err = 0x80410D02;
                req->u.join.result = -3;
                break;
            }
            if (flags & 1) {
                err = 0x80410D01;
                req->u.join.result = -4;
                break;
            }
            if (flags & 8) {
                err = 0x80410D01;
                req->u.join.result = -5;
                break;
            }
            if (req->u.join.bss->bssType == 1) {
                if ((req->u.join.bss->unk3E & 3) != 1) {
                    err = 0x80410D04;
                    req->u.join.result = -0x65;
                }
            } else {
                if ((req->u.join.bss->unk3E & 3) != 2) {
                    err = 0x80410D04;
                    req->u.join.result = -0xC9;
                }
            }
#if FW_VERSION == 100
            if ((!(req->u.join.bss->unk3E & 0x10) && sc->unk18C != 0) ||
                ((req->u.join.bss->unk3E & 0x10) && sc->unk18C == 0)) {
                err = 0x80410D04;
                req->u.join.result = -6;
            }
#endif
            break;
        case 0x36:
            cmd = 3;
            if (flags & 2) {
                err = 0x80410D03;
                req->u.join.result = -2;
                break;
            }
            if (flags & 4) {
                err = 0x80410D02;
                req->u.join.result = -3;
                break;
            }
            if (flags & 1) {
                err = 0x80410D01;
                req->u.join.result = -4;
                break;
            }
            if (flags & 8) {
                err = 0x80410D01;
                req->u.join.result = -5;
                break;
            }
            if (req->u.join.bss->bssType == 1) {
                if ((req->u.join.bss->unk3E & 3) != 1) {
                    err = 0x80410D04;
                    req->u.join.result = -0x65;
                }
            } else {
                if ((req->u.join.bss->unk3E & 3) != 2) {
                    err = 0x80410D04;
                    req->u.join.result = -0xC9;
                }
            }
#if FW_VERSION == 100
            if ((!(req->u.join.bss->unk3E & 0x10) && sc->unk18C == 1) ||
                ((req->u.join.bss->unk3E & 0x10) && sc->unk18C != 1)) {
                err = 0x80410D04;
                req->u.join.result = -6;
            }
#endif
            break;
        case 0x37:
            if (!(sc->flags & 1) && !(sc->flags & 8)) {
                err = 0x80410D06;
            }
            cmd = 0x10C;
            break;
        case 0x38:
            cmd = (flags & 0x800) ? 0x301 : 4;
            if (!(sc->flags & 1) && !(sc->flags & 8)) {
                err = 0x80410D06;
                break;
            }
            if (sc->flags & 2) {
                err = 0x80410D03;
                req->u.value = -2;
                break;
            }
            if (sc->flags & 4) {
                err = 0x80410D02;
                req->u.value = -3;
                break;
            }
            break;
        case 0x39: {
            u8 rates[5] = { 0x00, 0x02, 0x04, 0x0B, 0x16 };
            SceWlanRingEnt *e;
            s16 n = 0;
            s16 sum = 0;

            req->u.stat.rssi = sc->unkA3;
            req->u.stat.rate = rates[sc->unk9C];
            for (e = sc->ringHead->next; e != sc->ringHead; e = e->next) {
                if (e->flags & 1) {
                    sum += e->unk2;
                    n++;
                }
            }
            if (n > 0) {
                sum /= n;
            } else {
                sum = 0;
            }
            req->u.stat.level = sum;
            req->u.stat.unk4 = sc->unk256;
            req->u.stat.percent = wlanRssiPercent(req->u.stat.level);
            err = 1;
            break;
        }
        case 0x3A:
            if (flags & 2) {
                req->u.value = 2;
            } else if (flags & 4) {
                req->u.value = 3;
            } else if (flags & 9) {
                req->u.value = 5;
            } else if (flags & 0x400) {
                req->u.value = 4;
            } else {
                req->u.value = 1;
            }
            err = 1;
            break;
        case 0x40:
            if (flags & 1) {
                err = 0x80410D01;
            } else if (flags & 8) {
                err = 0x80410D01;
            } else {
                cmd = 0x10A;
            }
            break;
        case 0x41:
            cmd = 0x10B;
            break;
        case 0x42:
            cmd = 0x10D;
            break;
        case 0x43:
            cmd = 0x10E;
            break;
        case 0x44:
            /* without bit 3 the command is passed on unchanged */
            if (flags & 1) {
                err = 0x80410D01;
            } else if (flags & 8) {
                cmd = 0x300;
            }
            break;
        /* the reserved commands and the two parameter commands come last in the source */
        case 0x3B:
        case 0x3C:
        case 0x3D:
            err = 0x80410D05;
            break;
        case 0x3E:
            data = (u32) req->u.param.data;
            switch (req->u.param.id) {
            default:
                err = 0x80410D05;
                break;
            case 1:
                cmd = 0x101;
                break;
            case 2:
                cmd = 0x110;
                break;
            case 3:
                cmd = 0x202;
                break;
            case 5:
                cmd = 0x215;
                break;
            case 6:
                cmd = 0x213;
                break;
            case 7:
                cmd = 0x211;
                break;
            case 8:
                cmd = 0x204;
                break;
            case 10:
                cmd = 0x400;
                break;
            }
            break;
        case 0x3F:
            data = (u32) req->u.param.data;
            switch (req->u.param.id) {
            default:
                err = 0x80410D05;
                break;
            case 2:
                cmd = 0x111;
                break;
            case 3:
                cmd = 0x201;
                break;
            case 5:
                cmd = 0x214;
                break;
            case 6:
                cmd = 0x212;
                break;
            case 7:
                cmd = 0x210;
                break;
            case 8:
                cmd = 0x203;
                break;
            case 9:
                cmd = 0x220;
                break;
            }
            break;
        }
    } else {
        err = 0x80410D0E;
#if FW_VERSION < 152
        goto end;
    }
end:
#else
    }
#endif
    if (err == 0) {
        msg->cmd = cmd;
        msg->data = data;
#if FW_VERSION >= 102
        msg->state = 0;
#endif
        sceKernelSendMbx(sc->mbx, msg);
    } else if (err > 0) {
        func_000067B8(sc, msg);
        sceNetSendIfEvent(ifh, 3, 0);
    } else {
        func_000067B8(sc, msg);
        sceNetSendIfEvent(ifh, 4, err);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/wlan", func_00000A08);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00000AE4);

INCLUDE_RODATA("nonmatchings/wlan", D_00018B3C);

INCLUDE_ASM("nonmatchings/wlan", func_00000BC0);
#endif

#if FW_VERSION < 152
s32 func_000011AC(SceWlanSoftc *sc) {
    s32 ret = -1;

    sc->thread = sceKernelCreateThread("SceWlanMac", func_00001118, 0x27, 0x800, 0x200001, NULL);
    if (sc->thread >= 0) {
        ret = sceKernelStartThread(sc->thread, 4, &sc);
        ret = (ret == 0) ? 0 : -1;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_000011AC(SceWlanSoftc *sc) {
    s32 ret = -1;

    sc->thread = sceKernelCreateThread("SceWlanMac", func_00001118, 0x27, 0x800, 0x200001, NULL);
    if (sc->thread >= 0) {
        ret = 0;
        if (sceKernelStartThread(sc->thread, 4, &sc) != 0) {
            ret = -1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_000011AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00000E7C(SceWlanSoftc *sc) {
    u16 buf[10];

    ((u32 *)buf)[0] = 0;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[3] = 0;
    ((u32 *)buf)[4] = 0;
    func_0000A98C(sc->mac, 0x201, buf);
    *(SceWlanEtherAddr16 *)&sc->etherAddr = *(SceWlanEtherAddr16 *)&buf[3];
    sc->unkA0 = func_0000310C();
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00000F1C(SceWlanSoftc *sc) {
    struct {
        u32 id;
        u32 len;
        void *ptr;
    } mib;
    u32 p10[2];
    u16 val20;
    u8 idByte;
    SceWlanU32x3 tbl;
    u8 buf40[0x10];
    u32 val50;
    u32 val54;
    u32 val58;
    s32 val; /* reused: rate setting, then the value length */
    s32 cur;

    if (sceIdStorageLookup(0x45, 2, &idByte, 1) < 0) {
        idByte = 0;
    }
    p10[0] = 0;
    p10[1] = 0;
    if (func_0000A98C(sc->mac, 0x107, p10) < 0) {
        return -1;
    }
    p10[0] = 1;
    p10[1] = 0;
    if (func_0000A98C(sc->mac, 0x107, p10) < 0) {
        return -1;
    }
    tbl = D_00018CC8;
    val50 = tbl.r[sc->unk98];
    if (func_0000A98C(sc->mac, 0x10B, &val50) < 0) {
        return -1;
    }
    val = 0xA;
    sc->unkA4 = val;
    sc->unkA2 = 7;
    sc->unkA3 = -32;
    buf40[1] = 7;
    if (func_0000A98C(sc->mac, 0x105, buf40) < 0) {
        return -1;
    }
    val54 = sc->unk9C;
    if (func_0000A98C(sc->mac, 0x103, &val54) < 0) {
        return -1;
    }
    cur = sc->unk182;
    val20 = cur;
    mib.id = 0x02010101;
    val = 2;
    mib.len = val;
    mib.ptr = &val20;
    if (func_0000A98C(sc->mac, 0x101, &mib) < 0) {
        return -1;
    }
    cur = sc->unk180;
    val20 = cur;
    mib.id = 0x02010104;
    mib.len = val;
    mib.ptr = &val20;
    if (func_0000A98C(sc->mac, 0x101, &mib) < 0) {
        return -1;
    }
    cur = sc->unk184;
    val20 = cur;
    mib.id = 0x02010102;
    mib.len = val;
    mib.ptr = &val20;
    if (func_0000A98C(sc->mac, 0x101, &mib) < 0) {
        return -1;
    }
    val58 = sc->unk178 & 0x1FF;
    func_0000A98C(sc->mac, 9, &val58);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00000F1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const SceWlanU32x3 D_00018CC8 = {{0, 1, 2}};
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/wlan", D_00018CC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000131C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
s32 func_000035B8(SceWlanSoftc *sc);
#endif

/* counts the transmit/receive events (the LED blinks on them) */
static __inline__ s32 nextCount(s32 n) {
    return n == -1 ? 0 : n + 1;
}

/* takes the "queued" mark off a message */
static __inline__ void wlanMsgClear(SceWlanMsg *msg) {
    s32 intr = sceKernelCpuSuspendIntr();

    msg->state &= ~1;
    sceKernelCpuResumeIntr(intr);
}

/* HAL command 0xC */
static __inline__ void wlanPowerMode(SceWlanSoftc *sc, s32 mode) {
    u16 v[1];

    v[0] = mode;
    func_0000A98C(sc->mac, 0xC, v);
}

/* reads the MAC address and the regulatory domain */
static __inline__ void wlanReadAddr(SceWlanSoftc *sc) {
    u8 buf[0x14] = { 0 };

    func_0000A98C(sc->mac, 0x201, buf);
    *(SceWlanEtherAddr16 *)&sc->etherAddr = *(SceWlanEtherAddr16 *)&buf[6];
    sc->unkA0 = func_0000310C();
}

/* enters a signal level into the ring and moves the head mark (bit 1) on */
static __inline__ void wlanRingPush(SceWlanSoftc *sc, s16 level) {
    SceWlanRingEnt *ent = sc->ringHead;

    sc->ringHead = ent->next;
    ent->unk2 = level;
    ent->flags = (ent->flags & ~2) | 1;
    sc->ringHead->flags |= 2;
}

/* gives a pool entry back, found by its data address */
static __inline__ void wlanFreeEnt(SceWlanSoftc *sc, u8 *buf) {
    SceWlanQEnt *e;

    sceKernelWaitSema(sc->poolSema, 1, NULL);
    e = &sc->pool[(buf - (u8 *)&sc->pool[sc->poolCount]) / sc->poolStride];
    if (e->buf == buf) {
        e->inUse = 0;
        sc->poolNext = e;
    }
    sceKernelSignalSema(sc->poolSema, 1);
}

static __inline__ s32 wlanReceive(SceWlanSoftc *sc, SceWlanMac *mac, s16 *rx) {
    s32 len;

    len = mac->rxRecv(mac, sc->unk2B8, 0x942, rx);
    sc->unk254 = rx[0];
    sc->unk256 = rx[1];
    wlanRingPush(sc, rx[0]);
    return len;
}

/* clock on, then the LED pattern */
static __inline__ void wlanLedStart(SceWlanMac *mac, u32 *pattern) {
    func_00009348(mac, 1);
    sceLedSetMode(1, 2, pattern);
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002C50(SceSize args, void *argp);

/* runs the chip initialisation in a thread of its own; negative: failed */
static inline s32 wlanChipInit(SceWlanSoftc *sc) {
    s32 ret;
    SceUID thread;

    thread = sceKernelCreateThread("SceWlanChipInit", func_00002C50, 0x78, 0x800, 0x200001, NULL);
    sc->thread264 = thread;
    ret = sceKernelStartThread(thread, 4, &sc);
    if (ret != 0)
        return -1;
    ret = sceKernelWaitThreadEnd(thread, NULL);
    if (ret == 0x800201AC)
        func_0000A98C(sc->mac, 0x80000002, NULL);
    sceKernelDeleteThread(thread);
    sc->thread264 = 0;
    return ret;
}

/* the driver thread: handles the messages of the interface, the power callbacks and the interrupt handler */
s32 func_00001118(SceSize args, void *argp) {
    SceWlanSoftc *sc = *(SceWlanSoftc **)argp;
    SceWlanMac *mac = sc->mac;
    s32 kick = 0;
    SceWlanMsg *msg;

    func_00001B5C(sceSysconGetWlanSwitch() != 0, sc);
    sc->running = 1;
    while (sc->running) {
        SceWlanMsg *rcv;

        sceKernelReceiveMbx(sc->mbx, &rcv, NULL);
        msg = rcv;
        /* suspended or about to be */
        if ((sc->flags & 0x1000) || (sc->flags & 0x2000)) {
            switch (msg->cmd) {
            case 0x80000001:
            case 0x80000002:
            case 0x80000005:
            case 0x80000006:
            case 0x80000007:
            case 0x80000008:
            case 0x80000009:
            case 0x8000000C:
            case 0x8000000D:
            case 0xC0000000:
                break;
            case 0x8000000A:
                sceNetSendIfEvent(&sc->ifh, 1, 0x80410D16);
                break;
            case 0x8000000B:
                sceNetSendIfEvent(&sc->ifh, 2, 0x80410D16);
                break;
            case 0x8000000E:
                func_000030AC(sc, msg->arg);
                sc->flags |= 0x1000;
                sc->flags &= ~0x2000;
                break;
            case 0x8000000F:
                func_000033A0(sc, msg->arg);
                sc->flags &= ~0x1000;
                break;
            case 0:
            default:
                sceNetSendIfEvent(&sc->ifh, 4, 0x80410D16);
                break;
            }
            if (msg->state & 2) {
                wlanMsgClear(msg);
            }
        } else {
            /* the cases are in the order of the original source (seen in its register numbering) */
            switch (msg->cmd) {
            case 0x80000001:
                if (!(sc->flags & 0x800) && sc->unk004 != 1) {
                    s16 rx[2];
                    s32 len;

                    sceLedSetMode(1, 2, s_ledActive);
                    len = mac->rxRecv != NULL ? wlanReceive(sc, mac, rx) : 0;
                    if (len != 0) {
                        u8 *p = (u8 *)sc->unk2B8;
                        u8 *q = p + 0x18;

                        len -= 0x18;
                        memmove(q, p + 0x10, 0xC);
                        func_00002F60(&sc->ifh, q, len, rx[0], rx[1]);
                    }
                }
                if (!(sc->flags & 0x800) && mac->gameStop != NULL)
                    mac->gameStop(mac, 1);
                break;
            case 0x80000002:
                if (sc->flags & 0x800) {
                    sceLedSetMode(1, 2, s_ledGame);
                    break;
                }
                if ((sc->flags & 0x40) && (sc->unk004 == 1 || mac->unk168 == 1)) {
                    sc->flags &= ~0x100;
                    func_00002DC4(sc);
                    break;
                }
                sceLedSetMode(1, 2, s_ledActive);
                while (1) {
                    SceWlanQEnt *e;

                    if (mac->unk168 == 1)
                        break;
                    e = func_000066A4(&sc->q2A8);

                    if (e == NULL)
                        break;
                    if (mac->txSend != NULL && mac->txSend(mac, e->buf, e->unkC) < 0) {
                        func_00006640(&sc->q2A8, e);
                        break;
                    }
                    sceKernelWaitSema(sc->poolSema, 1, NULL);
                    e->inUse = 0;
                    sc->poolNext = e;
                    sceKernelSignalSema(sc->poolSema, 1);
                }
                sc->flags &= ~0x100;
                kick = 1;
                break;
            case 0x80000006:
            case 0x80000007: {
                s32 intr = sceKernelCpuSuspendIntr();
                s32 cmd;

                cmd = msg->cmd;
                msg->state &= ~1;
                sceKernelCpuResumeIntr(intr);
                if (cmd == 0x80000006) {
                    if (sc->flags & 0x80) {
                        scePowerWlanDeactivate();
                        sc->flags &= ~0x80;
                    }
                    if (wlanChipInit(sc) < 0)
                        break;
                    func_00009678(sc->mac, 0);
                    sceLedSetMode(1, 0, 0);
                    sc->flags |= 0x200;
                } else {
                    if (sc->flags & 0x80) {
                        scePowerWlanDeactivate();
                        sc->flags &= ~0x80;
                    }
                    sc->flags &= ~0x200;
                    sceLedSetMode(1, 0, 0);
                    func_00006D74(mac);
                    func_00000330(sc);
                }
                break;
            }
            case 0x8000000A:
                if (sc->flags & 0x200) {
                    SceWlanMac *m = sc->mac;

                    if (!(sc->flags & 0x80)) {
                        scePowerWlanActivate();
                        sc->flags |= 0x80;
                        func_0000970C(m, 1);
                        sceLedSetMode(1, 2, s_ledActive);
                    }
                    sc->flags &= ~0x100;
                    if (m->gameStop != NULL)
                        m->gameStop(m, 1);
                    sc->unk004 = 2;
                    m->unk168 = 0;
                    sceNetSendIfEvent(&sc->ifh, 1, 0);
                } else {
                    sceNetSendIfEvent(&sc->ifh, 1, 0x80410D0C);
                }
                break;
            case 0x8000000B:
                if ((sc->flags & 0x200) && (sc->flags & 0x80)) {
                    SceWlanMac *m = sc->mac;

                    scePowerWlanDeactivate();
                    sc->flags &= ~0x80;
                    func_00009678(m, 1);
                }
                sceLedSetMode(1, 0, 0);
                sceNetSendIfEvent(&sc->ifh, 2, 0);
                break;
            case 0x80000005:
                if (sc->flags & 0x200) {
                    sc->flags &= ~0x200;
                    sceLedSetMode(1, 0, 0);
                    func_00006D74(mac);
                    if ((sc->flags & 1) || (sc->flags & 8)) {
                        func_00002818(sc);
                        memset(&sc->bss, 0, sizeof(sc->bss));
                        sc->flags &= ~1;
                        sc->flags &= ~8;
                        sc->unk254 = 0;
                        sc->unk256 = 0;
                    }
                    if (sc->flags & 0x800) {
                        SceWlanMac *m = sc->mac;
                        s32 i;

                        for (i = 0; i < m->nAddrs; i++)
                            wlanFreeEnt(sc, (u8 *)m->bss[i]);
                        func_000067B8(sc, m->bss);
                        sc->flags &= ~0x800;
                    }
                }
                if (sc->flags & 0x80) {
                    scePowerWlanDeactivate();
                    sc->flags &= ~0x80;
                }
                sc->running = 0;
                break;
            case 0x80000008:
                if (sc->flags & 0x800)
                    break;
                if (sc->flags & 0x40) {
                    wlanPowerMode(sc, 3);
                    sc->unk004 = 1;
                }
                break;
            case 0x80000009:
                if (sc->flags & 0x800)
                    break;
                if (sc->flags & 0x40) {
                    sc->unk004 = 2;
                    if (func_000066FC((s32 *)&sc->q2A8) != 0) {
                        SceWlanMsg *m = func_0000840C(sc, sizeof(SceWlanMsg));

                        __builtin_memset(m, 0, sizeof(*m));
                        m->cmd = 0x80000002;
                        sceKernelSendMbx(sc->mbx, m);
                    }
                }
                break;
            case 0xC0000000:
                if (sc->switchState != 0)
                    func_0000ABA0(mac);
                break;
            case 0x8000000C: {
                u8 rate[0x10];

                rate[1] = mac->unk150;
                func_0000A98C(sc->mac, 0x105, rate);
                break;
            }
            case 0x8000000D:
                wlanMsgClear(msg);
                kick = 1;
                break;
            case 2:
                sceLedSetMode(1, 2, s_ledActive);
                /* fallthrough */
            default: {
                s32 led;

                if (mac->status & 1) {
                    led = 0;
                    if (!(sc->flags & 0x80)) {
                        func_0000970C(mac, 1);
                        led = 1;
                    }
                    func_000037CC(sc, msg->cmd, (SceWlanCmdReq *) msg->data);
                    if (led) {
                        func_00009678(mac, 1);
                        sceLedSetMode(1, 0, 0);
                    }
                } else {
                    sceNetSendIfEvent(&sc->ifh, 4, 0x80410D0C);
                }
                break;
            }
            }
        }
        if (!(msg->state & 2))
            func_000067B8(sc, msg);
        if (kick) {
            func_00002DC4(sc);
            kick = 0;
        }
    }
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION < 150
/* the driver thread: handles the messages of the interface, the power callbacks and the interrupt handler */
s32 func_00001118(SceSize args, void *argp) {
    SceWlanSoftc *sc = *(SceWlanSoftc **)argp;
    SceWlanMac *mac = sc->mac;
    s32 count = 0;
    s32 kick = 0;
    SceWlanMsg *msg;

    func_00001B5C(sceSysconGetWlanSwitch() != 0, sc);
    sc->running = 1;
    while (sc->running) {
        SceWlanMsg *rcv;

        sceKernelReceiveMbx(sc->mbx, &rcv, NULL);
        msg = rcv;
        /* suspended or about to be */
        if ((sc->flags & 0x1000) || (sc->flags & 0x2000)) {
            switch (msg->cmd) {
            case 0x80000001:
            case 0x80000002:
            case 0x80000005:
            case 0x80000006:
            case 0x80000007:
            case 0x80000008:
            case 0x80000009:
            case 0x8000000C:
            case 0x8000000D:
            case 0xC0000000:
                break;
            case 0x8000000A:
                sceNetSendIfEvent(&sc->ifh, 1, 0x80410D16);
                break;
            case 0x8000000B:
                sceNetSendIfEvent(&sc->ifh, 2, 0x80410D16);
                break;
            case 0x8000000E:
                func_00003180(sc, msg->arg);
                sc->flags |= 0x1000;
                sc->flags &= ~0x2000;
                break;
            case 0x8000000F:
                func_0000345C(sc, msg->arg);
                sc->flags &= ~0x1000;
                break;
            case 0:
            default:
                sceNetSendIfEvent(&sc->ifh, 4, 0x80410D16);
                break;
            }
            if (msg->state & 2) {
                wlanMsgClear(msg);
            }
        } else {
            /* the cases are in the order of the original source (seen in its register numbering) */
            switch (msg->cmd) {
            case 0x80000001:
#if FW_VERSION == 100
                if (sc->flags & 0x800) {
                    if (mac->gameStop != NULL)
                        mac->gameStop(mac, 1);
                } else if (sc->unk004 != 1) {
#else
                if (!(sc->flags & 0x800) && sc->unk004 != 1) {
#endif
                    s16 rx[2];
                    s32 len;

                    if (count & 0x1F)
                        sceLedSetMode(1, 2, s_ledActive);
                    count = nextCount(count);
                    len = mac->rxRecv != NULL ? wlanReceive(sc, mac, rx) : 0;
                    if (len != 0) {
                        u8 *p = (u8 *)sc->unk2B8;
                        u8 *q = p + 0x18;

                        len -= 0x18;
                        memmove(q, p + 0x10, 0xC);
                        func_00002F60(&sc->ifh, q, len, rx[0], rx[1]);
                    }
                }
                if (!(sc->flags & 0x800) && mac->gameStop != NULL)
                    mac->gameStop(mac, 1);
                break;
            case 0x80000002:
                if (sc->flags & 0x800) {
                    sceLedSetMode(1, 2, s_ledGame);
#if FW_VERSION == 100
                    /* tested before it is cleared: reproduces the original source */
                    if (sc->flags & 0x100)
                        sc->flags &= ~0x100;
#endif
                    break;
                }
                if ((sc->flags & 0x40) && (sc->unk004 == 1 || mac->unk168 == 1)) {
                    sc->flags &= ~0x100;
                    func_00002DC4(sc);
                    break;
                }
                if (count & 0x1F)
                    sceLedSetMode(1, 2, s_ledActive);
                count = nextCount(count);
                while (1) {
                    SceWlanQEnt *e;

                    if (mac->unk168 == 1)
                        break;
                    e = func_000066A4(&sc->q2A8);

                    if (e == NULL)
                        break;
                    if (mac->txSend != NULL && mac->txSend(mac, e->buf, e->unkC) < 0) {
                        func_00006640(&sc->q2A8, e);
                        break;
                    }
                    sceKernelWaitSema(sc->poolSema, 1, NULL);
                    e->inUse = 0;
                    sc->poolNext = e;
                    sceKernelSignalSema(sc->poolSema, 1);
                }
                sc->flags &= ~0x100;
                kick = 1;
                break;
            case 0xC0000000:
                func_0000ABA0(mac);
                break;
            case 0x80000006:
            case 0x80000007: {
                s32 intr = sceKernelCpuSuspendIntr();
                s32 cmd;

                cmd = msg->cmd;
                msg->state &= ~1;
                sceKernelCpuResumeIntr(intr);
                if (cmd == 0x80000006) {
#if FW_VERSION >= 103
                    sc->unk2CC = sceKernelSetAlarm(7000000, (s32) func_000035B8, sc);
                    sc->loweredPriority = 1;
#endif
#if FW_VERSION >= 102
                    sceKernelChangeThreadPriority(0, 0x78);
                    sceKernelDelayThread(1);
#endif
#if FW_VERSION >= 103
                    sc->flags &= 0x2000;
#else
                    sc->flags = 0;
#endif
                    if (func_00006B04(mac) < 0)
                        break;
                    if (mac->reset(mac) < 0)
                        break;
                    wlanReadAddr(sc);
                    if (func_00000F1C(sc) < 0)
                        break;
#if FW_VERSION >= 103
                    sc->loweredPriority = 0;
#endif
#if FW_VERSION >= 102
                    sceKernelChangeThreadPriority(0, 0x27);
#endif
#if FW_VERSION >= 103
                    sceKernelDelayThread(1);
                    if (sc->unk2CC != 0) {
                        sceKernelCancelAlarm(sc->unk2CC);
                        sc->unk2CC = 0;
                    }
#endif
                    func_00009284(sc->mac, 0);
                    sceLedSetMode(1, 0, 0);
                    sc->flags |= 0x200;
#if FW_VERSION < 103
                    scePowerWlanDeactivate();
#endif
                } else {
#if FW_VERSION >= 103
                    if (sc->flags & 0x80)
#endif
                        scePowerWlanDeactivate();
                    sc->flags &= ~0x80;
                    sc->flags &= ~0x200;
                    sceLedSetMode(1, 0, 0);
                    func_00006D74(mac);
                    func_00000330(sc);
                }
                break;
            }
            case 0x8000000A:
                if (sc->flags & 0x200) {
                    SceWlanMac *m = sc->mac;

#if FW_VERSION >= 103
                    if (!(sc->flags & 0x80))
                        scePowerWlanActivate();
#endif
                    wlanLedStart(m, s_ledActive);
                    sc->flags |= 0x80;
                    sc->flags &= ~0x100;
                    if (m->gameStop != NULL)
                        m->gameStop(m, 1);
#if FW_VERSION >= 102
                    sc->unk004 = 2;
                    m->unk168 = 0;
#endif
                    sceNetSendIfEvent(&sc->ifh, 1, 0);
#if FW_VERSION < 103
                    scePowerWlanActivate();
#endif
                } else {
                    sceNetSendIfEvent(&sc->ifh, 1, 0x80410D0C);
                }
                break;
            case 0x8000000B:
#if FW_VERSION >= 103
                if ((sc->flags & 0x200) && (sc->flags & 0x80)) {
                    SceWlanMac *m = sc->mac;

                    sceLedSetMode(1, 0, 0);
                    func_00009284(m, 1);
                    scePowerWlanDeactivate();
                }
#else
                if ((sc->flags & 0x200) && (sc->flags & 0x80))
                    func_00009284(sc->mac, 1);
                sceLedSetMode(1, 0, 0);
#endif
                sc->flags &= ~0x80;
                sceNetSendIfEvent(&sc->ifh, 2, 0);
#if FW_VERSION < 103
                scePowerWlanDeactivate();
#endif
                break;
            case 0x80000005:
                if (sc->flags & 0x200) {
                    sc->flags &= ~0x200;
                    sceLedSetMode(1, 0, 0);
                    func_00006D74(mac);
                    if ((sc->flags & 1) || (sc->flags & 8)) {
                        func_00002818(sc);
                        memset(&sc->bss, 0, sizeof(sc->bss));
                        sc->flags &= ~1;
                        sc->flags &= ~8;
                        sc->unk254 = 0;
                        sc->unk256 = 0;
                    }
                    if (sc->flags & 0x800) {
                        SceWlanMac *m = sc->mac;
                        s32 i;

                        for (i = 0; i < m->nAddrs; i++)
                            wlanFreeEnt(sc, (u8 *)m->bss[i]);
                        func_000067B8(sc, m->bss);
                        sc->flags &= ~0x800;
                    }
                }
#if FW_VERSION >= 103
                if (sc->flags & 0x80)
#endif
                    scePowerWlanDeactivate();
                sc->running = 0;
                break;
            case 0x80000008:
                if (sc->flags & 0x800)
                    break;
                if (sc->flags & 0x40) {
                    wlanPowerMode(sc, 3);
                    sc->unk004 = 1;
                }
                break;
            case 0x80000009:
                if (sc->flags & 0x800)
                    break;
                if (sc->flags & 0x40) {
                    sc->unk004 = 2;
                    if (func_000066FC((s32 *)&sc->q2A8) != 0) {
                        SceWlanMsg *m = func_0000840C(sc, sizeof(SceWlanMsg));

                        __builtin_memset(m, 0, sizeof(*m));
                        m->cmd = 0x80000002;
                        sceKernelSendMbx(sc->mbx, m);
                    }
                }
                break;
            case 0x8000000C: {
                u8 rate[0x10];

                rate[1] = mac->unk150;
                func_0000A98C(sc->mac, 0x105, rate);
                break;
            }
            case 0x8000000D:
                wlanMsgClear(msg);
                kick = 1;
                break;
            case 2:
                sceLedSetMode(1, 2, s_ledActive);
                /* fallthrough */
            default: {
                s32 led;

#if FW_VERSION >= 103
                if (mac->status & 1)
#endif
                {
                    led = 0;
                    if (!(sc->flags & 0x80)) {
                        func_00009348(mac, 1);
                        led = 1;
                    }
                    func_000037CC(sc, msg->cmd, (SceWlanCmdReq *) msg->data);
                    if (led) {
                        func_00009284(mac, 1);
                        sceLedSetMode(1, 0, 0);
                    }
                }
#if FW_VERSION >= 103
                else {
                    sceNetSendIfEvent(&sc->ifh, 4, 0x80410D0C);
                }
#endif
                break;
            }
            }
        }
        if (!(msg->state & 2))
            func_000067B8(sc, msg);
        if (kick) {
            func_00002DC4(sc);
            kick = 0;
        }
    }
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000368C(SceWlanSoftc *sc);

void func_00001B5C(s32 state, SceWlanSoftc *sc)
{
    if (state == 0) {
        s32 uid;
        sc->switchState = 0;
        uid = sceKernelSetAlarm(0x186A00, func_0000368C, sc);
        if (uid != 0)
            sc->unk2BC = uid;
        if (sc->ifh != NULL)
            sceNetFlagIfEvent(&sc->ifh, 4, 0);
        return;
    }
    sc->switchState = 1;
    if (sc->unk2BC != 0) {
        sceKernelCancelAlarm(sc->unk2BC);
        sc->unk2BC = 0;
    }
    if (sc->ifh != NULL) {
        sceNetFlagIfEvent(&sc->ifh, 3, 0);
    }
    {
        s32 intr = sceKernelCpuSuspendIntr();
        D_0002A060.cmd = 0x80000006;
        if ((D_0002A060.state & 1) == 0) {
            D_0002A060.state = 3;
            sceKernelSendMbx(sc->mbx, &D_0002A060);
        }
        sceKernelCpuResumeIntr(intr);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000368C(SceWlanSoftc *sc);

void func_00001B5C(s32 state, SceWlanSoftc *sc)
{
    if (sc->flags & 0x2000)
        return;
    if (state == 0) {
        s32 uid;
        sc->switchState = 0;
        uid = sceKernelSetAlarm(0x186A00, func_0000368C, sc);
        if (uid != 0)
            sc->unk2BC = uid;
        if (sc->ifh != NULL)
            sceNetFlagIfEvent(&sc->ifh, 4, 0);
        return;
    }
    sc->switchState = 1;
    if (sc->unk2BC != 0) {
        sceKernelCancelAlarm(sc->unk2BC);
        sc->unk2BC = 0;
    }
    if (sc->ifh != NULL) {
        sceNetFlagIfEvent(&sc->ifh, 3, 0);
    }
    {
        s32 intr = sceKernelCpuSuspendIntr();
        D_0002A820.cmd = 0x80000006;
        if ((D_0002A820.state & 1) == 0) {
            D_0002A820.state = 3;
            sceKernelSendMbx(sc->mbx, &D_0002A820);
        }
        sceKernelCpuResumeIntr(intr);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00001B5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000122C);

INCLUDE_ASM("nonmatchings/wlan", func_00001468);

INCLUDE_ASM("nonmatchings/wlan", func_000026F8);
#else
void func_00002818(SceWlanSoftc *sc) {
    SceWlanQEnt *e;

    while ((e = func_000066A4(&sc->q2A8)) != NULL) {
        sceKernelWaitSema(sc->poolSema, 1, NULL);
        e->inUse = 0;
        sc->poolNext = e;
        sceKernelSignalSema(sc->poolSema, 1);
    }
    while ((e = func_000066A4(&sc->q2B0)) != NULL) {
        sceKernelWaitSema(sc->poolSema, 1, NULL);
        e->inUse = 0;
        sc->poolNext = e;
        sceKernelSignalSema(sc->poolSema, 1);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00002818);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000021C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000028D0);
#endif

#if FW_VERSION < 103
s32 sceWlanSetWakeUp(s32 enable, SceWlanWakeUp *param)
{
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;
    u32 oldK1 = shiftK1Noreorder();

    if (wlanK1RangeOk(param, sizeof(SceWlanWakeUp))) {
        __builtin_memset(&D_0002A038, 0, sizeof(SceWlanWakeUp));
        if (enable != 0) {
            D_0002A038 = *param;
            sc->flags |= 0x4000;
        } else {
            sc->flags &= ~0x4000;
        }
    } else {
        ret = (s32)0x80000103;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/wlan", sceWlanSetWakeUp);

INCLUDE_ASM("nonmatchings/wlan", sceWlanSetHostDiscover);
#endif

#if FW_VERSION < 150
s32 sceWlanDevSetGPIO(u32 pin, s32 val) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 set[4];
    u32 dir[4];

    if (pin >= 8) {
        ret = 0x800001FE;
    } else {
        if ((sc->flags & 0x80) == 0)
            func_00009348(sc->mac, 1);
        dir[0] = pin;
        dir[1] = 1;
        func_0000A98C(sc->mac, 0x206, dir);
        set[0] = pin;
        set[1] = (val == 1);
        ret = func_0000A98C(sc->mac, 0x208, set);
        if ((sc->flags & 0x80) == 0)
            func_00009284(sc->mac, 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceWlanDevSetGPIO(u32 pin, s32 val) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 set[4];
    u32 dir[4];

    if (pin >= 8) {
        ret = 0x800001FE;
    } else {
        if ((sc->flags & 0x80) == 0)
            func_0000970C(sc->mac, 1);
        dir[0] = pin;
        dir[1] = 1;
        func_0000A98C(sc->mac, 0x206, dir);
        set[0] = pin;
        set[1] = (val == 1);
        ret = func_0000A98C(sc->mac, 0x208, set);
        if ((sc->flags & 0x80) == 0)
            func_00009678(sc->mac, 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevSetGPIO);
#endif

#if FW_VERSION < 150
s32 sceWlanDevGetStateGPIO(u32 pin) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 buf[2];

    if (pin >= 8) {
        ret = -1;
    } else {
        buf[0] = pin;
        if ((sc->flags & 0x80) == 0)
            func_00009348(sc->mac, 1);
        ret = func_0000A98C(sc->mac, 0x209, buf);
        if ((sc->flags & 0x80) == 0)
            func_00009284(sc->mac, 1);
        if (ret == 0)
            ret = (buf[1] == 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceWlanDevGetStateGPIO(u32 pin) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 buf[2];

    if (pin >= 8) {
        ret = -1;
    } else {
        buf[0] = pin;
        if ((sc->flags & 0x80) == 0)
            func_0000970C(sc->mac, 1);
        ret = func_0000A98C(sc->mac, 0x209, buf);
        if ((sc->flags & 0x80) == 0)
            func_00009678(sc->mac, 1);
        if (ret == 0)
            ret = (buf[1] == 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevGetStateGPIO);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_00002D78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void sendResumeMsg1EC8(u32 val) {
    SceWlanSoftc *sc = D_000191B0;
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002A858;

    msg->cmd = 0x8000000F;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = val;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}

s32 func_00001EC8(s32 ev_id, char *ev_name, void *param, s32 *result) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;

    switch (ev_id) {
    case 0x100:
        if (sc->flags & 0x4000) {
            *((SceWlanSysEventParam *)param)->busy |= 0x10;
        } else {
            *((SceWlanSysEventParam *)param)->busy &= ~0x10;
        }
        D_0002A7F4 = (sceSysconIsLowBattery() != 0);
        ret = 0;
        break;
    case 0x400:
        if (sc->ifh != NULL) {
            sceNetFlagIfEvent(&sc->ifh, 7, 0);
        }
        if (sc->flags & 9) {
            sceKernelSetAlarm(1000000, func_000037A4, &D_0002A7F4);
        } else {
            ret = func_000036EC(D_0002A7F4);
        }
        break;
    case 0x402: {
        s32 r = (sc->flags & 0x1000) ? 0 : (s32)0x80000021;
        ret = r;
        break;
    }
    case 0x4000:
        break;
    case 0x10000:
        ret = 0;
        break;
    case 0x100000: {
        u32 *p = ((SceWlanSysEventParam *)param)->resume;
        func_00008394();
        func_00008424(sc->mac);
        if (p[1] & 2) {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 9, 0);
            }
            sendResumeMsg1EC8(1);
        } else {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 8, 0);
            }
            sendResumeMsg1EC8(0);
        }
        ret = 0;
        break;
    }
    case 0x100002: {
        s32 r = (sc->flags & 0x1000) ? (s32)0x80000021 : 0;
        ret = r;
        break;
    }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_00001EC8);
#endif

#if FW_VERSION < 103
s32 func_00003708(u32 *arg);

static inline void sendResumeMsg1F9C(u32 val) {
    SceWlanSoftc *sc = D_000191B0;
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002A098;

    msg->cmd = 0x8000000F;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = val;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}

s32 func_00001F9C(s32 ev_id, char *ev_name, void *param, s32 *result) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;

    switch (ev_id) {
    case 0x100:
        if (sc->flags & 0x4000) {
            *((SceWlanSysEventParam *)param)->busy |= 0x10;
        } else {
            *((SceWlanSysEventParam *)param)->busy &= ~0x10;
        }
        D_0002A034 = (sceSysconIsLowBattery() != 0);
        ret = 0;
        break;
    case 0x400:
        if (sc->ifh != NULL) {
            sceNetFlagIfEvent(&sc->ifh, 7, 0);
        }
        if (sc->flags & 9) {
            sceKernelSetAlarm(1000000, func_00003708, &D_0002A034);
        } else {
            SceWlanSoftc *sc2 = D_000191B0;
            u32 v = D_0002A034;
            s32 intr;
            SceWlanMsg *msg;

            sc2->flags |= 0x2000;
            intr = sceKernelCpuSuspendIntr();
            msg = &D_0002A098;
            msg->cmd = 0x8000000E;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                msg->arg = v;
                sceKernelSendMbx(sc2->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        break;
    case 0x402: {
        s32 r = (sc->flags & 0x1000) ? 0 : (s32)0x80000021;
        ret = r;
        break;
    }
    case 0x4000:
        break;
    case 0x10000:
        ret = 0;
        break;
    case 0x100000: {
        u32 *p = ((SceWlanSysEventParam *)param)->resume;
        func_00008394();
        func_00008424(sc->mac);
        if (p[1] & 2) {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 9, 0);
            }
            sendResumeMsg1F9C(1);
        } else {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 8, 0);
            }
            sendResumeMsg1F9C(0);
        }
        ret = 0;
        break;
    }
    case 0x100002: {
        s32 r = (sc->flags & 0x1000) ? (s32)0x80000021 : 0;
        ret = r;
        break;
    }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
/* back to the driver thread's normal priority */
static inline void restorePriority(SceWlanSoftc *sc) {
    if (sc->loweredPriority != 0) {
        sceKernelChangeThreadPriority(sc->thread, 0x27);
        sc->loweredPriority = 0;
    }
}

static inline void sendResumeMsg1F9C(u32 val) {
    SceWlanSoftc *sc = D_000191B0;
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002A098;

    msg->cmd = 0x8000000F;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = val;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}

s32 func_00003678(u32 *arg);

s32 func_00001F9C(s32 ev_id, char *ev_name, void *param, s32 *result) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;

    switch (ev_id) {
    case 0x100:
        if (sc->flags & 0x4000) {
            *((SceWlanSysEventParam *)param)->busy |= 0x10;
        } else {
            *((SceWlanSysEventParam *)param)->busy &= ~0x10;
        }
        D_0002A034 = (sceSysconIsLowBattery() != 0);
        ret = 0;
        break;
    case 0x400:
        if (sc->ifh != NULL) {
            sceNetFlagIfEvent(&sc->ifh, 7, 0);
        }
        if (sc->flags & 9) {
            sceKernelSetAlarm(1000000, func_00003678, &D_0002A034);
        } else {
            SceWlanSoftc *sc2 = D_000191B0;
            u32 v = D_0002A034;
            s32 intr;
            SceWlanMsg *msg;

            sc2->flags |= 0x2000;
            restorePriority(sc2);
            intr = sceKernelCpuSuspendIntr();
            msg = &D_0002A098;
            msg->cmd = 0x8000000E;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                msg->arg = v;
                sceKernelSendMbx(sc2->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        break;
    case 0x402: {
        s32 r = (sc->flags & 0x1000) ? 0 : (s32)0x80000021;
        ret = r;
        break;
    }
    case 0x4000:
        break;
    case 0x10000:
        ret = 0;
        break;
    case 0x100000: {
        u32 *p = ((SceWlanSysEventParam *)param)->resume;
        func_00008394();
        func_00008424(sc->mac);
        if (p[1] & 2) {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 9, 0);
            }
            sendResumeMsg1F9C(1);
        } else {
            if (sc->ifh != NULL) {
                sceNetFlagIfEvent(&sc->ifh, 8, 0);
            }
            sendResumeMsg1F9C(0);
        }
        ret = 0;
        break;
    }
    case 0x100002: {
        s32 r = (sc->flags & 0x1000) ? (s32)0x80000021 : 0;
        ret = r;
        break;
    }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
void func_0000227C(SceWlanSoftc250 *arg0) {
    sceKernelWaitSema(arg0->lock264, 1, NULL);
}

void func_000022A0(SceWlanSoftc250 *arg0) {
    sceKernelSignalSema(arg0->lock264, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000022C0(SceWlanSoftc250 *arg0) {
    sceKernelWaitSema(arg0->lock174, 1, NULL);
}
#endif

#if FW_VERSION < 201
void func_000022C0(SceWlanSoftc250 *arg0) {
    sceKernelWaitSema(arg0->lock268, 1, NULL);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000022E4(SceWlanSoftc250 *arg0) {
    sceKernelSignalSema(arg0->lock174, 1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00003448(SceWlanSoftc250 *arg0) {
    s32 temp_v0;

    if (arg0->unk1D8 == 0) {
        ((SceWlanStats7 *)&D_0002E3AC)->w[0] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[1] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[2] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[3] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[4] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[5] = 0;
        ((SceWlanStats7 *)&D_0002E3AC)->w[6] = 0;
        temp_v0 = sceKernelSetAlarm(0x30D40U, (s32) &func_00003F08, arg0);
        if (temp_v0 < 0) {
            arg0->unk1D8 = 0;
        } else {
            arg0->unk1D8 = temp_v0;
            arg0->unk1DC = &D_0002E3AC;
        }
    }
    arg0->unk1E0 = 0;
}

void func_000034CC(SceWlanSoftc250 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk1D8;
    if (temp_v1 != 0) {
        sceKernelCancelAlarm(temp_v1);
        arg0->unk1D8 = 0;
        (s32)arg0->unk1DC = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_000022E4(SceWlanSoftc250 *arg0) {
    sceKernelSignalSema(arg0->lock268, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002188(SceWlanSoftc250 *arg0) {
    sceKernelWaitSema(arg0->mbx26C, 1, NULL);
}

void func_000021AC(SceWlanSoftc250 *arg0) {
    sceKernelSignalSema(arg0->mbx26C, 1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00002E78);
#endif

#if FW_VERSION >= 300
void func_00003114(struct Unk_func_00003114_0 *arg0) {
    sceKernelWaitSema(arg0->lock170, 1, NULL);
}
#endif

#if FW_VERSION == 282
void func_00003114(struct Unk_func_00003114_0 *arg0) {
    sceKernelWaitSema(arg0->unk174, 1, NULL);
}
#endif

#if FW_VERSION >= 300
void func_00003138(struct Unk_func_00003114_0 *arg0) {
    sceKernelSignalSema(arg0->lock170, 1);
}
#endif

#if FW_VERSION == 282
void func_00003138(struct Unk_func_00003114_0 *arg0) {
    sceKernelSignalSema(arg0->unk174, 1);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/wlan", func_00003158);
#endif

#if FW_VERSION == 282
void func_00003158(struct Unk_func_00003158_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk1DC == 0) {
        D_0001925C.unk0 = 0;
        D_0001925C.unk4 = 0;
        D_0001925C.unk8 = 0;
        D_0001925C.unkC = 0;
        D_0001925C.unk10 = 0;
        D_0001925C.unk14 = 0;
        D_0001925C.unk18 = 0;
        temp_v0 = sceKernelSetAlarm(0x30D40U, (s32) func_00003CE0, arg0);
        if (temp_v0 < 0) {
            arg0->unk1DC = 0;
        } else {
            arg0->unk1DC = temp_v0;
            arg0->unk1E0 = &D_0001925C;
        }
    }
    arg0->unk1E4 = 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/wlan", func_000031DC);
#endif

#if FW_VERSION == 282
void func_000031DC(struct Unk_func_000031DC_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk1DC;
    if (temp_v1 != 0) {
        sceKernelCancelAlarm(temp_v1);
        arg0->unk1DC = 0;
        arg0->unk1E0 = 0;
    }
}
#endif

u8 func_0000321C(s16 v) {
    if (v <= 0)
        return 1;
    if (v >= 40)
        return 100;
    return v * 100 / 40;
}

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/wlan", func_00003200);

s32 func_00003304(struct Unk_func_00003304_0 *arg0) {
    s32 temp_a0;
    s32 temp_a3;
    s32 var_s0;
    SceWlanQEnt *temp_a1;
    SceWlanQEnt *var_v1;
    temp_a0 = sceKernelCpuSuspendIntr();
    temp_a1 = arg0->unk140;
    var_v1 = (SceWlanQEnt *)(temp_a1->link);
    var_s0 = temp_a1->inUse == 0;
    if (var_v1 != temp_a1) {
        do {
            temp_a3 = var_v1->inUse;
            var_v1 = (SceWlanQEnt *)(var_v1->link);
            var_s0 += temp_a3 == 0;
        } while (var_v1 != temp_a1);
    }
    sceKernelCpuResumeIntr(temp_a0);
    return var_s0;
}

INCLUDE_ASM("nonmatchings/wlan", func_00003374);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/wlan", func_00002E2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00002350(SceWlanSoftc250 *obj, s32 arg1) {
    s32 temp_a3;
    SceWlanQEnt *temp_a2;

    sceKernelWaitSema(obj->poolSema, 1, NULL);
    temp_a3 = (s32)obj->pool;
    temp_a2 = (SceWlanQEnt *)(temp_a3 + (((s32) (arg1 - (temp_a3 + (obj->poolCount * 0x14))) / (s32) obj->poolStride) * 0x14));
    if ((s32)temp_a2->buf == arg1) {
        temp_a2->inUse = 0;
        obj->poolNext = temp_a2;
    }
    sceKernelSignalSema(obj->poolSema, 1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000035F4(SceWlanSoftc250 *arg0) {
    s32 temp_a2;
    s32 var_s0;
    SceWlanQEnt *temp_a0;
    SceWlanQEnt *var_v1;
    sceKernelWaitSema(arg0->poolSema, 1, NULL);
    temp_a0 = (SceWlanQEnt *)(arg0->poolNext);
    var_v1 = (SceWlanQEnt *)(temp_a0->link);
    var_s0 = temp_a0->inUse == 0;
    if (var_v1 != temp_a0) {
        do {
            temp_a2 = var_v1->inUse;
            var_v1 = (SceWlanQEnt *)(var_v1->link);
            var_s0 += temp_a2 == 0;
        } while (var_v1 != temp_a0);
    }
    sceKernelSignalSema(arg0->poolSema, 1);
    return var_s0;
}

void func_00003664(SceWlanSoftc250 *arg0) {
    SceWlanQEnt *temp_a0;
    SceWlanQEnt *var_v1;
    sceKernelWaitSema(arg0->poolSema, 1, NULL);
    temp_a0 = (SceWlanQEnt *)(arg0->poolNext);
    if (temp_a0->inUse != 0) {
        temp_a0->inUse = 0;
    }
    var_v1 = (SceWlanQEnt *)(temp_a0->link);
    if (var_v1 != temp_a0) {
        do {
            if (var_v1->inUse != 0) {
                var_v1->inUse = 0;
            }
            var_v1 = (SceWlanQEnt *)(var_v1->link);
        } while (var_v1 != temp_a0);
    }
    sceKernelSignalSema(arg0->poolSema, 1);
}
#endif

#if FW_VERSION < 201
void func_00002350(SceWlanSoftc *obj, s32 arg1) {
    s32 temp_a3;
    SceWlanQEnt *temp_a2;

    sceKernelWaitSema(obj->poolSema, 1, NULL);
    temp_a3 = (s32)obj->pool;
    temp_a2 = (SceWlanQEnt *)(temp_a3 + (((s32) (arg1 - (temp_a3 + (obj->poolCount * 0x14))) / (s32) obj->poolStride) * 0x14));
    if ((s32)temp_a2->buf == arg1) {
        temp_a2->inUse = 0;
        obj->poolNext = temp_a2;
    }
    sceKernelSignalSema(obj->poolSema, 1);
}
#endif

#if FW_VERSION < 282
void func_000023EC(SceWlanSoftc *arg0) {
    SceWlanRingEnt *temp_v1;
    SceWlanRingEnt *var_v0;
    temp_v1 = arg0->ringHead;
    var_v0 = temp_v1->next;
    if (var_v0 != temp_v1) {
        do {
            var_v0->flags = 0;
            var_v0->unk2 = 0;
            var_v0 = var_v0->next;
        } while (var_v0 != temp_v1);
    }
    temp_v1->flags = (u16) (temp_v1->flags | 2);
}
#endif

#if FW_VERSION == 282
void func_00003268(struct Unk_func_00003268_0 *arg0, s32 arg1) {
    s32 temp_a3;
    struct Unk_func_00003268_temp_a2 *temp_a2;

    sceKernelWaitSema(arg0->unk134, 1, NULL);
    temp_a3 = arg0->unk140;
    temp_a2 = temp_a3 + (((s32) (arg1 - (temp_a3 + (arg0->unk13C * 0x14))) / (s32) arg0->unk138) * 0x14);
    if (temp_a2->unk10 == arg1) {
        temp_a2->unk0 = 0;
        arg0->unk144 = temp_a2;
    }
    sceKernelSignalSema(arg0->unk134, 1);
}

s32 func_00003304(struct Unk_func_00003304_0 *arg0) {
    s32 temp_a2;
    s32 var_s0;
    struct Unk_func_00003304_temp_a0 *temp_a0;
    struct Unk_func_00003304_var_v1 *var_v1;

    sceKernelWaitSema(arg0->unk134, 1, NULL);
    temp_a0 = arg0->unk144;
    var_v1 = temp_a0->unk4;
    var_s0 = temp_a0->unk0 == 0;
    if (var_v1 != temp_a0) {
        do {
            temp_a2 = var_v1->unk0;
            var_v1 = var_v1->unk4;
            var_s0 += temp_a2 == 0;
        } while (var_v1 != temp_a0);
    }
    sceKernelSignalSema(arg0->unk134, 1);
    return var_s0;
}

void func_00003374(struct Unk_func_00003374_0 *arg0) {
    struct Unk_func_00003374_temp_a0 *temp_a0;
    struct Unk_func_00003374_var_v1 *var_v1;

    sceKernelWaitSema(arg0->unk134, 1, NULL);
    temp_a0 = arg0->unk144;
    if (temp_a0->unk0 != 0) {
        temp_a0->unk0 = 0;
    }
    var_v1 = temp_a0->unk4;
    if (var_v1 != temp_a0) {
        do {
            if (var_v1->unk0 != 0) {
                var_v1->unk0 = 0;
            }
            var_v1 = var_v1->unk4;
        } while (var_v1 != temp_a0);
    }
    sceKernelSignalSema(arg0->unk134, 1);
}
#endif

#if FW_VERSION >= 300
void func_000033E4(struct Unk_func_000033E4_0 *arg0) {
    SceWlanRingEnt *temp_v1;
    SceWlanRingEnt *var_v0;
    temp_v1 = arg0->ringHead282;
    var_v0 = temp_v1->next;
    if (var_v0 != temp_v1) {
        do {
            var_v0->flags = 0;
            var_v0->unk2 = 0;
            var_v0 = var_v0->next;
        } while (var_v0 != temp_v1);
    }
    temp_v1->flags = (u16) (temp_v1->flags | 2);
}
#endif

#if FW_VERSION == 282
void func_000033E4(struct Unk_func_000033E4_0 *arg0) {
    struct Unk_func_000033E4_temp_v1 *temp_v1;
    struct Unk_func_000033E4_var_v0 *var_v0;

    temp_v1 = arg0->unk15C;
    var_v0 = temp_v1->unk4;
    if (var_v0 != temp_v1) {
        do {
            var_v0->unk0 = 0;
            var_v0->unk2 = 0;
            var_v0 = var_v0->unk4;
        } while (var_v0 != temp_v1);
    }
    temp_v1->unk0 = (u16) (temp_v1->unk0 | 2);
}
#endif

#if FW_VERSION < 150
s32 sceWlanDevEnd(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    SceWlanMsg msg;
    SceUID vpl;
    SceWlanMac *mac;

    if (sc != NULL) {
        vpl = sc->vpl;
        sceKernelUnregisterSysEventHandler(D_0001373C);
        if (sc->thread > 0) {
            msg.cmd = 0x80000005;
            msg.state = 2;
            sceKernelSendMbx(sc->mbx, &msg);
            sceKernelWaitThreadEnd(sc->thread, NULL);
        }
        mac = sc->mac;
        if (mac != NULL)
            func_0000806C(mac);
        func_000067B8(sc, sc->ring);
        func_000067B8(sc, sc->unk2B8);
        func_000065E4(&sc->q2A8);
        func_000065E4(&sc->q2B0);
        sceKernelDeleteSema(sc->poolSema);
        func_000067B8(sc, sc->pool);
        sceKernelDeleteSema(sc->lock264);
        sceKernelDeleteSema(sc->lock268);
        sceKernelDeleteMbx(sc->mbx);
        sceKernelFreeVpl(vpl, sc);
        func_00006738(vpl);
    }
    D_000191B0 = NULL;
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceWlanDevEnd(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    SceWlanMsg msg;
    SceUID vpl;
    SceWlanMac *mac;

    if (sc != NULL) {
        vpl = sc->vpl;
        sceKernelUnregisterSysEventHandler(D_00013CEC);
        if (sc->thread > 0) {
            msg.cmd = 0x80000005;
            msg.state = 2;
            sceKernelSendMbx(sc->mbx, &msg);
            sceKernelWaitThreadEnd(sc->thread, NULL);
        }
        mac = sc->mac;
        if (mac != NULL)
            func_0000806C(mac);
        func_000067B8(sc, sc->ring);
        func_000067B8(sc, sc->unk2B8);
        func_000065E4(&sc->q2A8);
        func_000065E4(&sc->q2B0);
        sceKernelDeleteSema(sc->poolSema);
        func_000067B8(sc, sc->pool);
        sceKernelDeleteSema(sc->lock264);
        sceKernelDeleteSema(sc->lock268);
        sceKernelDeleteMbx(sc->mbx);
        sceKernelFreeVpl(vpl, sc);
        func_00006738(vpl);
    }
    D_000191B0 = NULL;
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevEnd);
#endif

s32 module_reboot_before(void) {
    sceWlanDevEnd();
    return 0;
}

#if FW_VERSION < 282
s32 sceWlanDevIsPowerOn(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (sc->mac != NULL && (sc->mac->status & 1))
        ret = 1;
    else
        ret = 0;
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevIsPowerOn);
#endif

#if FW_VERSION < 282
s32 sceWlanDevIsGameMode(void) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (sc->flags & 0x800)
        ret = 1;
    else
        ret = 0;
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDevIsGameMode);
#endif

#if FW_VERSION < 271
s32 sceWlanGPPrevEstablishActive(void *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)arg < 0)
        ret = 0x80410D13;
    else
        ret = func_000060FC(sc, arg);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanGPPrevEstablishActive);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_6D5C839E);
#endif

#if FW_VERSION < 150
s32 sceWlanGPSend(s32 arg0, void *buf, u32 size) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && ((((u32)buf | size | ((u32)buf + size)) >> 31) ^ 1) == 0)
        ret = 0x80410D13;
    else
        func_00006258(sc, arg0, buf, size);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceWlanGPSend(s32 arg0, void *buf, u32 size) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && ((((u32)buf | size | ((u32)buf + size)) >> 31) ^ 1) == 0)
        ret = 0x80410D13;
    else
        ret = func_00006278(sc, arg0, buf, size);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/wlan", sceWlanGPSend);
#endif

#if FW_VERSION < 150
s32 sceWlanGPRecv(s32 arg0, void *buf, u32 size, s32 *out) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && ((((u32)buf | size | ((u32)buf + size)) >> 31) ^ 1) == 0) || (k1IsUserMode() && (s32)out < 0))
        ret = 0x80410D13;
    else
        func_00006300(sc, arg0, buf, size, out);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceWlanGPRecv(s32 arg0, void *buf, u32 size, s32 *out) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && ((((u32)buf | size | ((u32)buf + size)) >> 31) ^ 1) == 0) || (k1IsUserMode() && (s32)out < 0))
        ret = 0x80410D13;
    else
        ret = func_00006338(sc, arg0, buf, size, out);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/wlan", sceWlanGPRecv);
#endif

#if FW_VERSION < 282
s32 sceWlanGPRegisterCallback(SceUID cb) {
    SceWlanSoftc *sc = D_000191B0;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (cb <= 0)
        ret = 0x80410D13;
    else if (sc->gpCallback > 0)
        ret = 0x80410D81;
    else
        sc->gpCallback = cb;
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanGPRegisterCallback);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceWlanGPUnRegisterCallback(void) {
    s32 temp_v1;
    struct Unk_D_000191B0 *temp_s1;
    u32 temp_s0;

    temp_s1 = D_000191B0;
    temp_s0 = shiftK1();
    temp_v1 = temp_s1->gpCallback1CC;
    if (temp_v1 > 0) {
        sceKernelCancelCallback(temp_v1);
        temp_s1->gpCallback1CC = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceWlanGPUnRegisterCallback(void) {
    s32 temp_v1;
    struct Unk_D_000191B0 *temp_s1;
    u32 temp_s0;

    temp_s1 = D_000191B0;
    temp_s0 = shiftK1();
    temp_v1 = temp_s1->gpCallback2C4;
    if (temp_v1 > 0) {
        sceKernelCancelCallback(temp_v1);
        temp_s1->gpCallback2C4 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceWlanGPUnRegisterCallback(void) {
    s32 temp_v1;
    struct Unk_D_000191B0 *temp_s1;
    u32 temp_s0;

    temp_s1 = D_000191B0;
    temp_s0 = shiftK1();
    temp_v1 = temp_s1->gpCallback2C0;
    if (temp_v1 > 0) {
        sceKernelCancelCallback(temp_v1);
        temp_s1->gpCallback2C0 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 sceWlanGPUnRegisterCallback(void) {
    s32 temp_v1;
    struct Unk_D_000191B0 *temp_s1;
    u32 temp_s0;

    temp_s1 = D_000191B0;
    temp_s0 = shiftK1();
    temp_v1 = temp_s1->gpCallback1C8;
    if (temp_v1 > 0) {
        sceKernelCancelCallback(temp_v1);
        temp_s1->gpCallback1C8 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 sceWlanGPUnRegisterCallback(void) {
    s32 temp_v1;
    u32 temp_s0;
    struct Unk_sceWlanDrv_driver_4C7F62E0_temp_s1 *temp_s1;

    temp_s1 = D_000191B0;
    temp_s0 = shiftK1();
    temp_v1 = temp_s1->unk1CC;
    if (temp_v1 > 0) {
        sceKernelCancelCallback(temp_v1);
        temp_s1->unk1CC = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION < 271
s32 sceWlanDrv_driver_81579D36(void *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)arg < 0)
        ret = 0x80410D13;
    else
        ret = func_00006194(sc, arg);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_81579D36);
#endif

s32 sceWlanDrv_driver_5BAA1FE5(s32 arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret = func_00017E04(sc, arg);

    setK1(oldK1);
    return ret;
}

#if FW_VERSION < 271
s32 sceWlanDrv_driver_4C14BACA(void *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)arg < 0)
        ret = 0x80410D13;
    else
        ret = func_00006458(sc, arg);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_4C14BACA);
#endif

#if FW_VERSION < 271
s32 sceWlanDrv_driver_2D0FAE4E(void *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)arg < 0)
        ret = 0x80410D13;
    else
        ret = func_000064F0(sc, arg);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_2D0FAE4E);
#endif

#if FW_VERSION < 271
s32 sceWlanDrv_driver_56F467CA(void *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)arg < 0)
        ret = 0x80410D13;
    else
        ret = func_00006574(sc, arg);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_56F467CA);
#endif

#if FW_VERSION >= 300
s32 sceWlanGetSwitchState(void) {
    return D_000191B0->gpCallback1CC == 1;
}
#endif

#if FW_VERSION < 282
s32 sceWlanGetSwitchState(void) {
    return D_000191B0->switchState == 1;
}
#endif

#if FW_VERSION == 282
s32 sceWlanGetSwitchState(void) {
    return D_000191B0->unk1D0 == 1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000390C);
#endif

#if FW_VERSION < 150
s32 func_00003A20(SceWlanSoftc *sc) {
    u16 buf[10];

    ((u32 *)buf)[0] = 0;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[3] = 0;
    ((u32 *)buf)[4] = 0;
    func_0000A98C(sc->mac, 0x201, buf);
    *(SceWlanEtherAddr16 *)&sc->etherAddr = *(SceWlanEtherAddr16 *)&buf[3];
    sc->unkA0 = func_0000310C();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00003A20);
#endif

s32 func_00003A88(u16 *p) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_00018A3C[i] == *p)
            break;
    }
    return (i < 5) ? i : 5;
}

u8 func_00003AC0(s32 i, s32 j) {
    return D_00018A48[i][j];
}

static inline s32 wlanChanIdx(u16 *p) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_00018A3C[i] == *p)
            break;
    }
    return (i < 5) ? i : 5;
}

s32 func_00003AE4(u16 *p, s32 ch) {
    s32 i;

    for (i = 0; i < 14; i++) {
        if (D_00018A48[wlanChanIdx(p)][i] == ch)
            break;
    }
    return i < 14;
}

u32 func_00003B60(s32 i) {
    return D_00018A00[i];
}

u32 func_00003B78(u32 v) {
    u32 i;

    for (i = 1; i < 15; i++) {
        if (D_00018A00[i] == v)
            break;
    }
    return i;
}

#if FW_VERSION < 201
s32 func_00002B40(SceWlanSoftc *sc) {
    SceWlanMsg *msg = func_0000840C(sc, sizeof(SceWlanMsg));

    msg->cmd = 0x80000008;
#if FW_VERSION >= 102
    msg->state = 0;
#endif
    sceKernelSendMbx(sc->mbx, msg);
    return 0;
}

s32 func_00002B84(SceWlanSoftc *sc) {
    SceWlanMsg *msg = func_0000840C(sc, sizeof(SceWlanMsg));

    msg->cmd = 0x80000009;
#if FW_VERSION >= 102
    msg->state = 0;
#endif
    sceKernelSendMbx(sc->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002BC8(SceWlanSoftc250 *arg0, s32 arg1) {
    if (arg1 != 1) {

    } else if (arg0->unk280 != 0) {
        sceNetFlagIfEvent(((u8 *)arg0) + 0x280, 5, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00002BC8(SceWlanSoftc250 *arg0, s32 arg1) {
    if (arg1 != 1) {

    } else if ((s32)arg0->ifh100 != 0) {
        sceNetFlagIfEvent(((u8 *)arg0) + 0x27C, 5, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 sceWlanSetWakeUp(void) {
    s32 ret;
    u32 oldK1 = shiftK1();

    ret = 0x80000003;
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceWlanSetWakeUp(void) {
    return 0x80000003;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/wlan", func_0000367C);
#endif

s32 sceWlanDrv_driver_40B0AA4A(void) {
    u32 req;
    u32 oldK1 = shiftK1();
    s32 ret = sceSysconGetWakeUpReq(&req);

    if (ret >= 0 && (req & 3) == 2)
        ret = 1;
    setK1(oldK1);
    return ret;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceWlanDrv_driver_8D5F551B(u32 val) {
    SceWlanSoftc *sc = D_000191B0;

    if (val & 0xFF000000)
        return 0x80410D81;
    sc->unk2CC = val;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", sceWlanDrv_driver_8D5F551B);
#else
void func_00002C5C(void *ifh) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    SceWlanMsg *msg = func_00008440(sc, sizeof(SceWlanMsg));

    if (msg == NULL) {
        sceNetSendIfEvent(ifh, 4, 0x80410D12);
        return;
    }
    msg->cmd = 0x8000000A;
#if FW_VERSION >= 102
    msg->state = 0;
#endif
    sceKernelSendMbx(sc->mbx, msg);
}

void func_00002CD4(void *ifh) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    SceWlanMsg *msg = func_00008440(sc, sizeof(SceWlanMsg));

    if (msg == NULL) {
        sceNetSendIfEvent(ifh, 4, 0x80410D12);
        return;
    }
    msg->cmd = 0x8000000B;
#if FW_VERSION >= 102
    msg->state = 0;
#endif
    sceKernelSendMbx(sc->mbx, msg);
}
#endif

#if FW_VERSION >= 300
void sceWlanSetFirm(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000B24C((s32)D_000191B0->mac282, arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 282
void sceWlanSetFirm(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000B24C(D_000191B0->unk184, arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 150
void func_00003C68(void *ifh) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002A07C;

    msg->cmd = 0x8000000D;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003C68(void *ifh) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002A83C;

    msg->cmd = 0x8000000D;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00003C68(void *ifh) {
    SceWlanSoftc *sc = sceNetGetIfhandleOpt(ifh);
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanMsg *msg = &D_0002D75C;

    msg->cmd = 0x8000000D;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00003C68);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00003F08);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/wlan", D_000175D0);

INCLUDE_ASM("nonmatchings/wlan", func_00003C10);
#endif

#if FW_VERSION == 150
s32 func_00002C50(SceSize args, void *argp) {
    SceWlanSoftc *sc = *(SceWlanSoftc **)argp;
    SceWlanMac *mac;
    s32 ret = 0;

    sc->flags &= 0x6000;
    mac = sc->mac;
    if (func_00006B04(mac) < 0 || mac->reset(mac) < 0 || func_00000E7C(sc) < 0 || func_00000F1C(sc) < 0)
        ret = -1;
    sceKernelExitThread(ret);
    return 0;
}
#endif

#if FW_VERSION == 152
static inline s32 wlanRestart(SceWlanSoftc *sc) {
    SceWlanMac *mac;

    sc->flags &= 0x6000;
    mac = sc->mac;
    if (func_00006B04(mac) < 0)
        return -1;
    if (mac->reset(mac) < 0)
        return -1;
    if (func_00000E7C(sc) < 0)
        return -1;
    if (func_00000F1C(sc) < 0)
        return -1;
    return 0;
}

s32 func_00002C50(SceSize args, void *argp) {
    SceWlanSoftc *sc = *(SceWlanSoftc **)argp;

    sceKernelExitThread(wlanRestart(sc));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_00002C50);
#endif

#if FW_VERSION < 201
void func_00002DC4(SceWlanSoftc *sc) {
    SceWlanMbuf *m;
    SceWlanQEnt *ent;
    u32 *msg = NULL;
    s32 count = 0;

    if ((sc->flags & 0x200) == 0) {
        return;
    }
    if ((sc->flags & 9) == 0) {
        return;
    }
    if (sc->flags & 0x100) {
        return;
    }
    sc->flags |= 0x100;
    while ((m = sceNetIfDequeue(&sc->ifh)) != NULL) {
        s32 len;
        void *buf;
        if ((m->m_flags & 2) == 0) {
            sceNetMFreem(m);
            continue;
        }
        len = m->m_pkthdr.len;
        if (len >= 0x7FF) {
            sceNetMFreem(m);
            continue;
        }
        ent = (SceWlanQEnt *)func_00000000(sc, 1);
        if (ent == NULL) {
            sceNetIfPrepend(&sc->ifh, m);
            break;
        }
        if (count == 0) {
            msg = (u32 *)func_00008440(sc, 0x1C);
            if (msg == NULL) {
                sceKernelWaitSema(sc->poolSema, 1, NULL);
                ent->inUse = 0;
                sc->poolNext = ent;
                sceKernelSignalSema(sc->poolSema, 1);
                sceNetIfPrepend(&sc->ifh, m);
                break;
            }
            msg[2] = 0x80000002;
#if FW_VERSION >= 102
            msg[6] = 0;
#endif
        }
        buf = ent->buf;
        ent->unkC = len;
        sceNetMCopydata(m, 0, len, buf);
        func_000065EC(&sc->q2A8, ent);
        count++;
        sceNetMFreem(m);
    }
    if (count != 0) {
        sceKernelSendMbx(sc->mbx, msg);
    } else {
        sc->flags &= ~0x100;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00002DC4);
#endif

#if FW_VERSION < 282
void func_00002F60(void *ifh, u8 *data, u32 len, s32 rx0, s32 rx1) {
    u32 *opt;
    SceWlanMbuf *m;
    s32 off;

    if (*(s32 *)ifh == 0)
        return;
    opt = sceNetGetIfhandleOpt(ifh);
    if (!(*opt & 0x200))
        return;
    if (!(*opt & 9))
        return;
    off = 2;
    m = sceNetMallocInternal(MSIZE);
    if (m == NULL)
        return;
    m->m_type = MT_DATA;
    m->m_data = m->m_dat;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    m->m_flags = M_PKTHDR;
    m->m_pkthdr.aux = NULL;
    m->m_pkthdr.len = len;
    if (len >= 14 && data[12] == 0x88)
        off = (data[13] != 0xC8) << 1;
    if (MHLEN - off < len) {
        MCLGET(m);
        if (!(m->m_flags & M_EXT)) {
            sceNetMFree(m);
            return;
        }
    }
    m->m_len = len;
    m->m_data += off;
    memcpy(m->m_data, data, len);
    m->m_pkthdr.unkC = rx0;
    m->m_pkthdr.unkE = rx1;
    sceNetIfEnqueue(ifh, m);
}
#endif

#if FW_VERSION < 271
u32 func_0000310C(void) {
    u16 v;
    u32 r = 0x10;

    if (sceIdStorageLookup(0x45, 0, &v, 2) == 0) {
        switch (v) {
        case 0:
            r = 0x10;
            break;
        case 1:
            r = 0x10;
            break;
        case 2:
            r = 0x30;
            break;
        case 3:
            r = 0x40;
            break;
        default:
            r = 0x10;
            break;
        }
    }
    return r << 8;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000310C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00003BEC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_000044F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_000040BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/wlan", func_00003060);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/wlan", func_00003908);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000030AC(SceWlanSoftc *sc, s32 mode) {
    SceWlanMac *mac = sc->mac;

    if (sc->switchState == 1 && sceSysconGetWlanPowerStatus() != 0 && (sc->flags & 0x200)) {
        if (!(sc->flags & 0x80)) {
            func_0000970C(sc->mac, 1);
        }
        if (((sc->flags >> 14) & 1) && mode == 0) {
            SceWlanWakeScan req;
            s32 i;

            req.unk0 = 1;
            req.unk4 = D_0002A7F8.unk4 > 0;
            req.anySsid = 0;
            req.unk30 = 100;
            req.unk34 = 300;
            req.unk38 = 600;
            req.unk3C = 10;
            req.channel = D_0002A7F8.channel;
            for (i = 0; i < 32; i++) {
                if (D_0002A7F8.ssid[i] == '*') {
                    req.anySsid = 1;
                }
            }
            __builtin_memcpy(req.ssid, D_0002A7F8.ssid, 32);
            if (!(sc->flags & 1)) {
                sc->flags &= ~1;
            }
            if (!(sc->flags & 8)) {
                SceWlanAdhocCfg *cfg = func_0000840C(sc, sizeof(SceWlanAdhocCfg));
                s32 ret;

                memset(cfg, 0, sizeof(SceWlanAdhocCfg));
                cfg->unk2C = 100;
                cfg->unk3C = SCE_WLAN_CFG_MODE_1;
                cfg->unk30 = 0;
                cfg->unk28 = SCE_WLAN_CFG_MODE_0;
                cfg->unk40 = req.channel;
                cfg->unk48 = 0;
                cfg->unk4C = 0;
                cfg->b0 = 0;
                cfg->b1 = 1;
                cfg->b2 = 0;
                cfg->b3 = 0;
                cfg->b4 = 0;
                cfg->b5 = 0;
                cfg->b6 = 0;
                cfg->b7 = 0;
                sc->flags |= 4;
                ret = func_0000A98C(sc->mac, 7, cfg);
                if (ret == 0) {
                    sc->flags |= 8;
                }
                sc->flags &= ~4;
                func_000067B8(sc, cfg);
                if (ret != 0) {
                    return 0;
                }
            }
            func_0000A98C(sc->mac, 0x204, &req);
            return 0;
        }
        if (mode == 0 && (sc->flags & 0x80)) {
            func_00009678(mac, 0);
        }
        func_00006D74(mac);
    } else if (sceSysconGetWlanPowerStatus() != 0) {
        func_00006D74(mac);
    }
    func_00000330(sc);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000033A0(SceWlanSoftc *sc, s32 mode) {
    SceWlanMac *mac = sc->mac;
    s32 restart;

    if (sc->unk2BC != 0) {
        sceKernelCancelAlarm(sc->unk2BC);
        sc->unk2BC = 0;
    }
    if (mode != 0) {
        SceWlanWakeScan req;

        memset(&req, 0, sizeof(req));
        if (sceSysconGetWlanSwitch() != 0) {
            sc->switchState = 1;
            if (sceSysconGetWlanPowerStatus() == 0) {
            fail:
                {
                    s32 intr = sceKernelCpuSuspendIntr();
                    SceWlanMsg *msg = &D_0002A820;

                    msg->cmd = 0x80000006;
                    if ((msg->state & 1) == 0) {
                        msg->state = 3;
                        sceKernelSendMbx(sc->mbx, msg);
                    }
                    sceKernelCpuResumeIntr(intr);
                }
            } else {
                func_00006A24(mac, 1);
                if (func_0000A98C(sc->mac, 0x204, &req) < 0)
                    goto fail;
            }
            if (sc->flags & 0x80) {
                scePowerWlanDeactivate();
                sc->flags &= ~0x80;
            }
            sc->flags &= ~8;
        } else {
            sc->switchState = 0;
            {
                s32 intr = sceKernelCpuSuspendIntr();
                SceWlanMsg *msg = &D_0002A820;

                msg->cmd = 0x80000007;
                if ((msg->state & 1) == 0) {
                    msg->state = 3;
                    sceKernelSendMbx(sc->mbx, msg);
                }
                sceKernelCpuResumeIntr(intr);
            }
        }
    } else if (sceSysconGetWlanSwitch() != 0) {
        sc->switchState = 1;
        restart = 0;
        if (sc->flags & 0x4000) {
            if (func_0000ABA0(mac) != 0) {
                func_00006D74(mac);
                restart = 1;
            }
            if (restart == 0) {
                u32 buf2[0x10];

                buf2[0] = 0;
                if (func_0000A98C(sc->mac, 0x204, buf2) < 0)
                    restart = 1;
            }
        } else {
            s32 ret = func_0000ABA0(mac);

            restart = 1;
            if (ret == 0)
                mac->status |= 1;
        }
        if (restart != 0) {
            if (sc->flags & 0x80) {
                scePowerWlanDeactivate();
                sceLedSetMode(1, 0, 0);
                sc->flags &= ~0x80;
            }
            {
                s32 intr = sceKernelCpuSuspendIntr();
                SceWlanMsg *msg = &D_0002A820;

                msg->cmd = 0x80000006;
                if ((msg->state & 1) == 0) {
                    msg->state = 3;
                    sceKernelSendMbx(sc->mbx, msg);
                }
                sceKernelCpuResumeIntr(intr);
            }
        }
    } else {
        sc->switchState = 0;
        if (sc->flags & 0x80) {
            scePowerWlanDeactivate();
            sceLedSetMode(1, 0, 0);
            sc->flags &= ~0x80;
        }
        {
            s32 intr = sceKernelCpuSuspendIntr();
            SceWlanMsg *msg = &D_0002A820;

            msg->cmd = 0x80000007;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
    sc->flags &= ~0x4000;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00003180(SceWlanSoftc *sc, s32 mode) {
    SceWlanMac *mac = sc->mac;

    if (sceSysconGetWlanPowerStatus() == 0) {
        func_00000330(sc);
        return 0;
    }
    if (!(sc->flags & 0x80)) {
        func_00009348(sc->mac, 1);
    }
    if (((sc->flags >> 14) & 1) && mode == 0) {
        SceWlanWakeScan req;
        s32 i;

        req.unk0 = 1;
        req.unk4 = D_0002A038.unk4 > 0;
        req.anySsid = 0;
        req.unk30 = 100;
        req.unk34 = 300;
        req.unk38 = 600;
        req.unk3C = 10;
        req.channel = D_0002A038.channel;
        for (i = 0; i < 32; i++) {
            if (D_0002A038.ssid[i] == '*') {
                req.anySsid = 1;
            }
        }
        __builtin_memcpy(req.ssid, D_0002A038.ssid, 32);
        if (!(sc->flags & 1)) {
            sc->flags &= ~1;
        }
        if (!(sc->flags & 8)) {
            SceWlanAdhocCfg *cfg = func_0000840C(sc, sizeof(SceWlanAdhocCfg));
            s32 ret;

            memset(cfg, 0, sizeof(SceWlanAdhocCfg));
            cfg->unk2C = 100;
            cfg->unk3C = SCE_WLAN_CFG_MODE_1;
            cfg->unk30 = 0;
            cfg->unk28 = SCE_WLAN_CFG_MODE_0;
            cfg->unk40 = req.channel;
            cfg->unk48 = 0;
            cfg->unk4C = 0;
            cfg->b0 = 0;
            cfg->b1 = 1;
            cfg->b2 = 0;
            cfg->b3 = 0;
            cfg->b4 = 0;
            cfg->b5 = 0;
            cfg->b6 = 0;
            cfg->b7 = 0;
            sc->flags |= 4;
            ret = func_0000A98C(sc->mac, 7, cfg);
            if (ret == 0) {
                sc->flags |= 8;
            }
            sc->flags &= ~4;
            func_000067B8(sc, cfg);
            if (ret != 0) {
                return 0;
            }
        }
        func_0000A98C(sc->mac, 0x204, &req);
        return 0;
    }
    if (mode == 0 && (sc->flags & 0x80)) {
        func_00009284(mac, 0);
    }
    func_00006D74(mac);
    sc->flags &= ~0x80;
    func_00000330(sc);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00003180(SceWlanSoftc *sc, s32 mode) {
    SceWlanMac *mac = sc->mac;

    if (sceSysconGetWlanPowerStatus() == 0) {
        func_00000330(sc);
        return 0;
    }
    if (!(sc->flags & 0x80)) {
        func_00009348(sc->mac, 1);
    }
    if (((sc->flags >> 14) & 1) && mode == 0) {
        SceWlanWakeScan req;
        s32 i;

        req.unk0 = 1;
        req.unk4 = D_0002A038.unk4 > 0;
        req.anySsid = 0;
        req.unk30 = 100;
        req.unk34 = 300;
        req.unk38 = 600;
        req.unk3C = 10;
        req.channel = D_0002A038.channel;
        for (i = 0; i < 32; i++) {
            if (D_0002A038.ssid[i] == '*') {
                req.anySsid = 1;
            }
        }
        __builtin_memcpy(req.ssid, D_0002A038.ssid, 32);
        if (!(sc->flags & 1)) {
            sc->flags &= ~1;
        }
        if (!(sc->flags & 8)) {
            SceWlanAdhocCfg *cfg = func_0000840C(sc, sizeof(SceWlanAdhocCfg));
            s32 ret;

            memset(cfg, 0, sizeof(SceWlanAdhocCfg));
            cfg->unk2C = 100;
            cfg->unk3C = SCE_WLAN_CFG_MODE_1;
            cfg->unk30 = 0;
            cfg->unk28 = SCE_WLAN_CFG_MODE_0;
            cfg->unk40 = req.channel;
            cfg->unk48 = 0;
            cfg->unk4C = 0;
            cfg->b0 = 0;
            cfg->b1 = 1;
            cfg->b2 = 0;
            cfg->b3 = 0;
            cfg->b4 = 0;
            cfg->b5 = 0;
            cfg->b6 = 0;
            cfg->b7 = 0;
            sc->flags |= 4;
            ret = func_0000A98C(sc->mac, 7, cfg);
            if (ret == 0) {
                sc->flags |= 8;
            }
            sc->flags &= ~4;
            func_000067B8(sc, cfg);
            if (ret != 0) {
                return 0;
            }
        }
        func_0000A98C(sc->mac, 0x204, &req);
        return 0;
    }
    if (mode == 0 && (sc->flags & 0x80)) {
        func_00009284(mac, 0);
    }
    func_00006D74(mac);
    func_00000330(sc);
    return 0;
}

s32 func_0000345C(SceWlanSoftc *sc, s32 enable) {
    SceWlanMac *mac = sc->mac;
    u8 buf1[0x40];
    u32 buf2[0x10];

    if (enable != 0) {
        memset(buf1, 0, sizeof(buf1));
        if (sceSysconGetWlanSwitch() != 0) {
            sc->switchState = 1;
            func_00006A24(mac, 1);
        } else {
            s32 intr;
            SceWlanMsg *msg;

            sc->switchState = 0;
            intr = sceKernelCpuSuspendIntr();
            msg = &D_0002A060;
            msg->cmd = 0x80000007;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (func_0000A98C(sc->mac, 0x204, buf1) < 0) {
            s32 intr = sceKernelCpuSuspendIntr();
            SceWlanMsg *msg = &D_0002A060;
            msg->cmd = 0x80000006;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        sc->flags &= ~8;
    } else {
        if (sc->flags & 0x80)
            scePowerWlanDeactivate();
        if (sceSysconGetWlanSwitch() != 0) {
            s32 err;

            sc->switchState = 1;
            err = 0;
            if (sc->flags & 0x4000) {
                if (func_0000ABA0(mac) != 0) {
                    err = 1;
                }
                if (err == 0) {
                    buf2[0] = 0;
                    if (func_0000A98C(sc->mac, 0x204, buf2) < 0) {
                        err = 1;
                    }
                }
            } else {
                s32 ret = func_0000ABA0(mac);
                err = 1;
                if (ret == 0) {
                    mac->status |= 1;
                }
            }
            if (err != 0) {
                s32 intr;
                SceWlanMsg *msg;
                sc->flags &= ~0x80;
                intr = sceKernelCpuSuspendIntr();
                msg = &D_0002A060;
                msg->cmd = 0x80000006;
                if ((msg->state & 1) == 0) {
                    msg->state = 3;
                    sceKernelSendMbx(sc->mbx, msg);
                }
                sceKernelCpuResumeIntr(intr);
            }
        } else {
            s32 intr;
            SceWlanMsg *msg;

            sc->switchState = 0;
            sc->flags &= ~0x80;
            intr = sceKernelCpuSuspendIntr();
            msg = &D_0002A060;
            msg->cmd = 0x80000007;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
    return 0;
}

s32 func_000035B8(SceWlanSoftc *sc) {
    restorePriority(sc);
    sc->unk2CC = 0;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_0000345C(SceWlanSoftc *sc, s32 enable) {
    SceWlanMac *mac = sc->mac;
    u8 buf1[0x40];
    u32 buf2[0x10];

    if (enable != 0) {
        memset(buf1, 0, sizeof(buf1));
        if (sceSysconGetWlanSwitch() != 0) {
            func_00006A24(mac, 1);
        } else {
            s32 intr = sceKernelCpuSuspendIntr();
            SceWlanMsg *msg = &D_0002A060;
            msg->cmd = 0x80000007;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (func_0000A98C(sc->mac, 0x204, buf1) < 0) {
            s32 intr = sceKernelCpuSuspendIntr();
            SceWlanMsg *msg = &D_0002A060;
            msg->cmd = 0x80000006;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
        sc->flags &= ~8;
    } else {
        if (sceSysconGetWlanSwitch() != 0) {
            s32 err = 0;
            if (sc->flags & 0x4000) {
                if (func_0000ABA0(mac) != 0) {
                    err = 1;
                }
                if (err == 0) {
                    buf2[0] = 0;
                    if (func_0000A98C(sc->mac, 0x204, buf2) < 0) {
                        err = 1;
                    }
                }
            } else {
                s32 ret = func_0000ABA0(mac);
                err = 1;
                if (ret == 0) {
                    mac->status |= 1;
                }
            }
            if (err != 0) {
                s32 intr;
                SceWlanMsg *msg;
                sc->flags &= ~0x80;
                intr = sceKernelCpuSuspendIntr();
                msg = &D_0002A060;
                msg->cmd = 0x80000006;
                if ((msg->state & 1) == 0) {
                    msg->state = 3;
                    sceKernelSendMbx(sc->mbx, msg);
                }
                sceKernelCpuResumeIntr(intr);
            }
        } else {
            s32 intr = sceKernelCpuSuspendIntr();
            SceWlanMsg *msg = &D_0002A060;
            msg->cmd = 0x80000007;
            if ((msg->state & 1) == 0) {
                msg->state = 3;
                sceKernelSendMbx(sc->mbx, msg);
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000368C(SceWlanSoftc *sc) {
    s32 intr;
    SceWlanMsg *msg;

    sc->unk2BC = 0;
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002A060;
    msg->cmd = 0x80000007;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000368C(SceWlanSoftc *sc) {
    s32 intr;
    SceWlanMsg *msg;

    sc->unk2BC = 0;
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002A820;
    msg->cmd = 0x80000007;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    if (sc->thread264 > 0)
        sceKernelTerminateThread(sc->thread264);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000368C(SceWlanSoftc *sc) {
    s32 intr;
    SceWlanMsg *msg;

    sc->unk2BC = 0;
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002D740;
    msg->cmd = 0x80000007;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    if (sc->thread264 > 0)
        sceKernelTerminateThread(sc->thread264);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00003678(u32 *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 v = *arg;
    s32 intr;
    SceWlanMsg *msg;

    sc->flags |= 0x2000;
    restorePriority(sc);
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002A098;
    msg->cmd = 0x8000000E;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = v;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000036EC(s32 arg) {
    SceWlanSoftc *sc = D_000191B0;
    s32 intr;
    SceWlanMsg *msg;

    sc->flags |= 0x2000;
    if ((sc->flags & 0x4000) == 0 && sc->thread264 > 0)
        sceKernelTerminateThread(sc->thread264);
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002A858;
    msg->cmd = 0x8000000E;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = arg;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000036EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000037A4(s32 *arg0) {
    func_000036EC(*arg0);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_000049CC);
#endif

#if FW_VERSION < 103
s32 func_00003708(u32 *arg) {
    SceWlanSoftc *sc = D_000191B0;
    u32 v = *arg;
    s32 intr;
    SceWlanMsg *msg;

    sc->flags |= 0x2000;
    intr = sceKernelCpuSuspendIntr();
    msg = &D_0002A098;
    msg->cmd = 0x8000000E;
    if ((msg->state & 1) == 0) {
        msg->state = 3;
        msg->arg = v;
        sceKernelSendMbx(sc->mbx, msg);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000037A0(SceWlanSoftc *sc, u32 val) {
    u32 buf[4];

    buf[0] = val & 0x1FF;
    return func_0000A98C(sc->mac, 9, buf);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00004DAC);

INCLUDE_ASM("nonmatchings/wlan", func_00004F18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/wlan", func_00003DC8);
#endif

#if FW_VERSION < 201
/* transmit power, HAL commands 0x105 and 0x106 */
typedef struct {
    u8 range;
    u8 level;
    u16 unk2;
} SceWlanPower;

/* BSSID and reason code, HAL commands 4 and 0xB */
typedef struct {
    u16 h[4];
} SceWlanAddrReason;

/* caller's code of a transmit rate and the index the MAC uses for it */
typedef struct {
    u8 code;
    u32 idx;
} SceWlanRateEnt;

typedef struct {
    SceWlanRateEnt e[5];
} SceWlanRateMap;

/* configuration block of commands 0x102 (set) and 0x103 (get) */
typedef struct {
    u32 mtu;                    /* 0x00 */
    u32 fragThreshold;          /* 0x04 */
    u32 rtsThreshold;           /* 0x08 */
    u32 retry;                  /* 0x0C */
    u8 power;                   /* 0x10 */
    u8 rate;                    /* 0x11 */
    u16 unk12;
    u16 unk14;
    u16 unk16;
} SceWlanConf;

/* register access, HAL commands 0x20A..0x20F */
typedef struct {
    u16 reg;
    u32 val;
} SceWlanRegReq;

/* argument of command 0x300 (start game mode) */
typedef struct {
    SceWlanEtherAddr16 bssid;   /* 0x00 */
    SceWlanEtherAddr16 addr;    /* 0x06 */
    u8 channel;                 /* 0x0C */
    u8 unkD;
    u8 ssid[32];                /* 0x0E */
    u16 extLen;                 /* 0x2E */
    u8 ext[0x10];               /* 0x30 */
    u16 unk40;
    u8 unk42;
    u8 unk43;
    u8 nPeers;                  /* 0x44 */
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
} SceWlanGameParam;

/* HAL command 0x301 block */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 nPeers;                  /* 0x02 */
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u32 unk8;
    u32 unkC;
    u16 channel;                /* 0x10 */
    u8 ssid[32];                /* 0x12 */
    SceWlanEtherAddr16 bssid;   /* 0x32 */
    u16 extLen;                 /* 0x38 */
    u8 ext[0x10];               /* 0x3A */
    u16 unk4A;
    u16 unk4C;
    SceWlanEtherAddr16 addr;    /* 0x4E */
    u8 peers[16][6];            /* 0x54 */
} SceWlanGameCfg;

/* tables of this file: three times 0, 1, 2 (rate preambles), key modes, transmit rates */
#if FW_VERSION < 150
const SceWlanU32x3 D_00018CC8 = {{0, 1, 2}};
#endif
const SceWlanU32x3 D_00018CE4 = {{0, 1, 2}};
const SceWlanU32x4 D_00018CF0 = {{0, 1, 2, 3}};
const SceWlanRateMap D_00018D20 = {{{0, 0}, {2, 1}, {4, 2}, {11, 3}, {22, 4}}};

s32 func_0000509C(SceWlanSoftc *sc, s32 mode);
s32 func_00005184(SceWlanSoftc *sc, s32 mode);
void func_0000529C(SceWlanScanInfo *dst, SceWlanBssDesc *src);
struct SceWlanScanReq;
s32 func_000053CC(SceWlanSoftc *sc, struct SceWlanScanReq *req);
s32 func_00005688(SceWlanSoftc *sc, SceWlanMsg *msg);
s32 func_0000598C(SceWlanSoftc *sc, SceWlanMsg *msg);
s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg);
s32 func_00005FA8(SceWlanSoftc *sc, SceWlanKeyReq *in);

/* leave an ad-hoc network */
static inline s32 wlanLeave(SceWlanSoftc *sc, SceWlanCmdReq *req) {
    s32 ret = func_0000A98C(sc->mac, 8, NULL);

    if (ret == 0) {
        sc->flags &= ~8;
    } else {
        if (ret == WLAN_RET_TIMEOUT) {
            req->result = -0x12D;
        } else {
            req->result = -1;
        }
        ret = 0x80410D15;
    }
    return ret;
}

/* tell the station at addr that the connection is over */
static inline void wlanDeauth(SceWlanSoftc *sc, void *addr, s32 reason) {
    SceWlanAddrReason *p = func_0000840C(sc, 8);

    p->h[3] = 0;
    p->h[0] = 0;
    p->h[1] = 0;
    p->h[2] = 0;
    __builtin_memcpy(p, addr, 6);
    p->h[3] = reason;
    func_0000A98C(sc->mac, 0xB, p);
    func_000067B8(sc, p);
}

/* leave an access point */
static inline s32 wlanDisassoc(SceWlanSoftc *sc, SceWlanCmdReq *req, SceWlanAddrReason *p) {
    s32 ret;

    sc->flags |= 4;
    ret = func_0000A98C(sc->mac, 4, p);
    if (ret != 0) {
        if (ret == WLAN_RET_TIMEOUT) {
            req->result = -0x12D;
        } else {
            req->result = -1;
        }
        ret = 0x80410D0A;
    } else {
        sc->flags &= ~1;
    }
    sc->flags &= ~4;
    return ret;
}

static inline s32 wlanDisconnect(SceWlanSoftc *sc, SceWlanCmdReq *req) {
    SceWlanAddrReason *p = func_0000840C(sc, 8);
    s32 ret;

    p->h[3] = 0;
    p->h[0] = 0;
    p->h[1] = 0;
    p->h[2] = 0;
    __builtin_memcpy(p->h, &sc->bss.bssid, 6);
    p->h[3] = 1;
    ret = wlanDisassoc(sc, req, p);
    func_000067B8(sc, p);
    return ret;
}

static inline s32 wlanSetPreamble(SceWlanSoftc *sc, u32 v) {
    s32 r = func_0000A98C(sc->mac, 0x10B, &v);

    if (r == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[v];
    }
    return r;
}

static inline void wlanSetChan(SceWlanSoftc *sc, u32 ch) {
    func_0000A98C(sc->mac, 0x109, &ch);
}

/* caller's mode number to the driver's */
static inline s32 wlanConvMode(u32 m, u32 *mode) {
    switch (m) {
    case 0:
        *mode = 0;
        break;
    case 1:
        *mode = 2;
        break;
    case 2:
        *mode = 1;
        break;
    case 3:
        *mode = 3;
        break;
    default:
        return 0x80410D04;
    }
    return 0;
}

/* all key slots empty */
static inline void wlanKeysClear(SceWlanSoftc *sc) {
    s32 i;

    sc->unk178 &= ~8;
    sc->keyIndex = 0;
    for (i = 0; i < 4; i++) {
        sc->keys[i].type = D_0001377C[SCE_WLAN_KEY_NONE];
        __builtin_memset(sc->keys[i].data, 0, sizeof(sc->keys[i].data));
    }
    sc->unk18C = 0;
}

/* Command dispatcher of the driver thread. The case order is that of the original: it
   decides the register names in the whole function. The temporaries of cases 3 and 5 are
   declared up here because of their stack slots. */
s32 func_000037CC(SceWlanSoftc *sc, u32 cmd, SceWlanCmdReq *req) {
    s32 ret = 0;
    u16 chans5;
    u16 chans3;
#if FW_VERSION == 100
    SceWlanEtherAddr16 addr;
    SceWlanPower pw;
    SceWlanRegReq r;
    SceWlanKeyOff off;
#else
    SceWlanKeyOff off;
    SceWlanRegReq r;
    SceWlanEtherAddr16 addr;
    SceWlanPower pw;
#endif

#if FW_VERSION < 150
    func_0000227C(sc);
#else
    func_000022C0(sc);
#endif
    switch (cmd) {
    case 2:
        ret = func_000053CC(sc, (struct SceWlanScanReq *)req);
        if (ret == 0) {
            ret = func_000037A0(sc, sc->unk178);
        } else {
            func_00005184(sc, 0);
            func_00000330(sc);
        }
        break;
    case 0x101: {
        u32 mode;

        ret = wlanConvMode(req->w[0], &mode);
        if (ret == 0) {
            ret = func_00005184(sc, mode);
        }
        break;
    }
    case 5: {
        SceWlanInfraParam *in;
        SceWlanInfraParam *bss;
        SceWlanBssDesc *cfg;
        s32 i;

        if (sc->flags & 2) {
            ret = 0x80410D03;
            break;
        }
        if (sc->flags & 4) {
            ret = 0x80410D02;
            break;
        }
        in = req->data;
        chans5 = sc->unkA0 >> 8;
        if (!func_00003AE4(&chans5, in->channel)) {
            ret = 0x80410D04;
            break;
        }
        in = req->data;
        if (in->ssidLen > 32) {
            ret = 0x80410D04;
            break;
        }
        if (in->bssType != 2) {
            ret = 0x80410D04;
            break;
        }
        if (sc->unk17C == 1) {
            if (func_0000509C(sc, 0) != 0) {
                ret = 0x80410002;
                break;
            }
        }
        wlanSetChan(sc, ((SceWlanInfraParam *)req->data)->channel);
        ret = func_0000598C(sc, (SceWlanMsg *)req);
        if (ret != 0) {
            ret = 0x80410D04;
            break;
        }
        cfg = &sc->bss;
        memset(cfg, 0, sizeof(SceWlanBssDesc));
        bss = req->data;
        __builtin_memcpy(&cfg->bssid, &bss->bssidLo, 6);
        __builtin_memcpy(cfg->ssid, bss->ssid, 32);
        if (bss->bssType != 2) {
            cfg->bssType = 1;
        } else {
            cfg->bssType = 0;
        }
        cfg->cap.bits.ess = (bss->flags >> 0) & 1;
        cfg->cap.bits.ibss = (bss->flags >> 1) & 1;
        cfg->cap.bits.cfPollable = (bss->flags >> 2) & 1;
        cfg->cap.bits.cfPollRequest = (bss->flags >> 3) & 1;
        cfg->cap.bits.privacy = (bss->flags >> 4) & 1;
        cfg->cap.bits.shortPreamble = (bss->flags >> 5) & 1;
        cfg->cap.bits.pbcc = (bss->flags >> 6) & 1;
        cfg->cap.bits.channelAgility = (bss->flags >> 7) & 1;
        cfg->beaconPeriod = bss->beaconPeriod;
        cfg->cap.bits.dtimPeriod = bss->dtimPeriod;
        cfg->freq.w = func_00003B60(bss->channel);
        cfg->atimWindow = bss->atimWindow;
        for (i = 0; i < 8; i++) {
            cfg->rates[i].basic = (u8)~bss->rates[i] >> 7;
            cfg->rates[i].rate = bss->rates[i] & 0x7F;
        }
        cfg->rssi = bss->unk48;
        break;
    }
    case 3: {
        SceWlanInfraParam *in;
        SceWlanInfraParam *bss;
        SceWlanBssDesc *cfg;
        s32 i;

        if (sc->flags & 2) {
            ret = 0x80410D03;
            break;
        }
        if (sc->flags & 4) {
            ret = 0x80410D02;
            break;
        }
        in = req->data;
        chans3 = sc->unkA0 >> 8;
        if (!func_00003AE4(&chans3, in->channel)) {
            ret = 0x80410D04;
            break;
        }
        in = req->data;
        if (in->ssidLen > 32) {
            ret = 0x80410D04;
            break;
        }
        if (in->bssType == 1) {
            if (sc->unk17C == 0) {
                if (func_0000509C(sc, 1) != 0) {
                    ret = 0x80410002;
                    break;
                }
            }
            ret = func_00005688(sc, (SceWlanMsg *)req);
#if FW_VERSION >= 102
            if (ret < 0 && sc->unk18C == 1) {
                memset(&off, 0, sizeof(off));
                off.req.mode = 0;
#if FW_VERSION < 150
                ret = func_00005FA8(sc, &off.req);
#else
                func_00005FA8(sc, &off.req);
#endif
                wlanKeysClear(sc);
            }
            if (ret == 0) {
                SceWlanMac *mac = sc->mac;

                r.reg = 0xA468;
                r.val = 0xFF;
                mac->regWrite(mac, 0x20B, &r);
            }
#endif
        } else {
            if (sc->unk17C == 1) {
                if (func_0000509C(sc, 0) != 0) {
                    ret = 0x80410002;
                    break;
                }
            }
            wlanSetChan(sc, ((SceWlanInfraParam *)req->data)->channel);
            ret = func_00005C88(sc, (SceWlanMsg *)req);
        }
        if (ret == 0) {
            cfg = &sc->bss;
            memset(cfg, 0, sizeof(SceWlanBssDesc));
            bss = req->data;
            __builtin_memcpy(&cfg->bssid, &bss->bssidLo, 6);
            __builtin_memcpy(cfg->ssid, bss->ssid, 32);
            if (bss->bssType != 2) {
                cfg->bssType = 1;
            } else {
                cfg->bssType = 0;
            }
            cfg->cap.bits.ess = (bss->flags >> 0) & 1;
            cfg->cap.bits.ibss = (bss->flags >> 1) & 1;
            cfg->cap.bits.cfPollable = (bss->flags >> 2) & 1;
            cfg->cap.bits.cfPollRequest = (bss->flags >> 3) & 1;
            cfg->cap.bits.privacy = (bss->flags >> 4) & 1;
            cfg->cap.bits.shortPreamble = (bss->flags >> 5) & 1;
            cfg->cap.bits.pbcc = (bss->flags >> 6) & 1;
            cfg->cap.bits.channelAgility = (bss->flags >> 7) & 1;
            cfg->beaconPeriod = bss->beaconPeriod;
            cfg->cap.bits.dtimPeriod = bss->dtimPeriod;
            cfg->freq.w = func_00003B60(bss->channel);
            cfg->atimWindow = bss->atimWindow;
            for (i = 0; i < 8; i++) {
                cfg->rates[i].basic = (u8)~bss->rates[i] >> 7;
                cfg->rates[i].rate = bss->rates[i] & 0x7F;
            }
            cfg->rssi = bss->unk48;
        }
        break;
    }
    case 4:
        sc->flags |= 0x400;
        if (sc->unk17C == 1) {
            if (sc->flags & 0x40) {
                u16 v[1];

                v[0] = 2;
                func_0000A98C(sc->mac, 0xC, v);
            }
            wlanDeauth(sc, &sc->bss.bssid, 3);
            ret = wlanDisconnect(sc, req);
#if FW_VERSION >= 102
            if (ret == 0 && sc->unk18C == 1) {
                memset(&off, 0, sizeof(off));
                off.req.mode = 0;
                ret = func_00005FA8(sc, &off.req);
                wlanKeysClear(sc);
            }
#endif
        } else {
            ret = wlanLeave(sc, req);
            func_000037A0(sc, sc->unk178);
        }
        if (ret != 0) {
            func_00005184(sc, 0);
        }
        func_00002818(sc);
        memset(&sc->bss, 0, sizeof(sc->bss));
        func_000023EC(sc);
        sc->flags &= ~0x400;
        sc->unk254 = 0;
        sc->unk256 = 0;
        break;
    case 0xA: {
        __builtin_memcpy(&addr, &sc->bss.bssid, 6);
        wlanDeauth(sc, &addr, 0);
        break;
    }
    case 6:
        ret = func_000037A0(sc, req->w[0]);
        if (ret == 0) {
            sc->unk178 = req->w[0];
            if ((sc->unk178 & 3) == 3) {
                sc->flags |= 0x80;
            } else {
                sc->flags &= ~0x80;
            }
        }
        break;
    case 7:
    case 8:
        break;
    case 0x10D:
    case 0x10E:
        if (cmd == 0x10D) {
            if (req->flag == 1) {
                sc->flags |= 0x40;
            } else {
                sc->flags &= ~0x40;
            }
        } else {
            req->flag = (sc->flags >> 6) & 1;
        }
        ret = 0;
        break;
    case 0x110:
    case 0x111: {
        if (cmd == 0x110) {
            pw.level = req->b[0];
            ret = func_0000A98C(sc->mac, 0x105, &pw);
        } else {
            ret = func_0000A98C(sc->mac, 0x106, &pw);
        }
        if (ret == 0) {
            req->w[0] = pw.level;
            req->w[1] = pw.range;
            req->w[2] = pw.unk2;
            sc->unkA2 = pw.level;
            if (pw.range != 0) {
                sc->unkA4 = pw.unk2;
                sc->unkA3 = (pw.level << 8) / pw.range;
            } else {
                sc->unkA4 = 7;
                sc->unkA3 = 0x80;
            }
        }
        break;
    }
    case 0x210:
    case 0x211:
        r.reg = req->h[0];
        r.val = req->w[1];
        if (cmd == 0x210) {
            func_0000A98C(sc->mac, 0x20A, &r);
            req->w[1] = r.val;
        } else if (cmd == 0x211) {
            func_0000A98C(sc->mac, 0x20B, &r);
        }
        break;
    case 0x212:
    case 0x213:
        r.reg = req->h[0];
        r.val = req->w[1];
        if (cmd == 0x212) {
            func_0000A98C(sc->mac, 0x20C, &r);
            req->w[1] = r.val;
        } else if (cmd == 0x213) {
#if FW_VERSION == 100
            func_0000A98C(sc->mac, 0x20C, &r); /* 0x20C also here: fixed in 1.02 */
#else
            func_0000A98C(sc->mac, 0x20D, &r);
#endif
        }
        break;
    case 0x214:
    case 0x215:
        r.reg = req->h[0];
        r.val = req->w[1];
        if (cmd == 0x214) {
            func_0000A98C(sc->mac, 0x20E, &r);
            req->w[1] = r.val;
        } else if (cmd == 0x215) {
            func_0000A98C(sc->mac, 0x20F, &r);
        }
        break;
    case 0x10A: {
        SceWlanKeyReq *in = req->data;
        s32 i;

        if (in->unk0 == 1) {
            sc->keyFlag = in->unk0;
        } else {
            sc->keyFlag = 0;
        }
        if (sc->unk18C == 1) {
            memset(&off, 0, sizeof(off));
            off.req.mode = 0;
            ret = func_00005FA8(sc, &off.req);
        }
        switch (in->mode) {
        case 0:
            sc->unk178 &= ~8;
            func_000037A0(sc, sc->unk178);
            break;
        case 1:
            ret = func_00005FA8(sc, in);
            if (ret != 0)
                break;
            sc->unk178 |= 8;
            func_000037A0(sc, sc->unk178);
            break;
        case 2:
            ret = 0x80410D05;
            break;
        default:
            sc->unk178 &= ~8;
            func_000037A0(sc, sc->unk178);
            ret = 0x80410D04;
            break;
        }
        if (ret == 0) {
            switch (in->mode) {
            case 1:
                sc->unk18C = 1;
                break;
            case 2:
                sc->unk18C = 3;
                break;
            case 0:
                sc->unk18C = 0;
                break;
            default: /* same as case 0, but needed as an arm of its own to match */
                sc->unk18C = 0;
                break;
            }
            sc->keyIndex = in->index;
            for (i = 0; i < 4; i++) {
                SceWlanKeyType type = D_0001377C[in->keys[i].type];
                u8 *data = in->keys[i].data;
                u32 len;

                /* leftover: this length is replaced by the table lookup below; without the
                   switch the loop is compiled differently */
                switch (sc->keys[i].type) {
                case SCE_WLAN_KEY_WEP40:
                    len = 5;
                    break;
                case SCE_WLAN_KEY_WEP104:
                    len = 13;
                    break;
                default:
                    len = 0;
                    break;
                }
                len = D_0001378C[type];
                sc->keys[i].type = type;
                memcpy(sc->keys[i].data, data, len);
            }
        }
        break;
    }
    case 0x10B: {
        SceWlanKeyReq *out = req->data;
        u32 mode = sc->unk18C;
        s32 i;

        out->unk0 = sc->keyFlag != 0;
        switch (mode) {
        case 1:
            out->mode = 1;
            break;
        case 3:
            out->mode = 2;
            break;
        case 0:
        default:
            out->mode = 0;
            break;
        }
        out->index = sc->keyIndex;
        for (i = 0; i < 4; i++) {
            __builtin_memset(out->keys[i].data, 0, 13);
            switch (sc->keys[i].type) {
            case SCE_WLAN_KEY_WEP40:
                out->keys[i].type = sc->keys[i].type;
                __builtin_memcpy(out->keys[i].data, sc->keys[i].data, 5);
                break;
            case SCE_WLAN_KEY_WEP104:
                out->keys[i].type = sc->keys[i].type;
                __builtin_memcpy(out->keys[i].data, sc->keys[i].data, 13);
                break;
            default:
                out->keys[i].type = SCE_WLAN_KEY_NONE;
                break;
            }
        }
        break;
    }
    case 0x10C:
        func_0000529C(req->data, &sc->bss);
        break;
    case 0x102:
    case 0x103: {
        SceWlanConf *conf = req->data;
        SceWlanRateMap map = D_00018D20;

        if (cmd == 0x103) {
            __builtin_memset(conf, 0, sizeof(SceWlanConf));
            conf->mtu = 1500;
            conf->fragThreshold = sc->unk182;
            conf->rtsThreshold = sc->unk180;
            conf->retry = sc->unk184;
            conf->power = sc->unkA3;
            conf->rate = map.e[sc->unk9C].code;
            conf->unk12 = sc->unk186;
            conf->unk14 = sc->unk188;
            conf->unk16 = sc->unk18A;
            break;
        }
        if (conf->rate != map.e[sc->unk9C].code) {
            u32 i;

            for (i = 0; i < sizeof(map); i++) {
                if (map.e[i].code == conf->rate)
                    break;
            }
            if (i < sizeof(map)) {
                u32 v = map.e[i].idx;

                ret = func_0000A98C(sc->mac, 0x103, &v);
                if (ret == 0) {
                    sc->unk9C = v;
                }
            }
        }
        if (conf->power != sc->unkA3) {
            *(u32 *)&pw = 0;
            func_0000A98C(sc->mac, 0x106, &pw);
            pw.level = conf->power / (0x100 / pw.range);
            ret = func_0000A98C(sc->mac, 0x105, &pw);
            if (ret == 0) {
                sc->unkA2 = pw.level;
                sc->unkA3 = conf->power;
            }
        }
        if (conf->fragThreshold != sc->unk182) {
            SceWlanHalReq hal;
            u8 buf;

            hal.cmd = 0x02010101;
            hal.len = 2;
            hal.data = &buf;
            buf = conf->fragThreshold;
            ret = func_0000A98C(sc->mac, 0x101, &hal);
            if (ret == 0) {
                sc->unk182 = conf->fragThreshold;
            }
        }
        if (conf->rtsThreshold != sc->unk180) {
            SceWlanHalReq hal;
            u8 buf;

            hal.cmd = 0x02010104;
            hal.len = 2;
            hal.data = &buf;
            buf = conf->rtsThreshold;
            ret = func_0000A98C(sc->mac, 0x101, &hal);
            if (ret == 0) {
                sc->unk180 = conf->rtsThreshold;
            }
        }
        if (conf->retry != sc->unk184) {
            SceWlanHalReq hal;
            u8 buf;

            hal.cmd = 0x02010102;
            hal.len = 1;
            hal.data = &buf;
            buf = conf->retry;
            ret = func_0000A98C(sc->mac, 0x101, &hal);
            if (ret == 0) {
                sc->unk184 = conf->retry;
            }
        }
        sc->unk186 = conf->unk12;
        sc->unk188 = conf->unk14;
        sc->unk18A = conf->unk16;
        break;
    }
    case 0x104:
    case 0x105:
        break;
    case 0x108: {
        u32 v = req->w[0];

        ret = func_0000A98C(sc->mac, 0x103, &v);
        if (ret == 0) {
            req->w[0] = v;
            sc->unk9C = v;
        } else {
            req->w[0] = 6;
        }
        break;
    }
    case 0x109: {
        u32 v;

        ret = func_0000A98C(sc->mac, 0x104, &v);
        if (ret != 0) {
            req->w[0] = v;
        } else {
            req->w[0] = 6;
        }
        break;
    }
    case 0x106: {
        SceWlanHalReq *hal = func_0000840C(sc, sizeof(SceWlanHalReq));
        u16 buf;

        hal->cmd = 0x02010101;
        hal->len = 2;
        hal->data = (u8 *)&buf;
        func_0000A98C(sc->mac, 0x102, hal);
        *(SceWlanBytes2 *)req = *(SceWlanBytes2 *)hal->data;
        func_000067B8(sc, hal);
        break;
    }
    case 0x107: {
        SceWlanHalReq *hal = func_0000840C(sc, sizeof(SceWlanHalReq));
        u16 buf;

        hal->cmd = 0x02010104;
        hal->len = 2;
        hal->data = (u8 *)&buf;
        func_0000A98C(sc->mac, 0x102, hal);
        *(SceWlanBytes2 *)req = *(SceWlanBytes2 *)hal->data;
        func_000067B8(sc, hal);
        break;
    }
    case 0x201:
    case 0x202: {
        u32 v[2];

        v[0] = req->w[0] != 0;
        if (req->w[1] == 0) {
            v[1] = 0;
        } else if (req->w[1] == 1) {
            v[1] = 1;
        } else {
            v[1] = 0xFFFF;
        }
        ret = func_0000A98C(sc->mac, cmd == 0x202 ? 0x107 : 0x108, v);
        if (ret == 0) {
            if (cmd == 0x201) {
                switch (v[1]) {
                case 0:
                    req->w[1] = 0;
                    break;
                case 1:
                    req->w[1] = 1;
                    break;
                default:
                    req->w[1] = 0xFF;
                    break;
                }
            }
        }
#if FW_VERSION == 100
        else {
            ret = 0x80410D0D;
        }
#endif
        break;
    }
    case 0x203:
    case 0x204: {
        SceWlanU32x3 tbl = D_00018CE4;
        u32 i;
        u32 cur;
        u32 n;

        if (cmd == 0x203) {
            cur = sc->unk98;
        } else {
            cur = wlanSetPreamble(sc, tbl.r[req->w[0]]);
            if (cur != 0)
                break;
            cur = req->w[0];
        }
        n = tbl.r[cur];
        for (i = 0; i < 3; i++) {
            if (n == tbl.r[i])
                break;
        }
        req->w[0] = i;
        break;
    }
    case 1: {
        SceWlanEtherAddr16 *p = func_0000840C(sc, 0x14);

        func_0000A98C(sc->mac, 0x201, p);
        req->h[0] = p->h[0];
        req->h[1] = p->h[1];
        req->h[2] = p->h[2];
        func_000067B8(sc, p);
        break;
    }
    case 0x300: {
        SceWlanGameParam *in = req->data;
        SceWlanGameCfg *cfg = func_0000840C(sc, sizeof(SceWlanGameCfg));
        SceWlanMac *mac = sc->mac;

        memset(cfg, 0, sizeof(SceWlanGameCfg));
        if (mac->gameStop != NULL) {
            mac->gameStop(mac, -2);
        }
        sc->flags |= 0x100;
        func_00002818(sc);
        if (in->unk42 == 0) {
            cfg->unk0 = 0;
        } else {
            cfg->unk0 = 1;
        }
        cfg->unk1 = in->unk43;
        cfg->nPeers = in->nPeers;
        cfg->unk3 = in->unkD;
        if (in->unk45 == 0) {
            cfg->unk4 = 1;
        } else {
            cfg->unk4 = 0;
        }
        cfg->unk5 = in->unk46;
        cfg->unk6 = in->unk47;
        cfg->unk7 = in->unk48;
        cfg->unk8 = in->unk4C;
        cfg->unkC = in->unk4E;
        cfg->channel = in->channel;
        __builtin_memcpy(cfg->ssid, in->ssid, 32);
        cfg->bssid = in->bssid;
        cfg->extLen = in->extLen;
        if (cfg->extLen != 0) {
            memcpy(cfg->ext, in->ext, cfg->extLen);
        }
        cfg->unk4A = in->unk4A;
        cfg->unk4C = in->unk40 + 0x18;
        cfg->addr = in->addr;
        memcpy(cfg->peers, req->buf, in->nPeers * sizeof(cfg->peers[0]));
        ret = func_0000A98C(sc->mac, 0x301, cfg);
        if (ret == 0) {
            sc->flags |= 0x800;
            if (mac->unkE8[0] != 0) {
                func_0000A98C(mac, 0x306, &mac->unkE8[0]);
            }
            if (mac->unkE8[1] != 0) {
                func_0000A98C(mac, 0x307, &mac->unkE8[1]);
            }
            if (mac->unkE8[2] != 0) {
                func_0000A98C(mac, 0x308, &mac->unkE8[2]);
            }
            mac->unk0E4 = in->unk4C + in->unk4E;
        } else {
            if (mac->gameStop != NULL) {
                mac->gameStop(mac, 1);
            }
            sc->flags &= ~0x100;
        }
        func_000067B8(sc, cfg);
        break;
    }
    case 0x301: {
        SceWlanMac *mac = sc->mac;
        u16 v;
        s32 i;
        s32 ms;

        v = 1;
        func_0000A98C(mac, 0x305, &v);
        ms = mac->unk0E4 * 10;
        if (ms > 500) {
            ms = 500;
        }
        sceKernelDelayThread(ms * 1000);
        ret = func_0000A98C(mac, 0x302, NULL);
        if (ret == 0) {
            if (mac->unkF0 != 0) {
                pw.level = sc->unkA2;
                func_0000A98C(mac, 0x105, &pw);
            }
        } else {
            ret = 0x80410D15;
            func_00005184(sc, 0);
        }
        for (i = 0; i < mac->nAddrs; i++) {
            func_00002350(sc, (s32)mac->bss[i]);
        }
        func_000067B8(sc, mac->bss);
        sc->flags &= ~0x800;
        if (mac->gameStop != NULL) {
            mac->gameStop(mac, 1);
        }
        sc->flags &= ~0x100;
        break;
    }
    case 0x220: {
        SceWlanRateTbl *p = func_0000840C(sc, 0x14);

        func_0000A98C(sc->mac, 0x201, p);
        req->w[0] = p->r[4];
        func_000067B8(sc, p);
        break;
    }
    case 0x400: {
        SceWlanCmdReq tmp;

        wlanLeave(sc, &tmp);
        wlanLeave(sc, &tmp);
        wlanLeave(sc, &tmp);
        break;
    }
    case 9:
    default:
        ; /* a break here would change the compare tree of the switch */
    }
    if (ret < 0) {
        sceNetSendIfEvent(&sc->ifh, 4, ret);
    } else {
        sceNetSendIfEvent(&sc->ifh, 3, 0);
    }
#if FW_VERSION < 150
    func_000022A0(sc);
#else
    func_000022E4(sc);
#endif
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0000509C(SceWlanSoftc *sc, s32 mode) {
    s32 ret = 0;
    SceWlanHalReq *req = (SceWlanHalReq *)func_0000840C(sc, 0xC);

    req->cmd = 0x0101010A;
    req->data = NULL;
    req->len = 1;
    req->data = (u8 *)func_0000840C(sc, 1);
    switch ((u32)mode) {
    case 0:
        *req->data = 2;
        break;
    case 1:
        *req->data = 1;
        break;
    case 2:
        *req->data = 3;
        break;
    default:
        mode = 0;
        *req->data = 2;
        break;
    }
    if (func_0000A98C(sc->mac, 0x101, req) == 0) {
        sc->unk17C = mode;
    } else {
        ret = -1;
    }
    func_000067B8(sc, req);
    func_000067B8(sc, req->data);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000509C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005184(SceWlanSoftc *sc, s32 mode) {
    u32 *req = func_0000840C(sc, 4);
    s32 ret;

    *req = 0;
    switch (mode) {
    case 0:
        *req = 1;
        break;
    case 1:
        *req = 3;
        break;
    case 2:
        *req = 2;
        break;
    case 3:
        *req = 4;
        break;
    default:
        *req = 2;
        break;
    }
    ret = func_0000A98C(sc->mac, 0x202, req);
    if (sc->flags & 0x80) {
        scePowerWlanDeactivate();
        sc->flags &= ~0x80;
    }
    if (mode == 0) {
        sc->flags &= 0x6000;
        if (ret == 0 && sc->mac->reset(sc->mac) >= 0 && func_00000E7C(sc) >= 0 && func_00000F1C(sc) >= 0)
            sc->flags |= 0x200;
    }
    func_000067B8(sc, req);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000052EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00005B2C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_00006F3C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_00005F44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000063D4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_00007710);

INCLUDE_ASM("nonmatchings/wlan", func_00007AA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_00006760);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/wlan", func_00007F08);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00008234);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/wlan", func_000073B8);
#endif

#if FW_VERSION < 150
s32 func_00005184(SceWlanSoftc *sc, s32 mode) {
    u32 *req = func_0000840C(sc, 4);
    s32 ret;

    *req = 0;
    switch (mode) {
    case 0:
        *req = 1;
        break;
    case 1:
        *req = 3;
        break;
    case 2:
        *req = 2;
        break;
    case 3:
        *req = 4;
        break;
    default:
        *req = 2;
        break;
    }
    ret = func_0000A98C(sc->mac, 0x202, req);
#if FW_VERSION >= 103
    if (sc->flags & 0x80) {
        scePowerWlanDeactivate();
        sc->flags &= ~0x80;
    }
#endif
    if (mode == 0) {
#if FW_VERSION >= 103
        sc->flags &= 0x2000;
#else
        sc->flags = 0;
#endif
        if (ret == 0 && sc->mac->reset(sc->mac) >= 0 && func_00003A20(sc) >= 0 && func_00000F1C(sc) >= 0)
            sc->flags |= 0x200;
#if FW_VERSION < 102
        ret = 0;
#endif
    }
    func_000067B8(sc, req);
    return ret;
}
#endif

#if FW_VERSION < 201
void func_0000529C(SceWlanScanInfo *dst, SceWlanBssDesc *src) {
    s32 i;

    memset(dst, 0, sizeof(SceWlanScanInfo));
    dst->bssid = src->bssid.addr;
    for (i = 0; i < 32; i++) {
        if (src->ssid[i] == 0)
            break;
        dst->ssid[i] = src->ssid[i];
    }
    dst->ssidLen = i;
    if (src->bssType == 0)
        dst->bssType = 2;
    else
        dst->bssType = 1;
    dst->unk3E = src->cap.b[0];
    dst->unk2C = src->beaconPeriod;
    dst->unk30 = src->cap.bits.dtimPeriod;
    dst->channel = func_00003B78(src->freq.w);
    dst->unk3C = src->atimWindow;
    for (i = 0; i < 8; i++) {
        dst->rates[i] = src->rates[i].rate;
        dst->rates[i] |= (src->rates[i].basic == 0) << 7;
    }
    dst->unk4A[0] = src->unk80[0] & 7;
    dst->unk4A[1] = src->unk80[1];
    dst->unk4A[2] = src->unk80[2];
    dst->unk4A[3] = src->unk80[3];
    dst->unk4A[4] = src->unk80[4];
    dst->rssi = (s8)src->rssi;
    dst->rssi = func_0000321C(dst->rssi);
}
#endif

#if FW_VERSION < 201
/* scan request parameters */
typedef struct {
    s32 bssType;                /* 0x00 */
    u8 unk4[6];
    u8 channels[14];            /* 0x0A 0-terminated */
    u8 ssidLen;                 /* 0x18 */
    u8 unk19[3];
    u8 ssid[32];                /* 0x1C */
    u32 scanType;               /* 0x3C */
    u32 unk40;                  /* 0x40 */
    s32 minTime;                /* 0x44 */
    s32 maxTime;                /* 0x48 */
} SceWlanScanParam;

/* one entry of the caller's result list */
typedef struct SceWlanScanEnt {
    struct SceWlanScanEnt *next;
    SceWlanScanInfo info;
} SceWlanScanEnt;

typedef struct SceWlanScanReq {
    u8 unk0[0x10];
    SceWlanScanParam *param;    /* 0x10 */
    u32 len;                    /* 0x14 size of buf, then of the result */
    SceWlanScanEnt *buf;        /* 0x18 */
} SceWlanScanReq;

/* HAL command 2 block */
typedef struct {
    u32 bssType;                /* 0x00 0: 2, 1: 1, 2: any */
    u8 bssid[6];                /* 0x04 */
    u8 ssid[32];                /* 0x0A */
    u8 passive;                 /* 0x2A */
    u8 unk2B;
    u32 unk2C;                  /* 0x2C */
    u32 channelMask;            /* 0x30 */
    s32 minTime;                /* 0x34 */
    s32 maxTime;                /* 0x38 */
    s32 count;                  /* 0x3C */
    SceWlanBssDesc *results;    /* 0x40 */
} SceWlanScanCmd;

#endif

#if FW_VERSION == 100
/* marks the driver as busy (flag in sc->flags) while a HAL command runs */
static inline s32 wlanHalCmdBusy(SceWlanSoftc *sc, u32 flag, s32 cmd, void *arg) {
    u32 clr = ~flag;
    s32 ret;

    sc->flags |= flag;
    ret = func_0000A98C(sc->mac, cmd, arg);
    sc->flags &= clr;
    return ret;
}

/* scan: fills the caller's list with the BSSs found */
s32 func_000053CC(SceWlanSoftc *sc, SceWlanScanReq *req) {
    SceWlanScanParam *param = req->param;
    SceWlanScanCmd *cmd;
    s32 ret;
    s32 i;
    s32 n;
    s32 val;    /* reused for the scan type and the error code: reproduces the original source */

    cmd = func_0000840C(sc, sizeof(SceWlanScanCmd));
    memset(cmd, 0, sizeof(SceWlanScanCmd));
    switch (param->bssType) {
    case 1:
        cmd->bssType = 1;
        break;
    case 2:
        cmd->bssType = 0;
        break;
    case 0:
    default:
        cmd->bssType = 2;
        break;
    }
    memset(cmd->bssid, 0xFF, 6);
    memcpy(cmd->ssid, param->ssid, param->ssidLen);
    val = param->scanType;
    cmd->passive = val != 1;
    cmd->unk2C = param->unk40;
    cmd->channelMask = 0;
    for (i = 0; i < 14; i++) {
        if (param->channels[i] == 0)
            break;
        cmd->channelMask |= 1 << (param->channels[i] - 1);
    }
    cmd->minTime = (param->minTime > 0) ? param->minTime : 0;
    cmd->maxTime = (param->maxTime > 0) ? param->maxTime : 0;
    ret = wlanHalCmdBusy(sc, 2, 2, cmd);
    if (ret == 0) {
        for (i = 0, n = 0; i < cmd->count && n < req->len / sizeof(SceWlanScanEnt); i++) {
            if (cmd->results[i].phyType == 1) {
                func_0000529C(&req->buf[n].info, &cmd->results[i]);
                req->buf[n].next = &req->buf[n + 1];
                n++;
            }
        }
        if (n != 0)
            goto found;
    } else {
        val = -3;
        if (ret == val)
            ret = 0x80410D11;
        else
            ret = 0x80410D0D;
    }
    req->len = 0;
    if (cmd->results != NULL)
        func_000067B8(sc, cmd->results);
    func_000067B8(sc, cmd);
    return ret;

found:
    /* cleanup and return repeated instead of shared: the only matching form, reproduces the original source */
    req->len = n * sizeof(SceWlanScanEnt);
    req->buf[n - 1].next = NULL;
    if (cmd->results != NULL)
        func_000067B8(sc, cmd->results);
    func_000067B8(sc, cmd);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000053CC(SceWlanSoftc *sc, SceWlanScanReq *req) {
    SceWlanScanParam *param = req->param;
    SceWlanScanCmd *cmd;
    s32 ret;
    s32 i;
    s32 n;
    s32 val;    /* reused for the scan type and the channel: reproduces the original source */

    cmd = func_0000840C(sc, sizeof(SceWlanScanCmd));
    memset(cmd, 0, sizeof(SceWlanScanCmd));
    switch (param->bssType) {
    case 1:
        cmd->bssType = 1;
        break;
    case 2:
        cmd->bssType = 0;
        break;
    case 0:
    default:
        cmd->bssType = 2;
        break;
    }
    memset(cmd->bssid, 0xFF, 6);
    memcpy(cmd->ssid, param->ssid, param->ssidLen);
    val = param->scanType;
    cmd->passive = val != 1;
    cmd->unk2C = param->unk40;
    cmd->channelMask = 0;
    for (i = 0; i < 14; i++) {
        val = param->channels[i];
        if (val == 0)
            break;
        cmd->channelMask |= 1 << (val - 1);
    }
    cmd->minTime = (param->minTime > 0) ? param->minTime : 0;
    cmd->maxTime = (param->maxTime > 0) ? param->maxTime : 0;
    sc->flags |= 2;
    ret = func_0000A98C(sc->mac, 2, cmd);
    sc->flags &= ~2;
    if (ret == 0) {
        for (i = 0, n = 0; i < cmd->count && n < req->len / sizeof(SceWlanScanEnt); i++) {
            if (cmd->results[i].phyType == 1) {
                func_0000529C(&req->buf[n].info, &cmd->results[i]);
                req->buf[n].next = &req->buf[n + 1];
                n++;
            }
        }
        if (n != 0) {
            req->len = n * sizeof(SceWlanScanEnt);
            req->buf[n - 1].next = NULL;
            goto out;
        }
    }
    req->len = 0;
out:
    if (cmd->results != NULL)
        func_000067B8(sc, cmd->results);
    func_000067B8(sc, cmd);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/wlan", func_00005AD4);

INCLUDE_ASM("nonmatchings/wlan", func_00006E24);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/wlan", func_00007950);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/wlan", func_00006FD8);
#endif

#if FW_VERSION == 100
s32 func_00005688(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanBssParam *in = (SceWlanBssParam *) msg->data;
    SceWlanJoinCfg *cfg;
    u32 preamble;
    s32 ret;

    cfg = func_0000840C(sc, sizeof(SceWlanJoinCfg));
    __builtin_memset(cfg, 0, sizeof(SceWlanJoinCfg));
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk08 = in->unk50;
    cfg->unk0C = sc->unk186;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 3, cfg);
    sc->flags &= ~4;
    switch (ret) {
    case 0:
        sc->flags |= 1;
        msg->arg = 0;
        func_000037A0(sc, sc->unk178);
        if (sc->flags & 0x40) {
            u16 v[1];
            sceKernelDelayThread(sc->unk186 * 1000);
            v[0] = 1;
            func_0000A98C(sc->mac, 0xC, v);
        }
        break;
    case -2:
        ret = (s32)0x80410D04;
        msg->arg = -0x65;
        break;
    case -3:
        ret = (s32)0x80410D07;
        msg->arg = -0x66;
        break;
    case -4:
        ret = (s32)0x80410D08;
        msg->arg = -0x67;
        break;
    default:
        msg->arg = 0;
        ret = (s32)0x80410D09;
        break;
    }
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00005688(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanBssParam *in = (SceWlanBssParam *) msg->data;
    SceWlanJoinCfg *cfg;
    u32 preamble;
    s32 ret;

    cfg = func_0000840C(sc, sizeof(SceWlanJoinCfg));
    __builtin_memset(cfg, 0, sizeof(SceWlanJoinCfg));
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk08 = in->unk50;
    cfg->unk0C = sc->unk186;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 3, cfg);
    sc->flags &= ~4;
    switch (ret) {
    case 0:
        sc->flags |= 1;
        msg->arg = 0;
        func_000037A0(sc, sc->unk178);
        if (sc->flags & 0x40) {
            u16 v[1];
            sceKernelDelayThread(sc->unk186 * 1000);
            v[0] = 1;
            func_0000A98C(sc->mac, 0xC, v);
        }
        break;
    case (s32)0x80410D04:
        ret = (s32)0x80410D09;
        msg->arg = -0x65;
        break;
    case (s32)0x80410D11:
        ret = (s32)0x80410D07;
        msg->arg = -0x66;
        break;
    default:
        msg->arg = -1;
        ret = (s32)0x80410D09;
        break;
    }
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0000598C(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanBssParam *in = (SceWlanBssParam *) msg->data;
    SceWlanAdhocCfg *cfg;
    u32 preamble;
    s32 ret;

    cfg = func_0000840C(sc, 0x148);
    memset(cfg, 0, 0x148);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    cfg->unk2C = in->beaconPeriod;
    cfg->unk3C = 1;
    cfg->unk30 = in->dtimPeriod;
    cfg->unk28 = 0;
    cfg->unk40 = in->channel;
    cfg->unk48 = in->capInfo;
    cfg->unk4C = in->unk54;
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk52 = in->unk40;
    cfg->unkD1 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 7, cfg);
    if (ret == 0) {
        __builtin_memcpy(&in->bssidLo, &cfg->bssidLo, 6);
        func_000037A0(sc, sc->unk178);
        sc->flags |= 8;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION == 100
typedef struct {
    u8 basic;
    u8 rate;
} SceWlanRatePair;

typedef struct {
    u32 unk00;        /* 0x00 */
    u32 bssidLo;      /* 0x04 */
    u16 bssidHi;      /* 0x08 */
    u8 pad0A[2];
    u8 ssid[32];      /* 0x0C */
    long unk2C;       /* 0x2C */
    u16 b0:1;         /* 0x30 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u16 bpad:8;
    u8 unk32;         /* 0x32 */
    u8 pad33[9];
    u32 unk3C;        /* 0x3C */
    u32 unk40;        /* 0x40 */
    u8 pad44[8];
    SceWlanFreqVal unk4C; /* 0x4C */
    u8 pad50[12];
    u32 unk5C;        /* 0x5C */
    SceWlanRatePair rates[8]; /* 0x60 */
    u8 pad70[0x18];
    u32 unk88;        /* 0x88 */
    u32 unk8C;        /* 0x8C */
    u32 unk90;        /* 0x90 */
    SceWlanBytes8 unk94; /* 0x94..0x9B */
    u8 pad9C[0x118 - 0x9C];
} SceWlanInfraCfg;

s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanInfraParam *in = (SceWlanInfraParam *) msg->data;
    SceWlanInfraCfg *cfg;
    u32 preamble;
    s32 ret;
    s32 i;

    cfg = func_0000840C(sc, 0x118);
    memset(cfg, 0, 0x118);
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    if (in->bssType == 2) {
        cfg->unk5C = 0;
    } else {
        cfg->unk5C = 1;
    }
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk3C = in->beaconPeriod;
    cfg->unk32 = in->dtimPeriod;
    cfg->unk4C.w = func_00003B60(in->channel);
    cfg->unk40 = in->atimWindow;
    for (i = 0; i < 8; i++) {
        cfg->rates[i].basic = (u8)~in->rates[i] >> 7;
        cfg->rates[i].rate = in->rates[i] & 0x7F;
    }
    cfg->unk88 = in->unk50;
    cfg->unk2C = in->unk48;
    cfg->unk8C = in->unk54;
    cfg->unk90 = in->unk60;
    cfg->unk94 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 6, cfg);
    if (ret == 0) {
        sc->flags |= 8;
        func_000037A0(sc, sc->unk178);
        if (in->unk60 != 0) {
            func_0000A98C(sc->mac, 0x10, NULL);
        }
    } else {
        if (ret == -3) {
            msg->arg = -0xCA;
        } else {
            msg->arg = -0xC9;
        }
        ret = (s32)0x80410D0B;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION == 102
u32 func_00003B60(s32 i);

s32 func_000037A0(SceWlanSoftc *sc, u32 val);

typedef struct {
    u8 basic;
    u8 rate;
} SceWlanRatePair;

typedef struct {
    u32 unk00;        /* 0x00 */
    u32 bssidLo;      /* 0x04 */
    u16 bssidHi;      /* 0x08 */
    u8 pad0A[2];
    u8 ssid[32];      /* 0x0C */
    long unk2C;       /* 0x2C */
    u16 b0:1;         /* 0x30 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u16 bpad:8;
    u8 unk32;         /* 0x32 */
    u8 pad33[9];
    u32 unk3C;        /* 0x3C */
    u32 unk40;        /* 0x40 */
    u8 pad44[8];
    SceWlanFreqVal unk4C; /* 0x4C */
    u8 pad50[12];
    u32 unk5C;        /* 0x5C */
    SceWlanRatePair rates[8]; /* 0x60 */
    u8 pad70[0x18];
    u32 unk88;        /* 0x88 */
    u32 unk8C;        /* 0x8C */
    u32 unk90;        /* 0x90 */
    SceWlanBytes8 unk94; /* 0x94..0x9B */
    u8 pad9C[0x118 - 0x9C];
} SceWlanInfraCfg;

void *func_0000840C(SceWlanSoftc *sc, u32 size);

s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanInfraParam *in = (SceWlanInfraParam *) msg->data;
    SceWlanInfraCfg *cfg;
    u32 preamble;
    s32 ret;
    s32 i;

    cfg = func_0000840C(sc, 0x118);
    memset(cfg, 0, 0x118);
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    if (in->bssType == 2) {
        cfg->unk5C = 0;
    } else {
        cfg->unk5C = 1;
    }
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk3C = in->beaconPeriod;
    cfg->unk32 = in->dtimPeriod;
    cfg->unk4C.w = func_00003B60(in->channel);
    cfg->unk40 = in->atimWindow;
    for (i = 0; i < 8; i++) {
        cfg->rates[i].basic = (u8)~in->rates[i] >> 7;
        cfg->rates[i].rate = in->rates[i] & 0x7F;
    }
    cfg->unk88 = in->unk50;
    cfg->unk2C = in->unk48;
    cfg->unk8C = in->unk54;
    cfg->unk90 = in->unk60;
    cfg->unk94 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 6, cfg);
    if (ret == 0) {
        sc->flags |= 8;
        func_000037A0(sc, sc->unk178);
        if (in->unk60 != 0) {
            func_0000A98C(sc->mac, 0x10, NULL);
        }
    } else {
        switch (ret) {
        case 0x80410D04:
            msg->arg = -0xC9;
            break;
        case 0x80410D11:
            msg->arg = -0xCA;
            break;
        default:
            msg->arg = -1;
            break;
        }
        ret = (s32)0x80410D0B;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION == 103
u32 func_00003B60(s32 i);

s32 func_000037A0(SceWlanSoftc *sc, u32 val);

typedef struct {
    u8 basic;
    u8 rate;
} SceWlanRatePair;

typedef struct {
    u32 unk00;        /* 0x00 */
    u32 bssidLo;      /* 0x04 */
    u16 bssidHi;      /* 0x08 */
    u8 pad0A[2];
    u8 ssid[32];      /* 0x0C */
    long unk2C;       /* 0x2C */
    u16 b0:1;         /* 0x30 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u16 bpad:8;
    u8 unk32;         /* 0x32 */
    u8 pad33[9];
    u32 unk3C;        /* 0x3C */
    u32 unk40;        /* 0x40 */
    u8 pad44[8];
    SceWlanFreqVal unk4C; /* 0x4C */
    u8 pad50[12];
    u32 unk5C;        /* 0x5C */
    SceWlanRatePair rates[8]; /* 0x60 */
    u8 pad70[0x18];
    u32 unk88;        /* 0x88 */
    u32 unk8C;        /* 0x8C */
    u32 unk90;        /* 0x90 */
    SceWlanBytes8 unk94; /* 0x94..0x9B */
    u8 pad9C[0x118 - 0x9C];
} SceWlanInfraCfg;

void *func_0000840C(SceWlanSoftc *sc, u32 size);

s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanInfraParam *in = (SceWlanInfraParam *) msg->data;
    SceWlanInfraCfg *cfg;
    u32 preamble;
    s32 ret;
    s32 i;

    cfg = func_0000840C(sc, 0x118);
    memset(cfg, 0, 0x118);
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    if (in->bssType == 2) {
        cfg->unk5C = 0;
    } else {
        cfg->unk5C = 1;
    }
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk3C = in->beaconPeriod;
    cfg->unk32 = in->dtimPeriod;
    cfg->unk4C.w = func_00003B60(in->channel);
    cfg->unk40 = in->atimWindow;
    for (i = 0; i < 8; i++) {
        cfg->rates[i].basic = (u8)~in->rates[i] >> 7;
        cfg->rates[i].rate = in->rates[i] & 0x7F;
    }
    cfg->unk88 = in->unk50;
    cfg->unk2C = in->unk48;
    cfg->unk8C = in->unk54;
    cfg->unk90 = in->unk60;
    cfg->unk94 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 6, cfg);
    if (ret == 0) {
        sc->flags |= 8;
        func_000037A0(sc, sc->unk178);
        if (in->unk60 != 0) {
            func_0000A98C(sc->mac, 0x10, NULL);
        }
    } else {
        switch (ret) {
        case 0x80410D04:
            msg->arg = -0xC9;
            break;
        case 0x80410D11:
            msg->arg = -0xCA;
            break;
        default:
            msg->arg = -1;
            break;
        }
        ret = (s32)0x80410D0B;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION == 150
u32 func_00003B60(s32 i);

s32 func_000037A0(SceWlanSoftc *sc, u32 val);

typedef struct {
    u8 basic;
    u8 rate;
} SceWlanRatePair;

typedef struct {
    u32 unk00;        /* 0x00 */
    u32 bssidLo;      /* 0x04 */
    u16 bssidHi;      /* 0x08 */
    u8 pad0A[2];
    u8 ssid[32];      /* 0x0C */
    long unk2C;       /* 0x2C */
    u16 b0:1;         /* 0x30 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u16 bpad:8;
    u8 unk32;         /* 0x32 */
    u8 pad33[9];
    u32 unk3C;        /* 0x3C */
    u32 unk40;        /* 0x40 */
    u8 pad44[8];
    SceWlanFreqVal unk4C; /* 0x4C */
    u8 pad50[12];
    u32 unk5C;        /* 0x5C */
    SceWlanRatePair rates[8]; /* 0x60 */
    u8 pad70[0x18];
    u32 unk88;        /* 0x88 */
    u32 unk8C;        /* 0x8C */
    u32 unk90;        /* 0x90 */
    SceWlanBytes8 unk94; /* 0x94..0x9B */
    u8 pad9C[0x118 - 0x9C];
} SceWlanInfraCfg;

void *func_0000840C(SceWlanSoftc *sc, u32 size);

s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanInfraParam *in = (SceWlanInfraParam *) msg->data;
    SceWlanInfraCfg *cfg;
    u32 preamble;
    s32 ret;
    s32 i;

    cfg = func_0000840C(sc, 0x118);
    memset(cfg, 0, 0x118);
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    if (in->bssType == 2) {
        cfg->unk5C = 0;
    } else {
        cfg->unk5C = 1;
    }
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk3C = in->beaconPeriod;
    cfg->unk32 = in->dtimPeriod;
    cfg->unk4C.w = func_00003B60(in->channel);
    cfg->unk40 = in->atimWindow;
    for (i = 0; i < 8; i++) {
        cfg->rates[i].basic = (u8)~in->rates[i] >> 7;
        cfg->rates[i].rate = in->rates[i] & 0x7F;
    }
    cfg->unk88 = in->unk50;
    cfg->unk2C = in->unk48;
    cfg->unk8C = in->unk54;
    cfg->unk90 = in->unk60;
    cfg->unk94 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 6, cfg);
    if (ret == 0) {
        sc->flags |= 8;
        func_000037A0(sc, sc->unk178);
        if (in->unk60 != 0) {
            func_0000A98C(sc->mac, 0x10, NULL);
        }
    } else {
        switch (ret) {
        case 0x80410D04:
            msg->arg = -0xC9;
            break;
        case 0x80410D11:
            msg->arg = -0xCA;
            break;
        default:
            msg->arg = -1;
            break;
        }
        ret = (s32)0x80410D0B;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION == 152
u32 func_00003B60(s32 i);

s32 func_000037A0(SceWlanSoftc *sc, u32 val);

typedef struct {
    u8 basic;
    u8 rate;
} SceWlanRatePair;

typedef struct {
    u32 unk00;        /* 0x00 */
    u32 bssidLo;      /* 0x04 */
    u16 bssidHi;      /* 0x08 */
    u8 pad0A[2];
    u8 ssid[32];      /* 0x0C */
    long unk2C;       /* 0x2C */
    u16 b0:1;         /* 0x30 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u16 bpad:8;
    u8 unk32;         /* 0x32 */
    u8 pad33[9];
    u32 unk3C;        /* 0x3C */
    u32 unk40;        /* 0x40 */
    u8 pad44[8];
    SceWlanFreqVal unk4C; /* 0x4C */
    u8 pad50[12];
    u32 unk5C;        /* 0x5C */
    SceWlanRatePair rates[8]; /* 0x60 */
    u8 pad70[0x18];
    u32 unk88;        /* 0x88 */
    u32 unk8C;        /* 0x8C */
    u32 unk90;        /* 0x90 */
    SceWlanBytes8 unk94; /* 0x94..0x9B */
    u8 pad9C[0x118 - 0x9C];
} SceWlanInfraCfg;

void *func_0000840C(SceWlanSoftc *sc, u32 size);

s32 func_00005C88(SceWlanSoftc *sc, SceWlanMsg *msg) {
    SceWlanInfraParam *in = (SceWlanInfraParam *) msg->data;
    SceWlanInfraCfg *cfg;
    u32 preamble;
    s32 ret;
    s32 i;

    cfg = func_0000840C(sc, 0x118);
    memset(cfg, 0, 0x118);
    __builtin_memcpy(&cfg->bssidLo, &in->bssidLo, 6);
    __builtin_memcpy(cfg->ssid, in->ssid, 32);
    if (in->bssType == 2) {
        cfg->unk5C = 0;
    } else {
        cfg->unk5C = 1;
    }
    cfg->b0 = (in->flags >> 0) & 1;
    cfg->b1 = (in->flags >> 1) & 1;
    cfg->b2 = (in->flags >> 2) & 1;
    cfg->b3 = (in->flags >> 3) & 1;
    cfg->b4 = (in->flags >> 4) & 1;
    cfg->b5 = (in->flags >> 5) & 1;
    cfg->b6 = (in->flags >> 6) & 1;
    cfg->b7 = (in->flags >> 7) & 1;
    cfg->unk3C = in->beaconPeriod;
    cfg->unk32 = in->dtimPeriod;
    cfg->unk4C.w = func_00003B60(in->channel);
    cfg->unk40 = in->atimWindow;
    for (i = 0; i < 8; i++) {
        cfg->rates[i].basic = (u8)~in->rates[i] >> 7;
        cfg->rates[i].rate = in->rates[i] & 0x7F;
    }
    cfg->unk88 = in->unk50;
    cfg->unk2C = in->unk48;
    cfg->unk8C = in->unk54;
    cfg->unk90 = in->unk60;
    cfg->unk94 = in->unk58;
    sc->flags |= 4;
    preamble = (cfg->b5 != 0) ? 1 : 2;
    if (func_0000A98C(sc->mac, 0x10B, &preamble) == 0) {
        SceWlanU32x3 tbl = D_00018CE4;
        sc->unk98 = tbl.r[preamble];
    }
    ret = func_0000A98C(sc->mac, 6, cfg);
    if (ret == 0) {
        sc->flags |= 8;
        func_000037A0(sc, sc->unk178);
        if (in->unk60 != 0) {
            func_0000A98C(sc->mac, 0x10, NULL);
        }
    } else {
        switch (ret) {
        case 0x80410D04:
            msg->arg = -0xC9;
            break;
        case 0x80410D11:
            msg->arg = -0xCA;
            break;
        default:
            msg->arg = -1;
            break;
        }
        ret = (s32)0x80410D0B;
    }
    sc->flags &= ~4;
    func_000067B8(sc, cfg);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00005FA8(SceWlanSoftc *sc, SceWlanKeyReq *in) {
    s32 ret = 0;
    SceWlanKeyCmd *cmd = func_0000840C(sc, sizeof(SceWlanKeyCmd));
    SceWlanU32x4 map;
    s32 i;

    memset(cmd, 0, sizeof(SceWlanKeyCmd));
    if (in->mode == 1) {
        map = D_00018CF0;
        cmd->mode = in->mode;
        cmd->index = in->index;
        for (i = 0; i < 4; i++) {
            cmd->keys[i].type = map.v[in->keys[i].type];
            memcpy(cmd->keys[i].data, in->keys[i].data, D_0001378C[in->keys[i].type]);
        }
        ret = func_0000A98C(sc->mac, 0xE, cmd);
    } else if (in->mode == 2) {
    } else if (in->mode == 0) {
        cmd->mode = 0;
        ret = func_0000A98C(sc->mac, 0xE, cmd);
    } else {
        ret = 0x80410D04;
    }
    func_000067B8(sc, cmd);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005FA8(SceWlanSoftc *sc, SceWlanKeyReq *in) {
    s32 ret = 0;
    SceWlanKeyCmd *cmd = func_0000840C(sc, sizeof(SceWlanKeyCmd));
    SceWlanU32x4 map;
    s32 i;

    memset(cmd, 0, sizeof(SceWlanKeyCmd));
    if (in->mode == 1) {
        map = D_00018CF0;
        cmd->mode = in->mode;
        cmd->index = in->index;
        for (i = 0; i < 4; i++) {
            cmd->keys[i].type = map.v[in->keys[i].type];
            memcpy(cmd->keys[i].data, in->keys[i].data, D_0001378C[in->keys[i].type]);
        }
        ret = func_0000A98C(sc->mac, 0xE, cmd);
    } else if (in->mode == 2) {
    } else if (in->mode == 0) {
        cmd->mode = 0;
        ret = func_0000A98C(sc->mac, 0xE, cmd);
    } else {
        ret = 0x80410D04;
    }
    func_000067B8(sc, cmd);
    return ret;
}

s32 func_00006278(SceWlanSoftc *sc, s32 arg0, void *buf, u32 size) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else if (mac->txLen < size) {
        ret = 0x80410D13;
    } else {
        if (mac->gpSend != NULL)
            mac->gpSend(mac, arg0, buf, size);
    }
    func_000022E4(sc);
    return ret;
}

s32 func_00006338(SceWlanSoftc *sc, s32 arg0, void *buf, u32 size, s32 *out) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else if (mac->nAddrs < arg0 || mac->txLen < size) {
        ret = 0x80410D13;
    } else {
        if (mac->gpRecv != NULL)
            mac->gpRecv(mac, arg0, buf, size, out);
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000060FC(SceWlanSoftc *sc, void *arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret;

    func_0000227C(sc);
    ret = 0x80410D14;
    if (sc->flags & 0x800) {
        ret = 0x80410D13;
        if (mac->prevEstablish != NULL) {
            ret = mac->prevEstablish(mac, arg);
            if (ret < 0)
                ret = 0x80410D13;
        }
    }
    func_000022A0(sc);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000060FC(SceWlanSoftc *sc, void *arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret;

    func_000022C0(sc);
    ret = 0x80410D14;
    if (sc->flags & 0x800) {
        ret = 0x80410D13;
        if (mac->prevEstablish != NULL) {
            ret = mac->prevEstablish(mac, arg);
            if (ret < 0)
                ret = 0x80410D13;
        }
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00006194(SceWlanSoftc *sc, SceWlanGPParam *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    s32 i;

    func_0000227C(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF4[0] = in->unk0[0];
        mac->unkF4[1] = in->unk0[1];
        mac->unkF4[2] = in->unk0[2];
        mac->unkF4[3] = in->unk0[3];
        mac->unk154 = in->unk10;
        for (i = 0; i < 4; i++) {
            mac->unk160[i] = in->unk14[i];
            mac->unk164[i] = in->unk18[i];
        }
    }
    func_000022A0(sc);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00006194(SceWlanSoftc *sc, SceWlanGPParam *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    s32 i;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF4[0] = in->unk0[0];
        mac->unkF4[1] = in->unk0[1];
        mac->unkF4[2] = in->unk0[2];
        mac->unkF4[3] = in->unk0[3];
        mac->unk154 = in->unk10;
        for (i = 0; i < 4; i++) {
            mac->unk160[i] = in->unk14[i];
            mac->unk164[i] = in->unk18[i];
        }
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00006258(SceWlanSoftc *sc, s32 arg0, void *buf, u32 size) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_0000227C(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else {
        if (mac->gpSend != NULL)
            mac->gpSend(mac, arg0, buf, size);
    }
    func_000022A0(sc);
    return ret;
}

s32 func_00006300(SceWlanSoftc *sc, s32 arg0, void *buf, u32 size, s32 *out) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_0000227C(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else {
        if (mac->gpRecv != NULL)
            mac->gpRecv(mac, arg0, buf, size, out);
    }
    func_000022A0(sc);
    return ret;
}

s32 func_00017E04(SceWlanSoftc *sc, s32 arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_0000227C(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF0 = arg;
        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
    }
    func_000022A0(sc);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00017E04(SceWlanSoftc *sc, s32 arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF0 = arg;
        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00006458(SceWlanSoftc250 *arg0, SceWlanGPInfo *arg1) {
    SceWlanSoftc *sc = arg0;
    u32 *out = arg1;
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    u16 v;

    func_0000227C(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else {
        out[0] = mac->unk14C;
        v = mac->unk14A;
        ((u16 *)out)[2] = v;
        if (mac->unk15C == 1)
            ((u16 *)out)[2] = v | (mac->unk15C << mac->unkD2);
    }
    func_000022A0(sc);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00006458(SceWlanSoftc250 *arg0, SceWlanGPInfo *arg1) {
    SceWlanSoftc *sc = arg0;
    u32 *out = arg1;
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    u16 v;

    func_000022C0(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else {
        out[0] = mac->unk14C;
        v = mac->unk14A;
        ((u16 *)out)[2] = v;
        if (mac->unk15C == 1)
            ((u16 *)out)[2] = v | (mac->unk15C << mac->unkD2);
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000064F0(SceWlanSoftc *sc, u16 *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_0000227C(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkE8[0] = in[0];
        mac->unkE8[1] = in[1];
        mac->unkE8[2] = in[2];
    }
    func_000022A0(sc);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000064F0(SceWlanSoftc *sc, u16 *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkE8[0] = in[0];
        mac->unkE8[1] = in[1];
        mac->unkE8[2] = in[2];
    }
    func_000022E4(sc);
    return ret;
}

s32 func_00006574(SceWlanSoftc250 *arg0, SceWlanEtherAddr16 *arg1) {
    SceWlanMac250 *temp_s0;
    temp_s0 = (SceWlanMac250 *)(arg0->ifh100);
    func_000022C0(arg0);
    arg1->h[0] = (u16) temp_s0->unk124[0];
    arg1->h[1] = (u16) temp_s0->unk124[1];
    arg1->h[2] = (u16) temp_s0->unk128.h2;
    func_000022E4(arg0);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00006574(SceWlanSoftc250 *arg0, SceWlanEtherAddr16 *arg1) {
    SceWlanMac *temp_s0;
    temp_s0 = (SceWlanMac *)(arg0->mac100);
    func_0000227C(arg0);
    arg1->h[0] = (u16) temp_s0->unkE8[0];
    arg1->h[1] = (u16) temp_s0->unkE8[1];
    arg1->h[2] = (u16) temp_s0->unkE8[2];
    func_000022A0(arg0);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000065D4(SceWlanQueue *q) {
    q->head = NULL;
    q->tail = NULL;
    return 0;
}

void func_000065E4(SceWlanQueue *q) {

}

s32 func_000065EC(SceWlanQueue *q, SceWlanQEnt *e) {
    s32 intr = sceKernelCpuSuspendIntr();

    e->next = NULL;
    if (q->tail == NULL)
        q->head = e;
    else
        q->tail->next = e;
    q->tail = e;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00006640(SceWlanQueue *q, SceWlanQEnt *e) {
    s32 intr = sceKernelCpuSuspendIntr();

    e->next = q->head;
    if (q->tail == NULL) {
        q->head = e;
        q->tail = e;
    } else {
        q->head->next = e;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00006640(SceWlanQueue *q, SceWlanQEnt *e) {
    s32 intr = sceKernelCpuSuspendIntr();

    e->next = q->head;
    if (q->tail == NULL) {
        q->head = e;
        q->tail = e;
    } else {
        q->head = e;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
SceWlanQEnt *func_000066A4(SceWlanQueue *q) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanQEnt *e = q->head;

    if (e != NULL) {
        q->head = e->next;
        if (q->head == NULL)
            q->tail = NULL;
        e->next = NULL;
    }
    sceKernelCpuResumeIntr(intr);
    return e;
}

s32 func_000066FC(s32 *arg0) {
    return *arg0 != 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/wlan", D_000175D0);

INCLUDE_RODATA("nonmatchings/wlan", D_000175DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018CE4);

INCLUDE_RODATA("nonmatchings/wlan", D_000175F8);

INCLUDE_RODATA("nonmatchings/wlan", D_00017608);
#endif

#if FW_VERSION >= 300
s32 func_00003CE0(SceWlanSoftc250 *obj) {
    s32 temp_s1;
    SceWlanPkt *temp_s0;

    temp_s0 = obj->unk1DC;
    temp_s1 = sceKernelCpuSuspendIntr();
    if ((temp_s0 != NULL) && !(temp_s0->unk18 & 1)) {
        temp_s0->unk8 = 0x80000012;
        temp_s0->unk18 = 3;
        sceKernelSendMbx(obj->lock174, temp_s0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return 0x30D40;
}
#endif

#if FW_VERSION == 282
s32 func_00003CE0(struct Unk_func_00003CE0_0 *arg0) {
    s32 temp_s1;
    struct Unk_func_00003CE0_temp_s0 *temp_s0;

    temp_s0 = arg0->unk1E0;
    temp_s1 = sceKernelCpuSuspendIntr();
    if ((temp_s0 != NULL) && !(temp_s0->unk18 & 1)) {
        temp_s0->unk8 = 0x80000012;
        temp_s0->unk18 = 3;
        sceKernelSendMbx(arg0->unk178, temp_s0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return 0x30D40;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018CC8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00003D64);

INCLUDE_ASM("nonmatchings/wlan", func_00003E7C);

void func_00004050(void *ifh, u8 *data, u32 len, s32 rx0, s32 rx1) {
    u32 *opt;
    SceWlanMbuf *m;
    s32 off;

    if (*(s32 *)ifh == 0)
        return;
    opt = sceNetGetIfhandleOpt(ifh);
    if (!(*opt & 0x200))
        return;
    if (!(*opt & 9))
        return;
    off = 2;
    m = sceNetMallocInternal(MSIZE);
    if (m == NULL)
        return;
    m->m_type = MT_DATA;
    m->m_data = m->m_dat;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    m->m_flags = M_PKTHDR;
    m->m_pkthdr.aux = NULL;
    m->m_pkthdr.len = len;
    if (len >= 14 && data[12] == 0x88)
        off = (data[13] != 0xC8) << 1;
    if (MHLEN - off < len) {
        MCLGET(m);
        if (!(m->m_flags & M_EXT)) {
            sceNetMFree(m);
            return;
        }
    }
    m->m_len = len;
    m->m_data += off;
    memcpy(m->m_data, data, len);
    m->m_pkthdr.unkC = rx0;
    m->m_pkthdr.unkE = rx1;
    sceNetIfEnqueue(ifh, m);
}

INCLUDE_ASM("nonmatchings/wlan", func_000041F8);

INCLUDE_ASM("nonmatchings/wlan", func_00004270);

INCLUDE_ASM("nonmatchings/wlan", func_00004668);

INCLUDE_ASM("nonmatchings/wlan", func_00004974);

INCLUDE_ASM("nonmatchings/wlan", func_00004A04);

s32 func_00004B20(s32 *arg0) {
    func_00004A04(*arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan", func_00004B40);

INCLUDE_ASM("nonmatchings/wlan", func_00004BD4);

INCLUDE_ASM("nonmatchings/wlan", func_00004C00);

INCLUDE_ASM("nonmatchings/wlan", func_00004D6C);

INCLUDE_ASM("nonmatchings/wlan", func_00006BBC);

INCLUDE_ASM("nonmatchings/wlan", func_00006CA4);

INCLUDE_ASM("nonmatchings/wlan", func_00006DF8);

INCLUDE_ASM("nonmatchings/wlan", func_00007210);

INCLUDE_ASM("nonmatchings/wlan", func_0000765C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/wlan", func_0000798C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/wlan", func_000079E4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00007D78);

INCLUDE_ASM("nonmatchings/wlan", func_00008090);

s32 func_0000829C(struct Unk_func_0000829C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    return 0;
}

void func_000082AC(void) {
}

s32 func_000082B4(SceWlanQueue *q, SceWlanQEnt *e) {
    s32 intr = sceKernelCpuSuspendIntr();

    e->next = NULL;
    if (q->tail == NULL)
        q->head = e;
    else
        q->tail->next = e;
    q->tail = e;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan", func_00008308);

SceWlanQEnt *func_0000835C(SceWlanQueue *q) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanQEnt *e = q->head;

    if (e != NULL) {
        q->head = e->next;
        if (q->head == NULL)
            q->tail = NULL;
        e->next = NULL;
    }
    sceKernelCpuResumeIntr(intr);
    return e;
}

s32 func_000083B4(s32 *arg0) {
    return *arg0 != 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018CE4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/wlan", D_00018CF0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018D00);

INCLUDE_RODATA("nonmatchings/wlan", D_00018D10);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/wlan", D_00018D20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_00017650);
#endif

#if FW_VERSION < 282
SceUID func_00006708(u32 size) {
    return sceKernelCreateVpl("SceWlanDrvHeap", 1, 1U, size, NULL);
}

void func_00006738(u32 arg0) {
    sceKernelDeleteVpl(arg0);
}
#else
INCLUDE_RODATA("nonmatchings/wlan", D_00018D48);

void func_000083C0(u32 arg0) {
    sceKernelCreateVpl("SceWlanDrvHeap", 1, 1U, arg0, NULL);
}

void func_000083F0(u32 arg0) {
    sceKernelDeleteVpl(arg0);
}
#endif

#if FW_VERSION < 282
void *func_0000840C(SceWlanSoftc *sc, u32 size) {
    void *p = NULL;

    if (sceKernelAllocateVpl(sc->vpl, size, &p, NULL) < 0)
        p = NULL;
    return p;
}
#else
INCLUDE_ASM("nonmatchings/wlan", func_0000840C);
#endif

#if FW_VERSION < 282
void *func_00008440(SceWlanSoftc *sc, u32 size) {
    void *p = NULL;

    if (sceKernelTryAllocateVpl(sc->vpl, size, &p) < 0)
        p = NULL;
    return p;
}
#else
INCLUDE_ASM("nonmatchings/wlan", func_00008440);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000067B8(SceWlanSoftc250 *arg0, void * arg1) {
    sceKernelFreeVpl(arg0->vpl17C, arg1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_0001766C);

INCLUDE_RODATA("nonmatchings/wlan", D_000169C8);

INCLUDE_RODATA("nonmatchings/wlan", D_000169D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000067B8(SceWlanSoftc250 *arg0, void * arg1) {
    sceKernelFreeVpl(arg0->vpl274, arg1);
}
#endif

#if FW_VERSION < 150
void func_000067B8(SceWlanSoftc250 *arg0, void * arg1) {
    sceKernelFreeVpl(arg0->vpl270, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceWlanMac *func_00006980(SceWlanSoftc *sc) {
    SceWlanMac *mac = func_0000840C(sc, sizeof(SceWlanMac));

    if (mac != NULL) {
        memset(mac, 0, sizeof(SceWlanMac));
        mac->bus.base = 0xBD300000;
        mac->bus.cmdReg = (volatile u32 *)0xBD300030;
        mac->bus.reg10 = (volatile u32 *)0xBD300034;
        mac->bus.statusReg = (volatile u32 *)0xBD300038;
        mac->bus.reg = (volatile u32 *)0xBD30003C;
        mac->bus.reg1C = (volatile u32 *)0xBD300040;
        mac->bus.reg20 = (volatile u16 *)0xBD300002;
        mac->bus.reg24 = (volatile u16 *)0xBD300000;
        mac->bus.reg28 = (volatile u16 *)0xBD300004;
        mac->bus.reg2C = (volatile u16 *)0xBD300008;
        mac->bus.reg30 = (volatile u16 *)0xBD30000C;
        mac->bus.reg34 = (volatile u16 *)0xBD300010;
        mac->bus.reg38 = (volatile u16 *)0xBD300012;
        mac->bus.reg3C = (volatile u16 *)0xBD300014;
        mac->bus.reg40 = (volatile u16 *)0xBD300016;
        mac->bus.reg44 = (volatile u16 *)0xBD300018;
        mac->bus.reg48 = (volatile u16 *)0xBD30001A;
        mac->bus.reg4C = (volatile u16 *)0xBD30001C;
        mac->bus.reg50 = (volatile u16 *)0xBD300020;
        mac->bus.reg54 = (volatile u16 *)0xBD300024;
        mac->bus.reg58 = (volatile u16 *)0xBD300028;
        mac->bus.evf = sceKernelCreateEventFlag("SceWlanHal", 0x201, 0, NULL);
        mac->bus.sema = sceKernelCreateSema("SceWlanHalMsHostLock", 1, 1, 1, NULL);
        mac->dmaOp = 0;
        mac->dmaBuf = NULL;
        mac->evfB8 = sceKernelCreateEventFlag("SceWlanHalMsHostLock", 1, 0, NULL);
        mac->mbx = sceKernelCreateMbx("SceWlanHal", 1, NULL);
        mac->sc = sc;
        mac->txBuf = func_0000840C(sc, 0x200);
        mac->rxBuf = func_0000840C(sc, 0x200);
        mac->unk168 = 0;
    }
    return mac;
}

s32 func_000071F8(SceSize args, void *argp);

s32 func_00006B94(SceWlanMac *mac, s32 prio, s32 stackSize) {
    void *msg;
    s32 i;
    s32 ret;

    mac->unkB0 = 1;
    sceKernelCancelEventFlag(mac->evfB8, 0, NULL);
    for (i = 99; i != 0; i--) {
        ret = sceKernelPollMbx(mac->mbx, &msg);
        if (ret == 0) {
            if (msg != NULL)
                func_000067B8((SceWlanSoftc250 *)mac->sc, msg);
        } else if (ret == 0x800201B2) {
            break;
        }
    }
    if (mac->thread == 0)
        mac->thread = sceKernelCreateThread("SceWlanHal", func_000071F8, prio, stackSize, 0x200001, NULL);
    if (mac->thread < 0) {
        mac->thread = 0;
        return -1;
    }
    if (sceKernelStartThread(mac->thread, sizeof(mac), &mac) < 0)
        return -1;
    return mac->thread;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_00013A84);

INCLUDE_ASM("nonmatchings/wlan", func_00006980);

INCLUDE_ASM("nonmatchings/wlan", func_00006B94);
#endif

#if FW_VERSION < 150
s32 func_000067D4(SceWlanMac *mac) {
    u32 timeout = 10000;

    mac->unkB0 = 0;
    if (mac->thread != 0) {
        sceKernelSetEventFlag(mac->bus.evf, 0x10);
        if (sceKernelWaitThreadEnd(mac->thread, &timeout) == 0x800201A8) {
            sceKernelTerminateDeleteThread(mac->thread);
            if (mac->modeStop != NULL)
                mac->modeStop(mac);
            memset(&mac->chip, 0, sizeof(mac->chip));
            mac->sync = NULL;
            mac->modeStop = NULL;
            mac->reset = NULL;
            mac->op88 = NULL;
            mac->txSend = NULL;
            mac->rxRecv = NULL;
            mac->regWrite = NULL;
            mac->gpSend = NULL;
            mac->gpRecv = NULL;
            mac->gameStop = NULL;
            mac->prevEstablish = NULL;
        }
        sceKernelClearEventFlag(mac->bus.evf, ~0x10);
        sceKernelReleaseIntrHandler(8);
        mac->thread = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000067D4(SceWlanMac *mac) {
    u32 timeout = 10000;
    void *msg;
    s32 num;
    s32 i;
    s32 ret;

    mac->unkB0 = 0;
    if (mac->thread != 0) {
        sceKernelSetEventFlag(mac->bus.evf, 0x10);
        mac->unkB0 = 0;
        if (sceKernelWaitThreadEnd(mac->thread, &timeout) == 0x800201A8) {
            sceKernelTerminateDeleteThread(mac->thread);
            if (mac->modeStop != NULL)
                mac->modeStop(mac);
            memset(&mac->chip, 0, sizeof(mac->chip));
            mac->sync = NULL;
            mac->modeStop = NULL;
            mac->reset = NULL;
            mac->op88 = NULL;
            mac->txSend = NULL;
            mac->rxRecv = NULL;
            mac->regWrite = NULL;
            mac->gpSend = NULL;
            mac->gpRecv = NULL;
            mac->gameStop = NULL;
            mac->prevEstablish = NULL;
        }
        sceKernelClearEventFlag(mac->bus.evf, ~0x10);
        sceKernelSignalSema(mac->bus.sema, 1);
        num = 0;
        for (i = 99; i != 0; i--) {
            ret = sceKernelPollMbx(mac->mbx, &msg);
            if (ret == 0) {
                if (msg != NULL)
                    func_000067B8((SceWlanSoftc250 *)mac->sc, msg);
            } else if (ret == 0x800201B2) {
                break;
            }
        }
        sceKernelCancelReceiveMbx(mac->mbx, &num);
        sceKernelReleaseIntrHandler(8);
        mac->thread = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000067D4);
#endif

#if FW_VERSION < 150
s32 func_000068B4(SceWlanMac *mac, u32 mode) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanBus *bus = &mac->bus;

    if (mode & 4) {
        mac->flags &= ~4;
        mac->flags &= ~8;
        mac->flags |= 0x10;
        *bus->reg1C &= ~0x10000;
        *bus->reg |= 0x2000;
        *bus->reg &= ~0x20;
    } else {
        mac->flags &= ~0x10;
        if (mode & 1) {
            mac->flags |= 4;
            *bus->reg1C |= 0x10020;
        } else {
            mac->flags &= ~4;
            *bus->reg1C |= 0x10000;
            *bus->reg1C &= ~0x20;
        }
        if (mode & 2) {
            mac->flags |= 8;
            *bus->reg1C |= 0x10400;
        } else {
            mac->flags &= ~8;
            *bus->reg1C |= 0x10000;
            *bus->reg1C &= ~0x400;
        }
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000068B4(SceWlanMac *mac, u32 mode) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanBus *bus = &mac->bus;

    if (mode & 4) {
        mac->flags &= ~4;
        mac->flags &= ~8;
        mac->flags |= 0x10;
    } else {
        mac->flags &= ~0x10;
        if (mode & 1) {
            mac->flags |= 4;
            *bus->reg1C |= 0x10020;
        } else {
            mac->flags &= ~4;
            *bus->reg1C |= 0x10000;
            *bus->reg1C &= ~0x20;
        }
        if (mode & 2) {
            mac->flags |= 8;
            *bus->reg1C |= 0x10400;
        } else {
            mac->flags &= ~8;
            *bus->reg1C |= 0x10000;
            *bus->reg1C &= ~0x400;
        }
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000068B4);
#endif

#if FW_VERSION < 282
s32 func_00006A24(SceWlanMac *mac, s32 on) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceWlanBus *bus = &mac->bus;

    if (on == 0) {
        *bus->reg |= 0x4010;
        if (bus->base == 0xBD300000)
            sceSysregMsifClkSelect(1, 0);
        else
            sceSysregMsifClkSelect(0, 0);
        mac->flags &= ~1;
    } else {
        *bus->reg &= ~0x4010;
        if (bus->base == 0xBD300000)
            sceSysregMsifClkSelect(1, 1);
        else
            sceSysregMsifClkSelect(0, 1);
        mac->flags |= 1;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00006B04);
#endif

#if FW_VERSION == 201
s32 func_00006D74(SceWlanMac *mac) {
    func_000067D4(mac);
    if (mac->status & 1) {
        sceSysconCtrlWlanPower(0);
        mac->status &= ~1;
    }
    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00006D74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00006DFC);

INCLUDE_ASM("nonmatchings/wlan", func_00007FA8);

s32 func_000071F8(SceSize args, void *argp) {
    SceWlanMac *mac = *(SceWlanMac **)argp;
    u8 v0;
    u8 v1;
    u8 v2;
    u8 v3;
    s8 v4;

    func_000090E8(mac, 0x22, (s8 *)&v0);
    v1 = 0x7F;
    func_00009160(mac, 0x10, &v1);
    func_00006A24(mac, 1);
    if (func_0000B30C(mac, 0) != 0) {
        sceKernelSetEventFlag(mac->evfB8, 2);
#if FW_VERSION >= 201
        sceKernelExitDeleteThread(1);
#endif
        return 1;
    }
    v2 = 1;
    func_00009160(mac, 0x26, &v2);
    if (func_000090E8(mac, 0x27, (s8 *)&v3) >= 0) {
        if (v3 & 1) {
            v3 &= ~1;
            if (func_00009160(mac, 0x27, &v3) >= 0)
                mac->flags &= ~2;
        } else {
            mac->flags &= ~2;
        }
    }
    if (func_000090E8(mac, 0x23, &v4) >= 0 && v4 < 0) {
        v4 = 1;
        func_00009160(mac, 0x28, (u8 *)&v4);
    }
    func_00006DFC(mac);
    if (func_00009818(mac) != 0) {
        sceKernelSetEventFlag(mac->evfB8, 2);
#if FW_VERSION >= 201
        sceKernelExitDeleteThread(1);
#endif
        return 1;
    }
    sceKernelSetEventFlag(mac->evfB8, 1);
#if FW_VERSION < 150
    mac->op88(mac);
    mac->modeStop(mac);
#else
    if (mac->op88 != NULL)
        mac->op88(mac);
#if FW_VERSION < 201
    if (mac->modeStop != NULL)
        mac->modeStop(mac);
#else
    if (mac->modeStop != NULL) {
        mac->modeStop(mac);
        mac->modeStop = NULL;
    }
#endif
#endif
    memset(&mac->chip, 0, sizeof(mac->chip));
    mac->sync = NULL;
    mac->modeStop = NULL;
    mac->reset = NULL;
    mac->op88 = NULL;
    mac->txSend = NULL;
    mac->rxRecv = NULL;
    mac->regWrite = NULL;
    mac->gpSend = NULL;
    mac->gpRecv = NULL;
    mac->gameStop = NULL;
    mac->prevEstablish = NULL;
#if FW_VERSION >= 201
    mac->opV201 = NULL;
#endif
    sceKernelExitDeleteThread(0);
    return 0;
}

s32 func_000090E8(struct Unk_func_000090E8_0 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_s1;

    *arg2 = 0;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BD90((s32) &arg0->unkC, arg1, 1, (s32) arg2), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

s32 func_00009160(struct Unk_func_00009160_0 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_s1;
    u8 temp_s2;

    temp_s2 = *arg2;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) &arg0->unkC, arg1, (s32) temp_s2, 1), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/wlan", func_000091D4);

INCLUDE_ASM("nonmatchings/wlan", func_00009468);

INCLUDE_ASM("nonmatchings/wlan", func_000097DC);

INCLUDE_ASM("nonmatchings/wlan", func_00007C78);

INCLUDE_ASM("nonmatchings/wlan", func_00008AF8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000A084);

INCLUDE_ASM("nonmatchings/wlan", func_0000A3CC);

INCLUDE_ASM("nonmatchings/wlan", func_0000A5DC);

INCLUDE_ASM("nonmatchings/wlan", func_0000A910);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000868C);

INCLUDE_ASM("nonmatchings/wlan", func_000088CC);
#endif

#if FW_VERSION >= 300
void func_00008470(struct Unk_func_00008470_0 *arg0, struct Unk_func_00008470_1 *arg1) {
    sceKernelFreeVpl(arg0->unk178, arg1);
}
#endif

#if FW_VERSION == 282
void func_00008470(struct Unk_func_00008470_0 *arg0, struct Unk_func_00008470_1 *arg1) {
    sceKernelFreeVpl(arg0->unk17C, arg1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018D64);

INCLUDE_RODATA("nonmatchings/wlan", D_00018D90);

INCLUDE_RODATA("nonmatchings/wlan", D_00018D9C);

INCLUDE_RODATA("nonmatchings/wlan", D_00018DB0);

INCLUDE_RODATA("nonmatchings/wlan", D_00018DE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000806C(SceWlanMac250 *obj) {
    void *temp_s1;

    temp_s1 = obj->sc;
    if (obj != NULL) {
        sceKernelDeleteEventFlag(obj->bus.evf);
        sceKernelDeleteSema(obj->bus.sema);
        sceKernelDeleteEventFlag(obj->evfB8);
        sceKernelDeleteMbx(obj->mbx);
        func_000067B8(obj->sc, obj->txBuf);
        func_000067B8(obj->sc, obj->rxBuf);
        sceKernelDmaOpFree(obj->dmaOp);
        func_000067B8(obj->sc, obj->dmaBuf);
        func_000067B8(temp_s1, obj);
    }
}

INCLUDE_ASM("nonmatchings/wlan", func_000080E0);

s32 func_000082D4(s32 arg0, s32 arg1) {
    return (func_000091D4(arg0 + 0xC, arg1) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000848C);

INCLUDE_ASM("nonmatchings/wlan", func_000086B0);

INCLUDE_ASM("nonmatchings/wlan", func_00008834);

INCLUDE_ASM("nonmatchings/wlan", func_0000894C);

INCLUDE_ASM("nonmatchings/wlan", func_00008A5C);

INCLUDE_ASM("nonmatchings/wlan", func_00008CE4);

INCLUDE_ASM("nonmatchings/wlan", func_00008D74);

INCLUDE_ASM("nonmatchings/wlan", func_00008F08);

s32 func_000090E8(struct Unk_func_000090E8_0 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_s1;

    *arg2 = 0;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BD90((s32) (&arg0->unkC), arg1, 1, (s32) arg2), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

s32 func_00009160(struct Unk_func_00009160_0 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_s1;
    u8 temp_s2;

    temp_s2 = *arg2;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) (&arg0->unkC), arg1, (s32) temp_s2, 1), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/wlan", func_000091D4);

INCLUDE_ASM("nonmatchings/wlan", func_00009468);

INCLUDE_ASM("nonmatchings/wlan", func_000097DC);

INCLUDE_ASM("nonmatchings/wlan", func_00009B20);

INCLUDE_ASM("nonmatchings/wlan", func_00009DF4);

INCLUDE_ASM("nonmatchings/wlan", func_0000A07C);

INCLUDE_ASM("nonmatchings/wlan", func_0000A3C4);

INCLUDE_ASM("nonmatchings/wlan", func_0000A5D4);

INCLUDE_ASM("nonmatchings/wlan", func_0000A908);

void func_0000AB18(struct Unk_func_00008470_1 *arg0) {
    void *temp_s1;

    temp_s1 = arg0->unk100;
    if (arg0 != NULL) {
        sceKernelDeleteEventFlag(arg0->unk10);
        sceKernelDeleteSema(arg0->unkC);
        sceKernelDeleteEventFlag(arg0->unkF8);
        sceKernelDeleteMbx(arg0->unkFC);
        func_00008470(arg0->unk100, arg0->unk104);
        func_00008470(arg0->unk100, arg0->unk108);
        sceKernelDmaOpFree(arg0->unkE8);
        func_00008470(arg0->unk100, arg0->unkEC);
        func_00008470(temp_s1, arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000ABA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00008394(void) {
    sceSysregMsifResetEnable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifBusClockEnable(1);
    sceSysregMsifClkEnable(1);
    sceSysregMsifIoEnable(1);
    sceSysregMsifResetDisable(1);
}

void func_000083DC(void) {
    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
}

void func_00008424(SceWlanMac250 *obj) {
    s32 *temp_a3;
    s32 *temp_t6;
    SceWlanBus *temp_t9;
    temp_t9 = (SceWlanBus *)((u8 *)obj + 0xC);
    temp_t6 = (s32 *)temp_t9->reg;
    temp_a3 = (s32 *)temp_t9->reg1C;
    *temp_t6 |= 0x2020;
    *temp_a3 |= 0x10000;
    obj->flags |= 4;
    *temp_a3 |= 0x20;
    obj->flags |= 8;
    *temp_a3 |= 0x400;
}

s32 func_00008480(SceWlanMac *mac, s32 on) {
    s8 v;

    if (func_000090E8(mac, 0x23, &v) < 0)
        return -1;
    if (v >= 0 && on == 1)
        return -2;
    if (v >= 0 && on == 0)
        return 0;
    v = (on == 1) ? 1 : -2;
    if (func_00009160(mac, 0x28, &v) < 0)
        return -1;
    return 0;
}

s32 func_00008524(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;

    if (func_000090E8(mac, 0x27, &v) < 0)
        return -1;
    if ((mask & v) == 0) {
        mac->flags &= ~2;
        return 0;
    }
    v &= ~mask;
    if (func_00009160(mac, 0x27, &v) < 0)
        return -1;
    mac->flags &= ~2;
    return 0;
}

s32 func_000085CC(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;

    if (func_000090E8(mac, 0x27, &v) < 0)
        return -1;
    if (mask & v) {
        mac->flags |= 2;
        return 0;
    }
    v |= mask;
    if (func_00009160(mac, 0x27, &v) < 0)
        return -1;
    mac->flags |= 2;
    return 0;
}
#endif

#if FW_VERSION >= 282
void func_0000AC3C(void) {
    sceSysregMsifResetEnable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifDelaySelect(1, 4);
    sceSysregMsifBusClockEnable(1);
    sceSysregMsifClkEnable(1);
    sceSysregMsifIoEnable(1);
    sceSysregMsifResetDisable(1);
}

void func_0000AC90(struct Unk_func_0000AC90_0 *arg0) {
    s32 *temp_a3;
    s32 *temp_t6;
    struct Unk_func_0000AC90_temp_t9 *temp_t9;

    temp_t9 = (u8 *)arg0 + 0xC;
    temp_t6 = temp_t9->unk18;
    temp_a3 = temp_t9->unk1C;
    *temp_t6 |= 0x2020;
    *temp_a3 |= 0x10000;
    arg0->unk8 = (s32) (arg0->unk8 | 4);
    *temp_a3 |= 0x20;
    arg0->unk8 = (s32) (arg0->unk8 | 8);
    *temp_a3 |= 0x400;
}
#endif

#if FW_VERSION >= 350
s32 func_0000AF8C(s32 arg0) {
    func_000086B0(arg0);
    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifDelaySelect(1, 4);
    sceSysregMsifResetDisable(1);
    return 0;
}

s32 func_0000AFEC(void) {
    sceSysconResetDevice(4, 1);
    sceKernelDelayThread(0x64U);
    sceSysconResetDevice(4, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 func_0000ACEC(void *p) {
    u8 v = 0;

    func_000091D4((u8 *)p + 0xC, &v);
    return v == 0x88;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00009A6C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000AD1C);
#endif

#if FW_VERSION >= 201
s32 func_0000ADB0(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0xA) != 0xA) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x18, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~8);
        if (bits & 0x10)
            return -3;
        if (ret == 0x800201AA)
            return -1;
    }
    return 0;
}

s32 func_0000AE60(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x2000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x11, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~1);
        if (bits & 0x10)
            return -3;
        if (ret == 0x800201A8)
            return -1;
    }
    return ((st & 0x100) == 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00008854(s32 arg0, s32 arg1) {
    func_00009500(arg0 + 0xC, arg1);
}

s32 func_00008870(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
    ret = sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
    sceKernelClearEventFlag(bus->evf, ~4);
    if (ret == 0x800201A8)
        return -1;
    if (ret != 0)
        return -1;
    }
    return 0;
}

s32 func_00008914(SceWlanMac250 *obj, s32 arg1, u16 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s2 = func_0000BD90((s32) ((u8 *)obj + 0xC), arg1, 2, (s32) arg2);
    *arg2 = __builtin_allegrex_wsbh(*arg2);
    sceKernelSignalSema(obj->bus.sema, 1);
    return temp_s2;
}
#endif

#if FW_VERSION >= 282
s32 func_0000AF1C(struct Unk_func_0000AF1C_0 *arg0, s32 arg1, u16 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s2 = func_0000BD90((s32) (&arg0->unkC), arg1, 2, (s32) arg2);
    *arg2 = __builtin_allegrex_wsbh(*arg2);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s2;
}
#endif

#if FW_VERSION >= 201
s32 func_0000AF9C(SceWlanMac *mac, s32 a, u16 *p) {
    s32 ret;

    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    ret = func_0000BE8C(&mac->bus, a, (s16)__builtin_allegrex_wsbh(*p), 2);
    if (ret < 0)
        ret = -1;
    sceKernelSignalSema(mac->bus.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00008A10(SceWlanMac250 *obj, s32 arg1, s32 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s2 = func_0000BD90((s32) ((u8 *)obj + 0xC), arg1, 4, (s32) arg2);
    sceKernelSignalSema(obj->bus.sema, 1);
    return temp_s2;
}

s32 func_00008A84(SceWlanMac250 *obj, s32 arg1, s32 *arg2) {
    s32 temp_s1;

    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) ((u8 *)obj + 0xC), arg1, *arg2, 2), -1);
    sceKernelSignalSema(obj->bus.sema, 1);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_00008EEC);

INCLUDE_ASM("nonmatchings/wlan", func_000091C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00009678);

INCLUDE_ASM("nonmatchings/wlan", func_0000970C);
#endif

#if FW_VERSION >= 282
s32 func_0000B018(struct Unk_func_0000B018_0 *arg0, s32 arg1, s32 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s2 = func_0000BD90((s32) (&arg0->unkC), arg1, 4, (s32) arg2);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s2;
}

INCLUDE_ASM("nonmatchings/wlan", func_0000B08C);

INCLUDE_ASM("nonmatchings/wlan", func_0000B120);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
void func_0000B194(u8 *p, s32 len) {
    s32 n = len >> 2;
    s32 rem = len - n * 4;
    u32 w;
    s32 i;

    for (i = 0; i < n; i++) {
        *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&p[i * 4];
        w = __builtin_allegrex_wsbw(w);
        *(SceWlanBytes4 *)&p[i * 4] = *(SceWlanBytes4 *)&w;
    }
    if (rem != 0) {
        *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&p[i * 4];
        w = __builtin_allegrex_wsbw(w) << ((4 - rem) * 8);
        memcpy(&p[i * 4], &w, rem);
    }
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/wlan", func_0000B194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00009500(SceWlanBus *bus, s32 ms) {
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x1000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 2, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~2);
        if (ret == 0x800201A8)
            return -1;
        intr = sceKernelCpuSuspendIntr();
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    return ((st & 0x100) == 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 282
void func_0000B24C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000161A4(arg0, arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION >= 201
s32 func_0000B268(SceWlanMac *mac) {
    u8 v;
    s32 ret;

    for (;;) {
        ret = func_000091D4(&mac->bus, &v);
        if (ret < 0)
            return -3;
        if (v == 0x80)
            break;
        if (v == 0xC0)
            return -1;
        if (v == 0xC1)
            return -2;
    }
    v = 0;
    if (func_000090E8(mac, 0x24, &v) != 0)
        return -3;
    return 0;
}

s32 func_0000B30C(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;
    s32 ret = -1;
    s32 i;

    if (func_000090E8(mac, 0x25, &v) < 0)
        goto end;
    v |= mask;
    if (func_00009160(mac, 0x25, &v) < 0)
        goto end;
    for (i = 0; i < 0x100; i++) {
        if (func_000090E8(mac, 0x25, &v) < 0)
            break;
        if (v & mask) {
            ret = 0;
            break;
        }
        sceKernelDelayThread(10000);
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000A4C8(s32 arg0, SceWlanPkt *arg1, s32 arg2) {
    s32 temp_s3;

    temp_s3 = sceKernelCpuSuspendIntr();
    if (!(*arg1->unk30 & 4)) {
        sceKernelCallSubIntrHandler(arg0, 0, arg0, arg2);
    }
    sceKernelCpuResumeIntr(temp_s3);
    return -1;
}
#endif

#if FW_VERSION >= 282
s32 func_0000B3CC(s32 arg0, struct Unk_func_0000B3CC_1 *arg1, M2C_UNK arg2) {
    s32 temp_s3;

    temp_s3 = sceKernelCpuSuspendIntr();
    if (!(*arg1->unk30 & 4)) {
        sceKernelCallSubIntrHandler(arg0, 0, arg0, arg2);
    }
    sceKernelCpuResumeIntr(temp_s3);
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000B450);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00009818);

INCLUDE_ASM("nonmatchings/wlan", func_0000A710);

INCLUDE_ASM("nonmatchings/wlan", func_0000A810);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000B524);

INCLUDE_ASM("nonmatchings/wlan", func_0000B670);

INCLUDE_ASM("nonmatchings/wlan", func_0000B8CC);

INCLUDE_ASM("nonmatchings/wlan", func_0000B9D8);

INCLUDE_ASM("nonmatchings/wlan", func_0000BAD0);
#endif

#if FW_VERSION >= 201
s32 func_0000BD90(SceWlanBus *bus, u32 cmd, s32 len, void *out) {
    u32 data[4];
    u8 hdr[2];
    s32 i;

    if (cmd >= 0x100)
        return -1;
    hdr[0] = cmd;
    hdr[1] = len;
    for (i = 0; i < 5; i++) {
        if (func_00009468(bus, &hdr[0], &hdr[1], 0, 0) == 0)
            break;
    }
    if (i == 5)
        return -3;
    for (i = 0; i < 5; i++) {
        if (func_000097DC(bus, data, len) == 0)
            break;
    }
    if (i == 5)
        return -3;
    memcpy(out, data, len);
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan", func_0000BE8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000ACB8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00009CB0(void *p, u8 a, u32 b, u32 c) {
    u8 buf[8];
    u16 lo = c;
    u16 hi = b >> 16;

    buf[0] = a;
    buf[1] = lo >> 8;
    buf[2] = lo;
    buf[3] = hi >> 8;
    buf[4] = hi;
    buf[5] = b >> 8;
    buf[6] = b;
    func_00008AF8((u8 *)p + 0xC, buf, 1000);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_00009CB0);
#endif

#if FW_VERSION >= 282
s32 func_0000BF70(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000BF78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00009FA8);

INCLUDE_ASM("nonmatchings/wlan", func_0000A620);

INCLUDE_ASM("nonmatchings/wlan", func_0000A294);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000C210);

INCLUDE_ASM("nonmatchings/wlan", func_0000C508);

INCLUDE_ASM("nonmatchings/wlan", func_0000C800);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000CBA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000A6E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000A898);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000A98C);

INCLUDE_ASM("nonmatchings/wlan", func_0000B1CC);

s32 func_0000ABB4(SceWlanMac *mac, u8 *frame, s32 a, s32 b) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000B328);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000CCC8);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/wlan", func_0000D020);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000CE48);

INCLUDE_ASM("nonmatchings/wlan", func_0000CFEC);

s32 func_0000D18C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000D194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000AD1C(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 v;
    u8 c;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    c = f[8];
    if (c & 3)
        msg->cmd = 0x107;
    else
        msg->cmd = 0x108;
    if (c & 5)
        msg->arg = 0;
    else
        msg->arg = 1;
    v = (f[0xB] << 8) | f[0xA];
    if (v == 1)
        msg->arg2 = 0;
    else if (v == 2)
        msg->arg2 = 1;
    else
        msg->arg2 = 0xFFFF;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000D2F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000B85C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000D658);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000D924);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000CBC4);

INCLUDE_ASM("nonmatchings/wlan", func_0000CF20);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000DBA4);

INCLUDE_ASM("nonmatchings/wlan", func_0000DF00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000E088(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 x;
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    x = (f[9] << 8) | f[8];
    if (x < 0)
        msg->cmd = 0x104;
    else if (x < 2)
        msg->cmd = 0x103;
    else
        msg->cmd = 0x104;
    if (f[0xD] == 0) {
        switch (f[0xC]) {
        case 0:
            msg->arg = 1;
            break;
        case 1:
            msg->arg = 2;
            break;
        case 2:
            msg->arg = 3;
            break;
        default:
            msg->arg = 4;
            break;
        }
    } else {
        msg->arg = 0;
    }
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000E088);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000E180);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000E2CC(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    u8 c;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x10C;
    else
        msg->cmd = 0x10B;
    c = f[0xA];
    if (c & 4)
        msg->arg = 0;
    else if (c & 2)
        msg->arg = 1;
    else
        msg->arg = 2;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000E2CC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000E378);

INCLUDE_ASM("nonmatchings/wlan", func_0000E4EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_00016A0C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00018E98);

INCLUDE_RODATA("nonmatchings/wlan", D_00018FD8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/wlan", D_00018FEC);

INCLUDE_RODATA("nonmatchings/wlan", D_00018FFC);

INCLUDE_RODATA("nonmatchings/wlan", D_00019000);

INCLUDE_RODATA("nonmatchings/wlan", D_00019004);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00019008);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/wlan", D_0001900C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_000167A4);

INCLUDE_RODATA("nonmatchings/wlan", D_00013750);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00019010);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/wlan", D_0001901C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000BC54);

INCLUDE_ASM("nonmatchings/wlan", func_0000C6E4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000ED98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000E5F0);

INCLUDE_ASM("nonmatchings/wlan", func_0000E99C);

INCLUDE_ASM("nonmatchings/wlan", func_0000EAD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000ECD0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 i;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x207;
    else
        msg->cmd = 0x206;
    if (((f[7] << 8) | f[6]) == 0)
        msg->status = 0;
    else
        msg->status = -1;
    for (i = 0; i < 8; i++) {
        if ((f[0xA] >> i) & 1)
            break;
    }
    if (i < 8) {
        msg->arg = i;
        msg->arg2 = (f[0xB] >> i) & 1;
    } else {
        msg->status = -1;
    }
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000ECD0);

INCLUDE_ASM("nonmatchings/wlan", func_0000EDC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000DBFC);

INCLUDE_ASM("nonmatchings/wlan", func_0000DD0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000E6DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000E91C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000DD9C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000DF24);

INCLUDE_ASM("nonmatchings/wlan", func_0000DFCC);

INCLUDE_ASM("nonmatchings/wlan", func_0000E074);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000C488);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000F008);

INCLUDE_ASM("nonmatchings/wlan", func_0000F190);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000F2A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000C5E4(SceWlanMac250 *arg0) {
    sceKernelSignalSema((*(u32 *)arg0->sync->buf), 1);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000F370(struct Unk_func_0000F370_0 *arg0) {
    sceKernelSignalSema(*arg0->unkB8->unk40, 1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000F39C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000F6B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000F4B8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000F5A8);

INCLUDE_ASM("nonmatchings/wlan", func_0000F6C8);

INCLUDE_ASM("nonmatchings/wlan", func_0000F81C);

INCLUDE_ASM("nonmatchings/wlan", func_0000F984);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000CD60(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000FA98);

INCLUDE_ASM("nonmatchings/wlan", func_0000FBC4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000FEE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000CFD0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0000FCDC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_0000FF9C);

INCLUDE_ASM("nonmatchings/wlan", func_00010068);

INCLUDE_ASM("nonmatchings/wlan", func_000101BC);

INCLUDE_ASM("nonmatchings/wlan", func_00010310);

INCLUDE_ASM("nonmatchings/wlan", func_00010464);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000DA38);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000105B0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_00010778);

INCLUDE_ASM("nonmatchings/wlan", func_00010850);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00010DE0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00010954);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_00010A20);

INCLUDE_ASM("nonmatchings/wlan", func_00010B08);

INCLUDE_ASM("nonmatchings/wlan", func_00010BC4);

INCLUDE_ASM("nonmatchings/wlan", func_00010CD0);

INCLUDE_ASM("nonmatchings/wlan", func_00010DCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000FAEC(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_000110D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000FAF4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000FAFC(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_0000FB04(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000FB0C);

INCLUDE_ASM("nonmatchings/wlan", func_0000FC90);

s32 func_0000FE1C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan", func_0000E278);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00010EBC);

INCLUDE_ASM("nonmatchings/wlan", func_00010FCC);

INCLUDE_ASM("nonmatchings/wlan", func_0001115C);

INCLUDE_ASM("nonmatchings/wlan", func_00011304);

INCLUDE_ASM("nonmatchings/wlan", func_00011440);

INCLUDE_ASM("nonmatchings/wlan", func_00011574);

INCLUDE_ASM("nonmatchings/wlan", func_00011688);

INCLUDE_ASM("nonmatchings/wlan", func_00011798);

INCLUDE_ASM("nonmatchings/wlan", func_000118AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011948(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x202;
    msg->status = st;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011948);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_000117CC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000119C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011A4C(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0xE;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011A4C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_00011AE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011BB0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 3;
    msg->status = (f[0xB] << 8) | f[0xA];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011BB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011C30(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 4;
    msg->status = st;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011C30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011CB0(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 6;
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011CB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011D44(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 7;
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    *(SceWlanEtherAddr *)&msg->arg = *(SceWlanEtherAddr *)&f[8];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011D44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011DF8(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 0xA;
    msg->status = (f[7] << 8) | f[6];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011DF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011E78(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 0xB;
    msg->status = (f[7] << 8) | f[6];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011E78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011EF8(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = (((f[9] << 8) | f[8]) == 0) ? 0x102 : 0x101;
    msg->status = (f[7] << 8) | f[6];
    msg->arg = func_00016010((f[0xB] << 8) | f[0xA]);
    msg->arg2 = (f[0xD] << 8) | f[0xC];
    msg->buf18 = func_0000840C(m->sc, 4);
    memcpy(msg->buf18, &f[0xE], msg->arg2);
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011EF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00011FE0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 9;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00011FE0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_00012070);

INCLUDE_ASM("nonmatchings/wlan", func_00012138);

INCLUDE_ASM("nonmatchings/wlan", func_00012200);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000122AC(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 8;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000122AC);
#endif

#if FW_VERSION == 271
s32 func_0000AD1C(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 v;
    u8 c;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    c = f[8];
    if (c & 3)
        msg->cmd = 0x107;
    else
        msg->cmd = 0x108;
    if (c & 5)
        msg->arg = 0;
    else
        msg->arg = 1;
    v = (f[0xB] << 8) | f[0xA];
    if (v == 1)
        msg->arg2 = 0;
    else if (v == 2)
        msg->arg2 = 1;
    else
        msg->arg2 = 0xFFFF;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00012344);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00012430(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    msg->cmd = (((f[9] << 8) | f[8]) == 0) ? 0x10A : 0x109;
    if (msg->cmd == 0x10A)
        msg->arg = (f[0xB] << 8) | f[0xA];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00012430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000124EC(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x10;
    if (st == 0)
        msg->status = 0;
    else
        msg->status = -1;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000124EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00012584(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x304;
    if (st == 0)
        msg->status = 0;
    else
        msg->status = -1;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_00012584);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0001232C(SceWlanMac250 *arg0) {
    SceWlanFrameHdr *temp_s0;
    SceWlanPkt *temp_v0;

    temp_s0 = (SceWlanFrameHdr *)((s32)arg0->sync->buf + 4);
    temp_v0 = func_0000840C(arg0->sc, 0xC4U);
    memset(temp_v0, 0, 0xC4);
    temp_v0->unk8 = 0x204;
    if (((temp_s0->unk7 << 8) | temp_s0->unk6) == 0) {
        temp_v0->unkC = 0;
    } else {
        temp_v0->unkC = -1;
    }
    sceKernelSendMbx(arg0->mbx, temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00012614(SceWlanMac250 *obj) {
    SceWlanFrameHdr *temp_s0;
    SceWlanPkt *temp_v0;

    temp_s0 = (SceWlanFrameHdr *)((s32)obj->sync->buf + 4);
    temp_v0 = func_0000840C(obj->sc, 0xC4U);
    memset(temp_v0, 0, 0xC4);
    temp_v0->unk8 = 0x204;
    if (((temp_s0->unk7 << 8) | temp_s0->unk6) == 0) {
        temp_v0->unkC = 0;
    } else {
        temp_v0->unkC = -1;
    }
    sceKernelSendMbx(obj->mbx, temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000126AC(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x209;
    else
        msg->cmd = 0x208;
    if (((f[7] << 8) | f[6]) == 0)
        msg->status = 0;
    else
        msg->status = -1;
    msg->arg = f[0xA];
    msg->arg2 = (f[0xB] == 1);
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000126AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00010ADC(void) {
    return 0;
}

s32 func_00010AE4(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000DD0C);

INCLUDE_ASM("nonmatchings/wlan", func_0000E91C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00010AEC(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000DF24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00010AF4(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan", func_0000DFCC);

INCLUDE_ASM("nonmatchings/wlan", func_0000E074);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00010AFC(void) {
    return 0;
}

s32 func_00010B04(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00010B0C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00010B14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan", func_0000F2DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0001276C);

INCLUDE_ASM("nonmatchings/wlan", func_00012814);

INCLUDE_ASM("nonmatchings/wlan", func_000128A4);

INCLUDE_ASM("nonmatchings/wlan", func_00012934);

INCLUDE_ASM("nonmatchings/wlan", func_000129EC);

s32 func_00012ABC(SceWlanMac250 *arg0, SceWlanFrameHdr *arg1) {
    SceWlanPkt *temp_v0;

    temp_v0 = func_0000840C(arg0->sc, 0xC4U);
    memset(temp_v0, 0, 0xC4);
    temp_v0->unk8 = 0x601;
    if (((arg1->unk7 << 8) | arg1->unk6) == 0) {
        temp_v0->unkC = 0;
    } else {
        temp_v0->unkC = -1;
    }
    sceKernelSendMbx(arg0->mbx, temp_v0);
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan", func_00012B4C);

INCLUDE_ASM("nonmatchings/wlan", func_00012BDC);

INCLUDE_ASM("nonmatchings/wlan", func_00012C6C);

INCLUDE_ASM("nonmatchings/wlan", func_00012CFC);

INCLUDE_ASM("nonmatchings/wlan", func_00012D8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00013620(SceWlanMac *mac, void *buf, u32 size) {
    u16 n;

    if (size > 0xFFFF)
        return 0;
    if (mac->flags & 0x20)
        return 0;
    n = (size + 3) & ~3;
    func_0000AF9C(mac, 0x42, &n);
    return func_0000A294(mac, 0x102, n, buf);
}
#endif

#if FW_VERSION >= 282
s32 func_00013620(SceWlanMac *mac, void *buf, u32 size) {
    u16 n;

    if (size > 0xFFFF)
        return 0;
    if (mac->flags & 0x20)
        return 0;
    n = (size + 3) & ~3;
    func_0000AF9C(mac, 0x42, &n);
    return func_0000C800(mac, 0x102, n, buf);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0000F550);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/wlan", D_0001795C);

INCLUDE_RODATA("nonmatchings/wlan", D_00016810);

INCLUDE_RODATA("nonmatchings/wlan", D_0001907C);

INCLUDE_RODATA("nonmatchings/wlan", D_000137C0);

INCLUDE_RODATA("nonmatchings/wlan", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan", D_000179A8);

INCLUDE_RODATA("nonmatchings/wlan", D_000180E4);

INCLUDE_ASM("nonmatchings/wlan", func_00012398);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00011730);

INCLUDE_ASM("nonmatchings/wlan", func_000117F8);

INCLUDE_ASM("nonmatchings/wlan", func_0000FC6C);

INCLUDE_ASM("nonmatchings/wlan", func_00010364);

INCLUDE_ASM("nonmatchings/wlan", func_000105A8);

INCLUDE_ASM("nonmatchings/wlan", func_00012B20);

INCLUDE_ASM("nonmatchings/wlan", func_00010720);

INCLUDE_ASM("nonmatchings/wlan", func_00012E18);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000136A0);

INCLUDE_ASM("nonmatchings/wlan", func_0001374C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/wlan", func_00015E14);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_0001381C);

INCLUDE_ASM("nonmatchings/wlan", func_00013A00);

INCLUDE_ASM("nonmatchings/wlan", func_00014A98);

INCLUDE_ASM("nonmatchings/wlan", func_00014CA0);

INCLUDE_ASM("nonmatchings/wlan", func_00014ED4);

INCLUDE_ASM("nonmatchings/wlan", func_00014FC4);

INCLUDE_ASM("nonmatchings/wlan", func_000151C8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/wlan", func_000152B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00013004);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_0001411C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00015218(SceWlanMac250 *arg0) {
    SceWlanMlmeSync250 *temp_s0;

    temp_s0 = arg0->sync;
    if (temp_s0->unk74 == 0) {
        sceKernelClearEventFlag(temp_s0->evf38, -0x201U);
        temp_s0->unk30 = 1;
        temp_s0->unk6C = -1;
        if ((u32) (sceKernelGetSystemTimeLow() - D_0002E3DC) >= (u32) (arg0->unk128.s * 0x3E8)) {

        } else if (sceKernelPollEventFlag(temp_s0->evf34, 0x400U, 1, NULL) != 0) {
            func_0000BC54((SceWlanMac *)arg0, 2, NULL);
        }
        sceKernelSetEventFlag(temp_s0->evf38, 0x400U);
        temp_s0->unk74 = 1;
    }
}
#endif

#if FW_VERSION == 250
void func_000144F0(SceWlanMac250 *arg0) {
    SceWlanMlmeSync250 *temp_s0;

    temp_s0 = arg0->sync;
    if (temp_s0->unk74 == 0) {
        sceKernelClearEventFlag(temp_s0->evf38, -0x201U);
        temp_s0->unk6C = -1;
        temp_s0->unk30 = 1;
        if (((u32) (sceKernelGetSystemTimeLow() - D_0002EE00) >= (u32) (arg0->unk128.s * 0x3E8)) || (temp_s0->unk144 != 1)) {

        } else {
            func_0000BC54((SceWlanMac *)arg0, 2, NULL);
        }
        sceKernelSetEventFlag(temp_s0->evf38, 0x400U);
        temp_s0->unk74 = 1;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/wlan", func_000131E8);

void func_00010F6C(SceWlanMac250 *arg0) {
    SceWlanMlmeSync250 *temp_s1;

    temp_s1 = arg0->sync;
    if (temp_s1->unk74 == 0) {
        sceKernelClearEventFlag(temp_s1->evf38, -0x201U);
        temp_s1->unk6C = -1;
        temp_s1->unk30 = 1;
        if ((u32) (sceKernelGetSystemTimeLow() - D_0002D7A8) >= (u32) (arg0->unk128.s * 0x3E8)) {

        } else {
            func_0000BC54((SceWlanMac *)arg0, 2, NULL);
        }
        sceKernelSetEventFlag(temp_s1->evf38, 0x400U);
        temp_s1->unk74 = 1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan", func_00010FE8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_0001795C);
#endif

#if FW_VERSION == 201 || (FW_VERSION >= 260 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/wlan", D_00016810);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_0001907C);

INCLUDE_RODATA("nonmatchings/wlan", D_000137C0);

INCLUDE_RODATA("nonmatchings/wlan", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan", D_000188C4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/wlan", D_00019090_v271);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/wlan", D_00019000_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/wlan", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan", D_0002E23C);

INCLUDE_RODATA("nonmatchings/wlan", D_000190F8);

INCLUDE_ASM("nonmatchings/wlan", func_00012398);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan", func_000153A8);

INCLUDE_ASM("nonmatchings/wlan", func_0001558C);

void func_00015958(struct Unk_func_00015958_0 *arg0) {
    struct Unk_func_00015958_temp_s0 *temp_s0;

    temp_s0 = arg0->unkB8;
    if (temp_s0->unk74 == 0) {
        sceKernelClearEventFlag(temp_s0->unk38, -0x201U);
        temp_s0->unk30 = 1;
        temp_s0->unk6C = -1;
        if ((u32) (sceKernelGetSystemTimeLow() - D_00019290) >= (u32) (arg0->unk128 * 0x3E8)) {

        } else if (sceKernelPollEventFlag(temp_s0->unk34, 0x400U, 1, NULL) != 0) {
            func_0000E5F0((s32) arg0, 2, 0);
        }
        sceKernelSetEventFlag(temp_s0->unk38, 0x400U);
        temp_s0->unk74 = 1;
    }
}

INCLUDE_ASM("nonmatchings/wlan", func_00015A1C);

INCLUDE_RODATA("nonmatchings/wlan", D_00019078);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/wlan", D_000195C0);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/wlan", D_000192B0_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/wlan", D_000192B0_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/wlan", D_000192B0_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/wlan", D_000192B0_v300);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_0001907C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/wlan", D_000137C0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00019080);

INCLUDE_RODATA("nonmatchings/wlan", D_00019088);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/wlan", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan", D_000190EC);

INCLUDE_RODATA("nonmatchings/wlan", D_000190F8);
#endif
