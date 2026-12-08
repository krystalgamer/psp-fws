/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext -fno-gcse */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext -fno-gcse */
/* cflags: -O2 -frename-registers -fno-builtin -fno-gcse */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin -fno-gcse */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

#if FW_VERSION < 150
SceWlanMlmeSync *func_00015B48(SceWlanMac *mac) {
    SceWlanMlmeSync *s = func_0000840C(mac->sc, sizeof(SceWlanMlmeSync));
    SceWlanMlmeBuf *b;

    if (s == NULL)
        return NULL;
    memset(s, 0, sizeof(SceWlanMlmeSync));
    s->flags = 0;
    b = func_0000840C(mac->sc, 0xC04);
    s->buf = b;
    if (b == NULL) {
        func_000067B8(mac->sc, s);
        return NULL;
    }
    b->sema = sceKernelCreateSema("SceWlanChipCmdLock", 1, 1, 1, NULL);
    s->sema3C = sceKernelCreateSema("SceWlanGameDataCacheLock", 1, 1, 1, NULL);
    s->evf34 = sceKernelCreateEventFlag("SceWlanChipHostEvent", 0x201, 0, NULL);
    s->evf38 = sceKernelCreateEventFlag("SceWlanChipCardEvent", 0x201, 0, NULL);
    s->unk50 = func_0000840C(mac->sc, 0x93A);
    s->unk54 = func_0000840C(mac->sc, 0x942);
    s->mac = mac;
    s->unk78 |= 3;
    return s;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceWlanMlmeSync *func_00015B48(SceWlanMac *mac) {
    SceWlanMlmeSync *s = func_0000840C(mac->sc, sizeof(SceWlanMlmeSync));
    SceWlanMlmeBuf *b;

    if (s == NULL)
        return NULL;
    memset(s, 0, sizeof(SceWlanMlmeSync));
    s->flags = 0;
    b = func_0000840C(mac->sc, 0xC04);
    s->buf = b;
    if (b == NULL) {
        func_000067B8(mac->sc, s);
        return NULL;
    }
    b->sema = sceKernelCreateSema("SceWlanChipCmdLock", 1, 1, 1, NULL);
    s->sema3C = sceKernelCreateSema("SceWlanGameDataCacheLock", 1, 1, 1, NULL);
    s->evf34 = sceKernelCreateEventFlag("SceWlanChipHostEvent", 0x201, 0, NULL);
    s->evf38 = sceKernelCreateEventFlag("SceWlanChipCardEvent", 0x201, 0, NULL);
    s->unk50 = func_0000840C(mac->sc, 0x11D4);
    s->unk54 = func_0000840C(mac->sc, 0x942);
    s->mac = mac;
    s->unk78 |= 3;
    s->unk7C = 0;
    return s;
}
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011160", func_00015B48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000116BC(SceWlanMac *mac) {
    u8 *p = M2C_FIELD(mac, u8 **, 0xB8);

    if (p == NULL)
        return;
    sceKernelDeleteEventFlag(M2C_FIELD(p, SceUID *, 0x38));
    sceKernelDeleteEventFlag(M2C_FIELD(p, SceUID *, 0x34));
    sceKernelDeleteSema(*M2C_FIELD(p, SceUID **, 0x40));
    sceKernelDeleteSema(M2C_FIELD(p, SceUID *, 0x3C));
    if (M2C_FIELD(p, void **, 0x40) != NULL)
        func_000067B8(M2C_FIELD(mac, void **, 0xFC), M2C_FIELD(p, void **, 0x40));
    if (M2C_FIELD(p, void **, 0x50) != NULL)
        func_000067B8(M2C_FIELD(mac, void **, 0xFC), M2C_FIELD(p, void **, 0x50));
    if (M2C_FIELD(p, void **, 0x54) != NULL)
        func_000067B8(M2C_FIELD(mac, void **, 0xFC), M2C_FIELD(p, void **, 0x54));
    if (M2C_FIELD(p, void **, 0x7C) != NULL)
        func_000067B8(M2C_FIELD(mac, void **, 0xFC), M2C_FIELD(p, void **, 0x7C));
    func_000067B8(M2C_FIELD(mac, void **, 0xFC), p);
}
#endif

#if FW_VERSION < 150
void func_0001129C(SceWlanMac *mac) {
    SceWlanMlmeSync *s = mac->sync;

    if (s != NULL) {
        sceKernelDeleteEventFlag(s->evf38);
        sceKernelDeleteEventFlag(s->evf34);
        sceKernelDeleteSema(s->buf->sema);
        sceKernelDeleteSema(s->sema3C);
        if (s->buf != NULL)
            func_000067B8(mac->sc, s->buf);
        func_000067B8(mac->sc, s->unk50);
        func_000067B8(mac->sc, s->unk54);
        func_000067B8(mac->sc, s);
    }
}

s32 func_00011A08(SceWlanMac *mac);
#define func_00015C9C_ready func_00011A08
#else
s32 func_00011E64(SceWlanMac *mac);
#define func_00015C9C_ready func_00011E64
#endif

void func_0000F39C(SceWlanMac *mac, s32 arg);

#if FW_VERSION < 282
s32 func_00015C9C(SceWlanMac *mac) {
    u8 v;
    u8 w;
    u32 timeout;
    u32 bits;
    SceWlanMlmeSync *sync;
    s32 i = 0;
    s32 ret;

    v = 0xFF;
    func_00009160(mac, 0x5A, &v);
    func_00009160(mac, 0x5C, &v);
    func_00009160(mac, 0x5E, &v);
    sync = mac->sync;
    bits = 0;
    while (!(sync->flags & 1)) {
        timeout = 100000;
        ret = sceKernelWaitEventFlag(sync->evf34, 0x80, 1, &bits, (timeout != 0) ? &timeout : NULL);
        if (ret == 0)
            break;
        if (ret == 0x800201A8) {
            if (i >= 4)
                return -1;
            w &= 0x7F;
            func_00009160(mac, 0x54, &w);
        }
        i++;
    }
    sceKernelClearEventFlag(sync->evf34, ~0x80);
    if (func_00015C9C_ready(mac) < 0)
        return -1;
    sceKernelDelayThread(20000);
    v = 0x7F;
    func_00009160(mac, 0x5E, &v);
    func_00009160(mac, 0x5C, &v);
    func_0000F39C(mac, 0);
    sceKernelDelayThread(100000);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00011160", func_00015C9C);
#endif

#if FW_VERSION < 350
#if FW_VERSION == 100
s32 func_00015E14(void *arg0, s32 timeoutMs)
{
    u8 *dev = arg0;
    u8 b;
    u32 timeout = timeoutMs * 1000;
    u32 bits;
    u8 *priv = *(u8 **)(dev + 0x7C);
    s32 ret;

    ret = sceKernelWaitEventFlag(*(s32 *)(priv + 0x34), 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
    if (ret != 0) {
        func_000090E8(dev, 0x54, &b);
        while (!(b & 4)) {
            b = 4;
            func_00009160(dev, 0x56, &b);
            if (func_0000AE60(dev, timeoutMs) == -1)
                return -1;
            if (func_0000ACEC(dev) != 0)
                func_000090E8(dev, 0x54, &b);
        }
        b = 0xFB;
        func_00009160(dev, 0x54, &b);
    }
    sceKernelClearEventFlag(*(s32 *)(priv + 0x34), ~4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00011160", func_00015E14);
#endif
#endif

#if FW_VERSION < 150
s32 func_000115E0(void *dev, s32 arg)
{
    u8 st;

    func_000090E8(dev, 0x54, &st);
    while (!(st & 0x10)) {
        st = 0x10;
        func_00009160(dev, 0x56, &st);
        if (func_0000AE60(dev, arg) == -1)
            return -1;
        if (func_0000ACEC(dev) != 0)
            func_000090E8(dev, 0x54, &st);
    }
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00011650(void *dev, s32 arg)
{
    u8 st;

    func_000090E8(dev, 0x54, &st);
    while (!(st & 0x10)) {
        st = 0x10;
        func_00009160(dev, 0x56, &st);
        if (func_0000AE60(dev, arg) == -1)
            return -1;
        if (func_0000ACEC(dev) != 0)
            func_000090E8(dev, 0x54, &st);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000116A8(void *dev, s32 ms)
{
    u32 timeout = ms * 1000;
    u32 outBits;
    s32 *w = *(s32 **)((u8 *)dev + 0x7C);

    if (sceKernelWaitEventFlag(w[0x34 / 4], 1, 1, &outBits, timeout != 0 ? &timeout : NULL) < 0)
        return -1;
    sceKernelClearEventFlag(w[0x34 / 4], ~1);
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00011718_h(SceWlanMac *m, s32 ms) {
    SceWlanMlmeSync *s = m->sync;
    u32 timeout = ms * 1000;
    u32 bits;

    if (sceKernelWaitEventFlag(s->evf34, 1, 1, &bits, (timeout != 0) ? &timeout : NULL) < 0)
        return -1;
    sceKernelClearEventFlag(s->evf34, ~1);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00011A3C(void *dev, s32 arg)
{
    u8 st;

    func_000090E8(dev, 0x54, &st);
    while (!(st & 0x10)) {
        st = 0x10;
        func_00009160(dev, 0x56, &st);
        if (func_0000AE60(dev, arg) == -1)
            return -1;
        if (func_0000ACEC(dev) != 0)
            func_000090E8(dev, 0x54, &st);
    }
    return 0;
}

s32 func_00011B04(void *dev, s32 ms)
{
    u32 timeout = ms * 1000;
    u32 outBits;
    s32 *w = *(s32 **)((u8 *)dev + 0xB8);

    if (sceKernelWaitEventFlag(w[0x34 / 4], 1, 1, &outBits, timeout != 0 ? &timeout : NULL) < 0)
        return -1;
    sceKernelClearEventFlag(w[0x34 / 4], ~1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00011718(SceWlanMac *m, s32 ms) {
    SceWlanMlmeSync *s = m->sync;
    u32 timeout = ms * 1000;
    u32 bits;

    if (sceKernelWaitEventFlag(s->evf34, 2, 1, &bits, (timeout != 0) ? &timeout : NULL) < 0)
        return -1;
    sceKernelClearEventFlag(s->evf34, ~2);
    return 0;
}
#endif
