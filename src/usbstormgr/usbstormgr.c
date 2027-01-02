/* compiler[340]: 1.9.2 */
/* cflags[340]: -O2 -mext */
/* cflags[100,102,103,151,152]: -Os -g */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

/* entry of the pool page at a byte offset */
#define POOL_ENTRY(off) ((MgPoolEntry *)((u8 *)D_00004B00.pool + (off)))

#if FW_VERSION < 201
s32 func_00000000(s32 err, u8 *sense){

    switch (err) {
    default:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501001:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501003:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501004:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80502000:
    case (s32)0x80502001:
    case (s32)0x80502002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80503001:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80504000:
    case (s32)0x80504001:
    case (s32)0x80504002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80505000:
    case (s32)0x80505004:
    case (s32)0x80505005:
    case (s32)0x80505009:
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        break;
    case (s32)0x80505006:
    case (s32)0x80505007:
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        break;
    case (s32)0x80503003:
    case (s32)0x80505003:
    case (s32)0x80504003:
    case (s32)0x80505008:
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 2;
        break;
    case (s32)0x80505001:
        sense[1] = 2;
        sense[2] = 0x3A;
        sense[3] = 0;
        break;
    case (s32)0x80503002:
    case (s32)0x80505002:
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        break;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000000);
#endif

s32 func_00000170(struct Unk_func_00000170_0 *arg0, struct Unk_func_00000170_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk7 != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x24;
        arg1->unk3 = 0;
    }
    return var_v1;
}

s32 func_0000019C(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (((u8) arg0->unkA >> 6) != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x6F;
        arg1->unk3 = 0;
    }
    return var_v1;
}

s32 func_000001CC(struct Unk_func_000001CC_0 *arg0, struct Unk_func_000001CC_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (((arg0->unk8 << 8) | arg0->unk9) != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x24;
        arg1->unk3 = 0;
    }
    return var_v1;
}

#if FW_VERSION < 201
s32 func_00000204(void *arg)
{
    UsbstormgrState *s;
    u8 id[16];
    s32 ret;

    if (D_00004B00.ms >= 0) {
        ret = sceMgrMSGetMediaID(D_00004B00.ms, id);
        if (ret < 0) {
            if (ret != 0x80505002)
                goto fail;
            ret = func_000002F8(arg, 0);
            if (ret < 0)
                goto out;
        }
    }
    s = &D_00004B00;
    ret = 0;
    if (s->ms >= 0)
        goto out;
    ret = sceMgrMSAuth(s);
    if (ret < 0)
        goto fail;
    s->ms = ret;
    ret = sceMgrMSGetMediaType(ret);
    if (ret < 0)
        goto fail;
    s->mode = ret;
    if (!(ret & 8))
        goto ok;
    if (ret & 4)
        goto ok;
    ret = func_00003D88(s->ms, s->page, s->pool, s);
    if (ret >= 0)
        goto ok;
fail:
    ret = func_00000000(ret, (s32)arg);
    goto out;
ok:
    ret = 0;
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000204);
#endif

#if FW_VERSION == 100
s32 func_000002F8(void *buf, s32 n)
{

    s32 ret = 0;

    if (D_00004B00.ms >= 0) {
        if (D_00004B00.keyreg >= 0) {
            ret = sceMgrFreeKeyReg(D_00004B00.keyreg);
            if (ret < 0)
                ret = func_00000000(ret, (s32)buf);
        }
        if (n != 0) {
            ret = sceMgrMSDeauth(D_00004B00.ms);
            if (ret < 0)
                ret = func_00000000(ret, (s32)buf);
        }
    }
    func_00003610();
    D_00004B00.flags &= ~7;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000002F8(void *buf, s32 n)
{
    s32 ret = 0;

    if (D_00004B00.keyreg >= 0) {
        ret = sceMgrFreeKeyReg(D_00004B00.keyreg);
        if (ret < 0)
            ret = func_00000000(ret, (s32)buf);
    }
    if (D_00004B00.ms >= 0) {
        if (n != 0) {
            ret = sceMgrMSDeauth(D_00004B00.ms);
            if (ret < 0)
                ret = func_00000000(ret, (s32)buf);
        }
    }
    func_00003610();
    D_00004B00.flags &= ~7;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_000002F8);
#endif

#if FW_VERSION == 100
s32 func_000003C8(s32 arg)
{
    s32 retry = 0;
    s32 ret;

    if ((D_00004B00.mode & 3) && (D_00004B00.flags & 4))
        retry = 1;
    ret = sceMgrMSReadPoolPage(D_00004B00.ms, D_00004B00.pool, retry);
    if (ret < 0) {
        if (retry) {
            ret = func_00000000(ret, arg);
        } else {
            ret = sceMgrMSReadPoolPage(D_00004B00.ms, D_00004B00.pool, 1);
            if (ret < 0)
                ret = func_00000000(ret, arg);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000003C8(s32 arg)
{
    s32 retry = 0;
    s32 ret;

    if ((D_00004B00.mode & 3) && (D_00004B00.flags & 4))
        retry = 1;
    ret = sceMgrMSReadPoolPage(D_00004B00.ms, D_00004B00.pool, retry);
    if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
        memset(D_00004B00.pool, 0, 0x200);
        ret = 0;
    } else if (ret < 0) {
        ret = func_00000000(ret, arg);
    } else {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000003C8);
#endif

#if FW_VERSION == 100
s32 func_00000468(s32 arg)
{
    UsbstormgrState *s = &D_00004B00;
    s32 ret = sceMgrMSReadSeqPage(s->ms, s->page, 0);

    if (ret < 0) {
        ret = sceMgrMSReadSeqPage(s->ms, s->page, 1);
        if (ret < 0)
            ret = func_00000000(ret, arg);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00000468(s32 arg)
{
    s32 retry = 0;
    s32 ret;

    if ((D_00004B00.mode & 3) && (D_00004B00.flags & 4)) {
        retry = 1;
    }
    ret = sceMgrMSReadSeqPage(D_00004B00.ms, D_00004B00.page, retry);
    if (ret < 0) {
        ret = func_00000000(ret, arg);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000468);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000003C4);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00000480);
#endif

#if FW_VERSION == 152 || FW_VERSION >= 250
s32 func_000004E0(s32 arg0, s32 arg1) {
    return (sceUsbstorSendData(arg0, arg1, 0xF4240) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_000004E0);
#endif

#if FW_VERSION < 152
s32 func_000004E0(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstorSendData(arg0, arg1, 0xF4240) < 0) {
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152 || FW_VERSION >= 250
s32 func_0000050C(s32 arg0, s32 arg1) {
    return (sceUsbstorRecvData(arg0, arg1, 0xF4240) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000050C);
#endif

#if FW_VERSION < 152
s32 func_0000050C(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstorRecvData(arg0, arg1, 0xF4240) < 0) {
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_00000538(s32 a, u8 *p, s32 c)
{
    switch (*p) {
    case 0xA3:
    case 0xA4:
    case 0xAD:
    case 0xBF:
    case 0xFA:
        return func_000005A0(a, p, c);
    }
    return -3;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000538);
#endif

#if FW_VERSION < 201
typedef struct { u8 b[4]; } UsSeq4;

s32 func_000005A0(s32 arg0, u8 *cmd, u8 *sense){
    UsbstormgrState *st = &D_00004B00;
    u32 tmp;
    s32 ret;
    u8 stackBuf[0x10];

    {
        u32 lo = cmd[0xA] & 0x3F;
        tmp = (cmd[0] << 8) | lo;
    }
    st->unk3C = 0;
    sceKernelPowerLock(0);
    if (arg0 != 0) {
        sense[1] = 5;
        sense[2] = 0x25;
        sense[3] = 0;
        ret = -1;
    } else if (st->flags & 8) {
        ret = -3;
    } else {
        D_00005130[2] = 1;
        switch (cmd[0]) {
        case 0xA4:
            ret = func_0000085C(cmd, sense);
            break;
        case 0xA3:
            ret = func_00000968(cmd, sense);
            break;
        case 0xAD:
            ret = func_00000A78(cmd, sense);
            break;
        case 0xBF:
            ret = func_00000C30(cmd, sense);
            break;
        case 0xFA:
            func_00000764(cmd, stackBuf);
            ret = -3;
            break;
        default:
            ret = -3;
            break;
        }
    }
    sceKernelPowerUnlock(0);
#if FW_VERSION >= 102
    if (ret < 0) {
        tmp = -1;
    }
#endif
    D_00004B00.lastCmd = tmp;
    D_00005130[2] &= ~1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000005A0);
#endif

#if FW_VERSION < 201
s32 func_000018B8(u8 *sense);
s32 func_00001D04(u8 *sense);

typedef struct { u8 b[4]; } UsB4;
typedef struct { u8 b[8]; } UsB8;

s32 sceMgrDecryptKicv(s32, void *, s32);

#endif

#if FW_VERSION < 201
s32 func_00000730(u32 ev)
{
    switch (ev) { case 1: break; case 2: case 4: D_000051A0 = 1; break; } return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000730);
#endif

#if FW_VERSION < 201
s32 func_00000764(u8 *cdb, u8 *sense)
{
    UsbstormgrState *s;
    s32 ret;

    if (cdb[2] != 0xA0 || cdb[3] != 'M' || cdb[4] != 'G' || cdb[5] != 'f' || cdb[6] != 'm' || cdb[7] != 't') {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = func_00000204(sense);
    if (ret < 0)
        goto out;
    s = &D_00004B00;
    if (s->mode & 8) {
        s->mode &= ~8;
        ret = 0;
        goto out;
    }
    ret = -3;
    if (s->mode & 4)
        goto out;
    ret = func_00003D88(s->ms, s->page, s->pool, s);
    if (ret >= 0)
        goto ok;
    ret = func_00000000(ret, (s32)sense);
    goto out;
ok:
    ret = 0;
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000764);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000888);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004DFC);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E00);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E18);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E30);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E48);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E5C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E74);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E84);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E9C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004EA8);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004EB4);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F54);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F6C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000087C);
#endif

#if FW_VERSION < 201
s32 func_00000E74(void *arg0, u8 *sense);
void func_00000FD4(void *arg0, void *arg1);
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1);
s32 func_00002FA0(u8 *arg0, u8 *sense);
s32 func_00001444(void *arg0, u8 *sense);
s32 func_00002948(void *arg0, u8 *sense);
s32 func_00002644(void *arg0, u8 *sense);
s32 func_000029D8(void *arg0, u8 *sense);
s32 func_00002F1C(void *arg0, u8 *sense);

s32 func_0000085C(u8 *cmd, u8 *sense)
{
    switch (cmd[0xA] & 0x3F) {
    case 0x00:
        return func_00000E74(cmd, sense);
    case 0x21:
        /* func_00000FD4 is void; the original returned its (undefined) v0 */
        return ((s32 (*)(void *, u8 *))func_00000FD4)(cmd, sense);
    case 0x25:
        return func_00001444(cmd, sense);
    case 0x27:
        return func_00002948(cmd, sense);
    case 0x29:
        return func_00002644(cmd, sense);
    case 0x3F:
        return func_00000F68((void *)cmd, (void *)sense);
    case 0x32:
        return func_000029D8(cmd, sense);
    case 0x34:
        return func_00002F1C(cmd, sense);
    case 0x36:
        return func_00002FA0(cmd, sense);
    }
    sense[1] = 5;
    sense[2] = 0x24;
    sense[3] = 0;
    return -3;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000086C);
#endif

#if FW_VERSION == 100
s32 func_0000105C(void *arg0, u8 *sense);
s32 func_000012E8(void *arg0, u8 *sense);
s32 func_00002038(void *arg0, u8 *sense);
s32 func_00002370(void *arg0, u8 *sense);
s32 func_00002638(void *arg0, u8 *sense);
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1);
s32 func_000028E8(void *arg0, u8 *sense);
s32 func_00002BF0(void *arg0, u8 *sense);
s32 func_00002E74(void *arg0, u8 *sense);
s32 func_0000318C(u8 *arg0, u8 *sense);
#endif

#if FW_VERSION < 201
s32 func_00000968(u8 *cmd, u8 *sense)
{
    s32 ret;

    switch (cmd[0xA] & 0x3F) {
    case 0x22:
        ret = func_0000105C(cmd, sense);
        break;
    case 0x23:
        return func_000012E8(cmd, sense);
    case 0x24:
        return func_00002038(cmd, sense);
    case 0x26:
        return func_00002370(cmd, sense);
    case 0x28:
        return func_00002638(cmd, sense);
    case 0x3F:
        return func_00000F68((void *)cmd, (void *)sense);
    case 0x31:
        return func_000028E8(cmd, sense);
    case 0x33:
        return func_00002BF0(cmd, sense);
    case 0x35:
        return func_00002E74(cmd, sense);
    case 0x37:
        return func_0000318C(cmd, sense);
    default:
        sense[1] = 5;
        sense[2] = 0x24;
        ret = -1;
        sense[3] = 0;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000968);
#endif

#if FW_VERSION < 201
s32 func_00000A78(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    u8 id[0x10];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xFE0);
    if (ret < 0)
        goto out;
    if (s->ms < 0)
        goto err;
    ret = sceMgrMSGetMediaID(s->ms, id);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    if (!(s->flags & 2)) {
err:
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    if (s->idx != 0 || s->keyreg < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 2;
        goto out;
    }
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;
    __builtin_memcpy(buf, s->page->macList, 0xFE0);
    ret = func_000004E0((s32)buf, 0xFE0);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000A78);
#endif

#if FW_VERSION < 201

s32 func_00000C30(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    u8 id[0x10];
    UsSeq4 v;
    u32 seq;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xFE0);
    if (ret < 0)
        goto out;
    if (s->ms >= 0) {
        ret = sceMgrMSGetMediaID(s->ms, id);
        if (ret >= 0)
            goto checks;
        ret = func_00000000(ret, (s32)sense);
    } else {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
    }
    goto out;
checks:
    if (s->mode & 3) {
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        return -1;
    }
    if (s->idx != 0 || s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        return -1;
    }
    if (!(s->flags & 2)) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        return -1;
    }
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;
    seq = __builtin_allegrex_wsbw(s->page->seqNum.w);
    ret = func_0000050C((s32)buf, 0xFE0);
    if (ret < 0)
        goto out;
    v = *(UsSeq4 *)(buf + 0xFDC);
    *(u32 *)&v = __builtin_allegrex_wsbw(*(u32 *)&v);
    if (*(u32 *)&v != seq + 1) {
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 5;
        return -1;
    }
    __builtin_memcpy(s->page->macList, buf, 0xFE0);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000C30);
#endif

#if FW_VERSION < 201
s32 func_00000E74(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        return ret;
    ret = func_000001CC(arg0, (void *)sense, 8);
    if (ret < 0)
        return ret;
    if (s->flags & 1) {
        sense[1] = 5;
        sense[2] = 0x55;
        sense[3] = 0;
        return -1;
    }
    s->flags |= 1;
    buf[0] = 0;
    buf[1] = 6;
    memset(buf + 2, 0, 5);
    buf[7] = (u8)s->agid << 6;
    ret = func_000004E0((s32)buf, 8);
    if (ret < 0)
        return ret;
    return func_00000204(sense);
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000E74);
#endif

#if FW_VERSION < 201
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1)
{
    UsbstormgrState *s = &D_00004B00;
    s32 ret = 0;

    if (func_0000019C(arg0, arg1, s->agid) >= 0 && (s->flags & 1))
        ret = func_000002F8(arg1, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000F68);
#endif

#if FW_VERSION < 201
void func_00000FD4(void *arg0, void *arg1)
{
    u8 *buf = D_00004B00.buf;
    u8 leaf[16];
    s32 ret;

    if (func_00000170(arg0, arg1, 0xBF) < 0)
        return;
    if (func_000001CC(arg0, arg1, 0xC) < 0)
        return;
    buf[0] = 0;
    buf[1] = 0xA;
    buf[2] = 0;
    buf[3] = 0;
    ret = sceMgrGetLeafID(leaf);
    if (ret < 0) {
        func_00000000(ret, (s32)arg1);
        return;
    }
    *(u16 *)&leaf[8] = 0;
    __builtin_memcpy(buf + 4, &leaf[8], 8);
    func_000004E0((s32)buf, 0xC);
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000FD4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000105C(void *arg0, u8 *sense) {
    u8 *buf = D_00004B00.buf;
    u8 *ekb = buf + 0x420;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, D_00004B00.agid);
    if (ret < 0) {
        goto done;
    }
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0) {
        goto done;
    }
    ret = func_000001CC(arg0, (void *)sense, 0x41C);
    if (ret < 0) {
        goto done;
    }
    ret = func_0000050C((s32)buf, 0x41C);
    if (ret < 0) {
        goto done;
    }
    if (D_00004B00.keyreg < 0) {
        ret = sceMgrAllocKeyReg(0);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto done;
        }
        D_00004B00.keyreg = ret;
    }
    __builtin_memcpy(ekb, buf + 4, 0x418);
    ret = sceMgrDecryptLocalEKB(D_00004B00.keyreg, ekb);
    if (ret < 0) {
        sceMgrFreeKeyReg(D_00004B00.keyreg);
        D_00004B00.keyreg = -1;
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto done;
    }
    D_00004B00.ekbVersion = *(u32 *)(ekb + 8);
    if (D_00004B00.idx != 0) {
        ret = 0;
        goto done;
    }
    if (D_00004B00.ms < 0) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        ret = -1;
        goto done;
    }
    ret = func_00004A1C(D_00004B00.ms, D_00004B00.page, D_00004B00.pool, (s32)&D_00004B00, D_00004B00.keyreg, D_00004B00.ekbVersion);
    if (ret >= 0) {
        D_00004B00.flags |= 2;
        if (ret == 1) {
            D_00004B00.flags |= 4;
        }
    }
    ret = 0;
done:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001088);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
s32 func_0000105C(void *arg0, u8 *sense) {
    u8 *buf = D_00004B00.buf;
    u8 *ekb = buf + 0x420;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, D_00004B00.agid);
    if (ret < 0) {
        goto done;
    }
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0) {
        goto done;
    }
    ret = func_000001CC(arg0, (void *)sense, 0x41C);
    if (ret < 0) {
        goto done;
    }
    ret = func_0000050C((s32)buf, 0x41C);
    if (ret < 0) {
        goto done;
    }
    if (D_00004B00.keyreg < 0) {
        ret = sceMgrAllocKeyReg(0);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto done;
        }
        D_00004B00.keyreg = ret;
    }
    __builtin_memcpy(ekb, buf + 4, 0x418);
    ret = sceMgrDecryptLocalEKB(D_00004B00.keyreg, ekb);
    if (ret < 0) {
        sceMgrFreeKeyReg(D_00004B00.keyreg);
        D_00004B00.keyreg = -1;
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto done;
    }
    D_00004B00.ekbVersion = *(u32 *)(ekb + 8);
    if (D_00004B00.idx != 0) {
        ret = 0;
        goto done;
    }
    if (D_00004B00.ms < 0) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        ret = -1;
        goto done;
    }
    ret = func_00004A1C(D_00004B00.ms, D_00004B00.page, D_00004B00.pool, (s32)&D_00004B00, D_00004B00.keyreg, D_00004B00.ekbVersion);
    if (ret >= 0) {
        D_00004B00.flags |= 2;
        if (ret == 1) {
            D_00004B00.flags |= 4;
        }
    }
    ret = 0;
done:
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000012E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;
    s32 n;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xE);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xE);
    if (ret < 0)
        goto out;
    n = buf[4];
    if (n >= 0x10) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x21;
        sense[3] = 0;
    } else {
        s->idx = n;
        __builtin_memcpy(s->hostRnd, buf + 6, 8);
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000012B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
s32 func_000012E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;
    s32 n;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xE);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xE);
    if (ret < 0)
        goto out;
    n = buf[4];
    if (n >= 0x10) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x21;
        sense[3] = 0;
    } else {
        s->idx = n;
        __builtin_memcpy(s->hostRnd, buf + 6, 8);
    }
out:
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0000105C(void *arg0, u8 *sense) {
    u8 *buf = D_00004B00.buf;
    u8 *ekb = buf + 0x420;
    s32 retry = 0;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, D_00004B00.agid);
    if (ret < 0) {
        goto done;
    }
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0) {
        goto done;
    }
    ret = func_000001CC(arg0, (void *)sense, 0x41C);
    if (ret < 0) {
        goto done;
    }
    ret = func_0000050C((s32)buf, 0x41C);
    if (ret < 0) {
        goto done;
    }
    if (D_00004B00.keyreg < 0) {
        ret = sceMgrAllocKeyReg(0);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto done;
        }
        D_00004B00.keyreg = ret;
    }
    __builtin_memcpy(ekb, buf + 4, 0x418);
    ret = sceMgrDecryptLocalEKB(D_00004B00.keyreg, ekb);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto done;
    }
    D_00004B00.ekbVersion = *(u32 *)(ekb + 8);
    if (D_00004B00.keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto done;
    }
    if (D_00004B00.idx != 0) {
        return 0;
    }
    if (D_00004B00.ms < 0) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        return -1;
    }
    while (1) {
        s32 canRetry;
        u32 *p;
        ret = func_00004A1C(D_00004B00.ms, D_00004B00.page, D_00004B00.pool, (s32)&D_00004B00, D_00004B00.keyreg, D_00004B00.ekbVersion);
        canRetry = (retry++ < 2);
        if (ret >= 0) {
            D_00004B00.flags |= 2;
            if (ret == 1) {
                D_00004B00.flags |= 4;
            }
            ret = 0;
            goto done;
        }
        if (!canRetry) {
            break;
        }
        ret = func_000003C8((s32)sense);
        p = &D_00004B00.ekbVersion;
        if (ret < 0) {
            goto done;
        }
        if (memcmp(p, D_00004B00.pool, 4) != 0) {
            break;
        }
    }
done:
    return ret;
}

s32 func_000012E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;
    s32 n;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xE);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xE);
    if (ret < 0)
        goto out;
    __builtin_memcpy(s->hostRnd, buf + 6, 8);
    n = buf[4];
    s->idx = n;
    if (n >= 0x10) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x21;
        sense[3] = 0;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000109C);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001304);
#endif

#if FW_VERSION < 201
s32 func_000013FC(s32 a, s32 b, s32 c, s32 d)
{
    s32 ret = sceMgrGenerateICV(a, b, 0, c, D_00004B00.keyreg);

    if (ret < 0)
        ret = func_00000000(ret, d);
#if FW_VERSION >= 102
    else
        ret = 0;
#endif
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000013FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001460);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001420);
#endif

#if FW_VERSION == 100
s32 func_00001444(void *arg0, u8 *sense)
{
    u64 rnd;
    u64 mac;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)D_00004B00.buf;
    s32 ret;

    info->header[0] = 0;
    info->header[1] = 0x4A;
    info->header[2] = 0;
    info->header[3] = 0;
    ret = func_0000019C(arg0, (void *)sense, D_00004B00.agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0x4C);
    if (ret < 0)
        goto out;
    if (D_00004B00.idx == 0) {
        if (D_00004B00.keyreg >= 0 && (D_00004B00.flags & 2))
            return func_000018B8(sense);
        return func_00001D04(sense);
    }
    ret = func_000003C8((s32)sense);
    if (ret < 0)
        goto out;
    ret = func_00000468((s32)sense);
    if (ret < 0)
        goto out;
    __builtin_memcpy(info->mediaId, D_00004B00.page->mediaId, 0x10);
    ret = sceMgrRandom(&rnd, &D_00004B00);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    __builtin_memcpy(info->rnd, &rnd, 8);
    {
        s32 off = D_00004B00.idx * sizeof(MgPoolEntry);
        *(UsB4 *)info->ekbVersion = *(UsB4 *)&POOL_ENTRY(off)->ekbVersion;
        __builtin_memcpy(info->key, POOL_ENTRY(off)->key, 0x10);
        *(UsB8 *)info->icv = *(UsB8 *)POOL_ENTRY(off)->icv;
    }
    memset(info->unk30, 0, 0xC);
    if (D_00004B00.keyreg >= 0) {
        u8 *macIn = info->macRnd;
        *(u64 *)info->macRnd = D_00004B00.hostRnd64;
        __builtin_memcpy(info->macData, info->mediaId, 0x38);
        ret = func_000013FC((s32)&mac, (s32)macIn, 0x40, (s32)sense);
        if (ret < 0)
            goto out;
        __builtin_memcpy(info->mac, &mac, 8);
    } else {
        memset(info->mac, 0, 8);
    }
    ret = func_000004E0((s32)info, 0x4C);
out:
    return ret;
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001444(void *arg0, u8 *sense)
{
    u8 id[0x10];
    u64 tmp;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)D_00004B00.buf;
    s32 ret;

    info->header[0] = 0;
    info->header[1] = 0x4A;
    info->header[2] = 0;
    info->header[3] = 0;
    ret = func_0000019C(arg0, (void *)sense, D_00004B00.agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0x4C);
    if (ret < 0)
        goto out;
    if (D_00004B00.idx == 0) {
        if (D_00004B00.keyreg >= 0 && (D_00004B00.flags & 2))
            return func_000018B8(sense);
        return func_00001D04(sense);
    }
    ret = func_000003C8((s32)sense);
    if (ret < 0)
        goto out;
    ret = sceMgrMSGetMediaID(D_00004B00.ms, id);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    __builtin_memcpy(info->mediaId, id, 0x10);
    ret = sceMgrRandom(&tmp, &D_00004B00);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    __builtin_memcpy(info->rnd, &tmp, 8);
    {
        s32 off = D_00004B00.idx * sizeof(MgPoolEntry);
        *(UsB4 *)info->ekbVersion = *(UsB4 *)&POOL_ENTRY(off)->ekbVersion;
        __builtin_memcpy(info->key, POOL_ENTRY(off)->key, 0x10);
        *(UsB8 *)info->icv = *(UsB8 *)POOL_ENTRY(off)->icv;
    }
    memset(info->unk30, 0, 0xC);
    if (D_00004B00.keyreg >= 0) {
        u8 *macIn = info->macRnd;
        *(u64 *)info->macRnd = D_00004B00.hostRnd64;
        __builtin_memcpy(info->macData, info->mediaId, 0x38);
        ret = func_000013FC((s32)&tmp, (s32)macIn, 0x40, (s32)sense);
        if (ret < 0)
            goto out;
        __builtin_memcpy(info->mac, &tmp, 8);
    } else {
        memset(info->mac, 0, 8);
    }
    ret = func_000004E0((s32)info, 0x4C);
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
s32 func_00001840(void) {
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001868(void) {
    return -1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000017DC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001B98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001848);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001CA8);
#endif

#if FW_VERSION == 100
s32 func_00001868(void)
{
    u32 *p;
    s32 i, j;
    s32 ret;

    p = (u32 *)D_00004B00.pool;
    for (i = 0; i < 16; i++) {
        p++;
        for (j = 0; j < 7; j++, p++) {
            ret = -1;
            if (*p != 0)
                goto end;
        }
    }
    ret = 0;
end:
    return ret;
}

s32 func_000018B8(u8 *sense) {
    u8 rand16[16];
    u64 icv;
    u64 macBuf;
    s32 keyreg = -1;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)D_00004B00.buf;
    s32 ret;

    ret = func_000003C8(sense);
    if (ret < 0)
        goto out;
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;

    if (func_00001868() < 0) {
        s32 kr;
        __builtin_memcpy(info->ekbVersion, &D_00004B00.ekbVersion, 4);
        if (sceMgrRandom(rand16, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        if (sceMgrRandom(rand16 + 8, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        __builtin_memcpy(info->key, rand16, 0x10);
        ret = sceMgrAllocKeyReg(0);
        kr = ret;
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        keyreg = kr;
        ret = sceMgrDecryptKicv(kr, rand16, D_00004B00.keyreg);
        if (ret < 0)
            goto err_mgr;
        ret = sceMgrGenerateICV(&icv, D_00004B00.page->macList, 0, 0xFE0, kr);
        if (ret < 0)
            goto err_mgr;
        __builtin_memcpy(info->icv, &icv, 8);
        memset(info->unk30, 0, 0xC);
    } else {
        memset(info->ekbVersion, 0, 4);
        memset(info->key, 0, 0x10);
        memset(info->icv, 0, 0x14);
    }

    __builtin_memcpy(info->mediaId, D_00004B00.page->mediaId, 0x10);
    ret = sceMgrRandom(D_00004B00.rnd, &D_00004B00);
    if (ret < 0) {
    err_mgr:
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    __builtin_memcpy(info->rnd, D_00004B00.rnd, 8);
    {
        u8 *macIn = info->macRnd;
        *(u64 *)info->macRnd = D_00004B00.hostRnd64;
        __builtin_memcpy(info->macData, info->mediaId, 0x38);
        ret = func_000013FC(&macBuf, macIn, 0x40, sense);
    }
    if (ret >= 0) {
        __builtin_memcpy(info->mac, &macBuf, 8);
        ret = func_000004E0((s32)info, 0x4C);
    }
free_kr:
    if (keyreg >= 0) {
        ret = sceMgrFreeKeyReg(keyreg);
        ret = (ret < -1) ? -1 : ret;
    }
out:
    return ret;
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000018B8(u8 *sense) {
    u8 rand16[16];
    u8 id[16];
    u64 icv;
    u64 mac;
    s32 keyreg = -1;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)D_00004B00.buf;
    s32 ret;

    ret = func_000003C8(sense);
    if (ret < 0)
        goto out;
    if (func_00001868() < 0) {
        s32 kr;
        __builtin_memcpy(info->ekbVersion, &D_00004B00.ekbVersion, 4);
        if (sceMgrRandom(rand16, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        if (sceMgrRandom(rand16 + 8, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        __builtin_memcpy(info->key, rand16, 0x10);
        ret = sceMgrAllocKeyReg(0);
        kr = ret;
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        keyreg = kr;
        ret = sceMgrDecryptKicv(kr, rand16, D_00004B00.keyreg);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto free_kr;
        }
        ret = func_00000468(sense);
        if (ret < 0)
            goto free_kr;
        ret = sceMgrGenerateICV(&icv, D_00004B00.page->macList, 0, 0xFE0, kr);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto free_kr;
        }
        __builtin_memcpy(info->icv, &icv, 8);
        memset(info->unk30, 0, 0xC);
    } else {
        memset(info->ekbVersion, 0, 4);
        memset(info->key, 0, 0x10);
        memset(info->icv, 0, 0x14);
    }

    ret = sceMgrMSGetMediaID(D_00004B00.ms, id);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    __builtin_memcpy(info->mediaId, id, 0x10);
    ret = sceMgrRandom(D_00004B00.rnd, &D_00004B00);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    __builtin_memcpy(info->rnd, D_00004B00.rnd, 8);
    {
        u8 *macIn = info->macRnd;
        *(u64 *)info->macRnd = D_00004B00.hostRnd64;
        __builtin_memcpy(info->macData, info->mediaId, 0x38);
        ret = func_000013FC(&mac, macIn, 0x40, sense);
    }
    if (ret >= 0) {
        __builtin_memcpy(info->mac, &mac, 8);
        ret = func_000004E0((s32)info, 0x4C);
    }
free_kr:
    if (keyreg >= 0) {
        ret = sceMgrFreeKeyReg(keyreg);
        ret = (ret < -1) ? -1 : ret;
    }
out:
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00001D04(u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)s->buf;
    s32 ret;

    ret = func_000003C8(sense);
    if (ret < 0)
        return ret;
    ret = func_00000468(sense);
    if (ret < 0)
        return ret;
    __builtin_memcpy(info->mediaId, s->page->mediaId, 0x10);
    ret = D_00004B00.idx * sizeof(MgPoolEntry);
    *(UsB4 *)info->ekbVersion = *(UsB4 *)&POOL_ENTRY(ret)->ekbVersion;
    __builtin_memcpy(info->key, POOL_ENTRY(ret)->key, 0x10);
    *(UsB8 *)info->icv = *(UsB8 *)POOL_ENTRY(ret)->icv;
    memset(info->unk30, 0, 0xC);
    ret = sceMgrRandom(D_00004B00.rnd, (s32)&D_00004B00);
    if (ret < 0)
        return func_00000000(ret, (s32)sense);
    *(UsB8 *)info->rnd = *(UsB8 *)D_00004B00.rnd;
    memset(info->mac, 0, 8);
    return func_000004E0((s32)info, 0x4C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001D04(u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    UsbstormgrPoolInfo *info = (UsbstormgrPoolInfo *)s->buf;
    s32 ret;
    s32 off;
    u8 id[0x10];

    ret = func_000003C8(sense);
    if (ret < 0)
        goto out;
    ret = sceMgrMSGetMediaID(s->ms, id);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    __builtin_memcpy(info->mediaId, id, 0x10);
    off = D_00004B00.idx * sizeof(MgPoolEntry);
    *(UsB4 *)info->ekbVersion = *(UsB4 *)&POOL_ENTRY(off)->ekbVersion;
    __builtin_memcpy(info->key, POOL_ENTRY(off)->key, 0x10);
    *(UsB8 *)info->icv = *(UsB8 *)POOL_ENTRY(off)->icv;
    memset(info->unk30, 0, 0xC);
    ret = sceMgrRandom(D_00004B00.rnd, (s32)&D_00004B00);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    *(UsB8 *)info->rnd = *(UsB8 *)D_00004B00.rnd;
    memset(info->mac, 0, 8);
    ret = func_000004E0((s32)info, 0x4C);
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001F0C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001F6C(s32 idx, s32 arg1) {
    MgPoolEntry *entry = &D_00004B00.pool[idx];
    s32 ret;
    u32 seq;

    ret = func_000003C8(arg1);
    if (ret >= 0) {
        if (idx == 0) {
            *(UsSeq4 *)&entry->seqNum = *(UsSeq4 *)&D_00004B00.page->seqNum;
        } else {
            *(UsSeq4 *)&seq = *(UsSeq4 *)&entry->seqNum;
            seq = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seq) + 1);
            *(UsSeq4 *)&entry->seqNum = *(UsSeq4 *)&seq;
        }
        memset(&entry->ekbVersion, 0, 0x1C);
        ret = sceMgrMSInvalidateICV(D_00004B00.ms, 0);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                ret = func_00000000(ret, arg1);
                goto out;
            }
        }
        ret = sceMgrMSWritePoolPage(D_00004B00.ms, D_00004B00.pool);
        if (ret < 0) {
            ret = func_00000000(ret, arg1);
        } else {
            ret = 0;
        }
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001E68);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002064);
#endif

#if FW_VERSION == 100
s32 func_00001F6C(s32 idx, s32 arg1) {
    s32 ret;

    ret = func_00000468(arg1);
    if (ret >= 0) {
        ret = func_000003C8(arg1);
        if (ret >= 0) {
            memset(&D_00004B00.pool[idx], 0, sizeof(MgPoolEntry));
            if (idx == 0)
                D_00004B00.pool->seqNum = D_00004B00.page->seqNum.w;
            ret = sceMgrMSInvalidateICV(D_00004B00.ms);
            if (ret < 0)
                return func_00000000(ret, arg1);
            ret = sceMgrMSWriteSeqPage(D_00004B00.ms, D_00004B00.page);
            if (ret < 0)
                return func_00000000(ret, arg1);
            ret = sceMgrMSWritePoolPage(D_00004B00.ms, D_00004B00.pool);
            if (ret < 0)
                return func_00000000(ret, arg1);
        }
    }
    return ret;
}

s32 func_00002038(void *arg0, u8 *sense) {
    u64 mac1;
    u64 mac2;
    u64 icv;
    u8 *buf = D_00004B00.buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, D_00004B00.agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, sense, 0x3E);
    if (ret < 0)
        goto out;
    if (D_00004B00.mode & 3) {
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0x3E);
    if (ret < 0)
        goto out;
    {
        u8 *q;
        s32 idx;
        s32 i;
        __builtin_memcpy(D_00004B00.hostRnd, buf + 0x36, 8);
        idx = buf[4];
        if (idx >= 0x10) {
            sense[1] = 5;
            sense[2] = 0x21;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
        q = buf + 6;
        for (i = 0; i < 0x38; i++, q++) {
            if (*q != 0)
                goto non_zero;
        }
        ret = func_00001F6C(idx, (s32)sense);
        goto out;
    non_zero:
        if (D_00004B00.keyreg < 0 || __builtin_expect(D_00004B00.idx != idx, 0)) {
            sense[1] = 5;
            sense[2] = 0x6F;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
    }
    {
        u8 *macIn = buf + 0x40;
        *(u64 *)macIn = D_00004B00.rnd64;
        __builtin_memcpy(buf + 0x48, buf + 6, 0x28);
        ret = func_000013FC(&mac1, macIn, 0x30, sense);
    }
    if (ret < 0)
        goto out;
    if (memcmp(&mac1, buf + 0x2E, 8) != 0) {
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 5;
        ret = -1;
        goto out;
    }
    ret = sceMgrMSInvalidateICV(D_00004B00.ms);
    if (ret < 0)
        goto err_mgr;
    if (D_00004B00.idx == 0) {
        __builtin_memcpy(D_00004B00.pool->key, buf + 0xA, 0x10);
        ret = func_00004220(&mac2, D_00004B00.page, D_00004B00.pool, &D_00004B00, D_00004B00.keyreg, 0);
        if (ret < 0)
            goto out;
        if (memcmp(&mac2, buf + 0x1A, 8) != 0) {
            sense[1] = 5;
            sense[2] = 0x30;
            sense[3] = 5;
            ret = -1;
            goto out;
        }
        ret = func_000040A0(D_00004B00.ms, &icv, D_00004B00.page, &D_00004B00, 1);
        if (ret < 0)
            goto out;
        ret = sceMgrMSWriteSeqPage(D_00004B00.ms, D_00004B00.page);
        if (ret < 0)
            goto err_mgr;
        ret = sceMgrMSWriteICV(D_00004B00.ms, &icv, 1);
    } else {
        ret = func_00000468(sense);
        if (ret < 0)
            goto out;
        {
            MgSeqPage *seq = D_00004B00.page;
            seq->seqNum.w = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seq->seqNum.w) + 1);
        }
        ret = sceMgrMSWriteSeqPage(D_00004B00.ms, D_00004B00.page);
    }
    if (ret < 0)
        goto err_mgr;
    {
        s32 off = D_00004B00.idx * sizeof(MgPoolEntry);
        *(UsB4 *)&POOL_ENTRY(off)->seqNum = *(UsB4 *)&D_00004B00.page->seqNum;
        __builtin_memcpy((u8 *)POOL_ENTRY(off) + 4, buf + 6, 0x1C);
    }
    ret = sceMgrMSWritePoolPage(D_00004B00.ms, D_00004B00.pool);
    if (ret < 0) {
    err_mgr:
        ret = func_00000000(ret, (s32)sense);
    }
out:
    return ret;
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00002038(void *arg0, u8 *sense) {
    u64 mac1;
    u64 mac2;
    u64 icv;
    u32 seqNo;
    s32 icvFailed = 0;
    s32 off;
    u8 *buf = D_00004B00.buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, D_00004B00.agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, sense, 0x3E);
    if (ret < 0)
        goto out;
    if (D_00004B00.mode & 3) {
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0x3E);
    if (ret < 0)
        goto out;
    {
        u8 *q;
        s32 idx;
        s32 i;
        idx = buf[4];
        if (idx >= 0x10) {
            sense[1] = 5;
            sense[2] = 0x21;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
        __builtin_memcpy(D_00004B00.hostRnd, buf + 0x36, 8);
        q = buf + 6;
        for (i = 0; i < 0x38; i++, q++) {
            if (*q != 0)
                goto non_zero;
        }
        ret = func_00001F6C(idx, (s32)sense);
        goto out;
    non_zero:
        if (D_00004B00.keyreg < 0 || __builtin_expect(D_00004B00.idx != idx, 0)) {
            sense[1] = 5;
            sense[2] = 0x6F;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
    }
    {
        u8 *macIn = buf + 0x40;
        *(u64 *)macIn = D_00004B00.rnd64;
        __builtin_memcpy(buf + 0x48, buf + 6, 0x28);
        ret = func_000013FC(&mac1, macIn, 0x30, sense);
    }
    if (ret < 0)
        goto out;
    if (memcmp(&mac1, buf + 0x2E, 8) != 0) {
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 5;
        ret = -1;
        goto out;
    }
    ret = func_000003C8((s32)sense);
    if (ret < 0)
        goto out;
    off = D_00004B00.idx * 0x20;
    if (D_00004B00.idx == 0) {
        __builtin_memcpy(D_00004B00.pool->key, buf + 0xA, 0x10);
        ret = func_00004220(&mac2, D_00004B00.page, D_00004B00.pool, &D_00004B00, D_00004B00.keyreg, 0);
        if (ret < 0)
            goto out;
        if (memcmp(&mac2, buf + 0x1A, 8) != 0) {
            sense[1] = 5;
            sense[2] = 0x30;
            sense[3] = 5;
            ret = -1;
            goto out;
        }
        ret = func_000040A0(D_00004B00.ms, &icv, D_00004B00.page, &D_00004B00, 1);
        if (ret < 0)
            goto out;
        ret = sceMgrMSInvalidateICV(D_00004B00.ms, 1);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                ret = func_00000000(ret, (s32)sense);
                goto out;
            }
        }
        ret = sceMgrMSWriteSeqPage(D_00004B00.ms, D_00004B00.page);
        if (ret < 0)
            goto err_mgr;
        ret = sceMgrMSWriteICV(D_00004B00.ms, &icv, 1);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                ret = func_00000000(ret, (s32)sense);
                goto out;
            }
            icvFailed = 1;
        }
        D_00004B00.pool->seqNum = D_00004B00.page->seqNum.w;
    } else {
        ret = sceMgrMSInvalidateICV(D_00004B00.ms, 0);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                ret = func_00000000(ret, (s32)sense);
                goto out;
            }
        }
        icvFailed = 1;
        *(UsB4 *)&seqNo = *(UsB4 *)&POOL_ENTRY(off)->seqNum;
        seqNo = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seqNo) + 1);
        *(UsB4 *)&POOL_ENTRY(off)->seqNum = *(UsB4 *)&seqNo;
    }
    __builtin_memcpy((u8 *)POOL_ENTRY(off) + 4, buf + 6, 0x1C);
    ret = sceMgrMSWritePoolPage(D_00004B00.ms, D_00004B00.pool);
    if (ret < 0) {
        if (icvFailed) {
        err_mgr:
            ret = func_00000000(ret, (s32)sense);
        } else {
            ret = 0;
        }
    } else {
        ret = 0;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001450);

s32 func_000017C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/usbstormgr", func_000017CC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001B88);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001D30);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001E58);
#endif

#if FW_VERSION < 201
s32 func_00002370(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(s->kc, buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002370);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00002644(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;
    s32 keyreg;
    s32 kr;
    struct {
        u8 enc[8];
        u8 kse[8];
    } tmp;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    if (s->lastCmd != 0xA326) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 1;
        ret = -1;
        goto out;
    }
    if (s->ms < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = sceMgrAllocKeyReg(1);
    kr = ret;
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    keyreg = kr;
    ret = sceMgrDecryptKc(kr, s->kc, s->keyreg);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgrEncryptKcWithKse(tmp.enc, kr);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgr_driver_3EE1140B(s->ms, tmp.kse, tmp.enc);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    buf[0] = 0;
    buf[1] = 0xA;
    buf[2] = 0;
    buf[3] = 0;
    __builtin_memcpy(buf + 4, tmp.kse, 8);
    ret = func_000004E0((s32)buf, 0xC);
free_kr:
    if (keyreg >= 0) {
        sceMgrFreeKeyReg(keyreg);
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002700);
#endif

#if FW_VERSION == 100
s32 func_00002644(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;
    s32 keyreg;
    s32 kr;
    u8 enc[16];

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    if (s->lastCmd != 0xA326) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 1;
        ret = -1;
        goto out;
    }
    if (s->ms < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = sceMgrAllocKeyReg(1);
    kr = ret;
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    keyreg = kr;
    ret = sceMgrDecryptKc(kr, s->kc, s->keyreg);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgrEncryptKcWithKse(enc, kr);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgr_driver_3EE1140B(s->ms, s->kse, enc);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    buf[0] = 0;
    buf[1] = 0xA;
    buf[2] = 0;
    buf[3] = 0;
    __builtin_memcpy(buf + 4, s->kse, 8);
    ret = func_000004E0((s32)buf, 0xC);
free_kr:
    if (keyreg >= 0) {
        ret = sceMgrFreeKeyReg(keyreg);
        ret = (ret < -1) ? -1 : ret;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002464);
#endif

#if FW_VERSION < 201
s32 func_00002638(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, s->agid);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(s->kse, buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002638);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002A08);
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 201
s32 sceMgrAllocKeyReg(s32);
s32 sceMgrFreeKeyReg(s32);
s32 sceMgr_driver_016A843B(s32, void *, void *);
s32 sceMgrDecryptKcWithKse(s32, void *);
s32 sceMgrEncryptKc(void *, s32, s32);
#endif

#if FW_VERSION == 100
s32 func_00002948(void *arg0, u8 *sense) {
    u64 tmp;
    UsbstormgrState *st = &D_00004B00;
    u8 *buf = st->buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, st->agid);
    if (ret >= 0) {
        ret = func_00000170(arg0, sense, 0xBF);
        if (ret >= 0) {
            ret = func_000001CC(arg0, sense, 0xC);
            if (ret >= 0) {
                if (st->keyreg < 0) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 2;
                } else if (st->lastCmd != 0xA328) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 1;
                } else if (st->ms < 0) {
                    ret = -1;
                } else {
                    s32 kr;
                    s32 keyreg;
                    ret = sceMgrAllocKeyReg(1);
                    kr = ret;
                    keyreg = -1;
                    if (ret < 0) {
                        ret = func_00000000(ret, (s32)sense);
                    } else {
                        keyreg = kr;
                        ret = sceMgr_driver_016A843B(st->ms, &tmp, st->kse);
                        if (ret < 0 || (ret = sceMgrDecryptKcWithKse(kr, &tmp)) < 0 || (ret = sceMgrEncryptKc(st->kc, kr, st->keyreg)) < 0) {
                            ret = func_00000000(ret, (s32)sense);
                        } else {
                            buf[1] = 0xA;
                            buf[0] = 0;
                            buf[2] = 0;
                            buf[3] = 0;
                            __builtin_memcpy(buf + 4, st->kc, 8);
                            ret = func_000004E0((s32)buf, 0xC);
                        }
                    }
                    if (keyreg >= 0) {
                        ret = sceMgrFreeKeyReg(keyreg);
                        if (ret < 0) {
                            ret = func_00000000(ret, (s32)sense);
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00002948(void *arg0, u8 *sense) {
    u8 kc[8];
    UsbstormgrState *st = &D_00004B00;
    u8 *buf = st->buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, st->agid);
    if (ret >= 0) {
        ret = func_00000170(arg0, sense, 0xBF);
        if (ret >= 0) {
            ret = func_000001CC(arg0, sense, 0xC);
            if (ret >= 0) {
                if (st->keyreg < 0) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 2;
                } else if (st->lastCmd != 0xA328) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 1;
                } else if (st->ms < 0) {
                    ret = -1;
                } else {
                    s32 kr;
                    s32 keyreg;
                    ret = sceMgrAllocKeyReg(1);
                    kr = ret;
                    keyreg = -1;
                    if (ret < 0) {
                        ret = func_00000000(ret, (s32)sense);
                    } else {
                        keyreg = kr;
                        ret = sceMgr_driver_016A843B(st->ms, kc, st->kse);
                        if (ret < 0 || (ret = sceMgrDecryptKcWithKse(kr, kc)) < 0 || (ret = sceMgrEncryptKc(kc, kr, st->keyreg)) < 0) {
                            ret = func_00000000(ret, (s32)sense);
                        } else {
                            buf[1] = 0xA;
                            buf[0] = 0;
                            buf[2] = 0;
                            buf[3] = 0;
                            __builtin_memcpy(buf + 4, kc, 8);
                            ret = func_000004E0((s32)buf, 0xC);
                        }
                    }
                    if (keyreg >= 0) {
                        sceMgrFreeKeyReg(keyreg);
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000272C);
#endif

#if FW_VERSION < 201
s32 func_000028E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    ret = func_00000204(sense);
    if (ret < 0)
        goto out;
    if (!(s->mode & 4)) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        return -1;
    }
    __builtin_memcpy(s->leafId, buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000028E8);
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 151
s32 sceMgrMSSetLeafID(s32 ms, void *leaf);
s32 sceMgrMSGetLocalEKB(s32 ms, void *buf, s32 size);
#endif

#if FW_VERSION < 201
s32 func_000029D8(void *arg0, u8 *sense) {
    u32 leaf[4];
    UsbstormgrState *st = &D_00004B00;
    u8 *buf = st->buf;
    u8 *ekb = buf + 0x420;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret >= 0) {
        ret = func_000001CC(arg0, (void *)sense, 0x41C);
        if (ret >= 0) {
            if (st->ms < 0 || (st->leafId[0] | st->leafId[1]) == 0) {
                sense[1] = 5;
                sense[2] = 0x6F;
                sense[3] = 0;
                return -1;
            }
            leaf[0] = 0;
            leaf[1] = 0;
            *(u64 *)&leaf[2] = st->leafId64;
            ret = sceMgrMSSetLeafID(st->ms, leaf);
            if (ret < 0) {
                ret = func_00000000(ret, (s32)sense);
            } else {
                ret = sceMgrMSGetLocalEKB(st->ms, ekb, 0x418);
                if (ret < 0) {
                    if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
                        sense[1] = 5;
                        sense[2] = 0x6F;
                        sense[3] = 0;
                        ret = -1;
                    } else {
                        ret = func_00000000(ret, (s32)sense);
                    }
                } else {
                    buf[0] = 4;
                    buf[1] = 0x1A;
                    buf[2] = 0;
                    buf[3] = 0;
                    __builtin_memcpy(buf + 4, ekb, 0x418);
                    ret = func_000004E0((s32)buf, 0x41C);
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000029D8);
#endif

#if FW_VERSION < 201
s32 func_00002BF0(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    u8 rd[8];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        return -1;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(rd, buf + 4, 8);
    ret = sceMgrMSSetRd(s->ms, rd);
    if (ret < 0)
        ret = func_00000000(ret, (s32)sense);
#if FW_VERSION >= 102
    else
        ret = 0;
#endif
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002BF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002CF8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002FE8);
#endif

#if FW_VERSION < 201
s32 func_00002F1C(void *arg0, u8 *sense) {
    u8 mediaId[16];
    u64 buf1;
    u64 buf2;
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret >= 0) {
        ret = func_000001CC(arg0, (void *)sense, 0x24);
        if (ret >= 0) {
            if (s->ms < 0) {
                sense[1] = 5;
                sense[2] = 0x6F;
                sense[3] = 0;
                return -1;
            }
            ret = sceMgr_driver_D1023CC2(s->ms, &buf1, &buf2);
            if (ret < 0) {
                if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 0;
                    ret = -1;
                } else {
                    ret = func_00000000(ret, (s32)sense);
                }
            } else {
                ret = sceMgrMSGetMediaID(s->ms, mediaId);
                if (ret < 0) {
                    ret = func_00000000(ret, (s32)sense);
                } else {
                    buf[1] = 0x22;
                    buf[0] = 0;
                    buf[2] = 0;
                    buf[3] = 0;
                    __builtin_memcpy(buf + 4, mediaId, 16);
                    __builtin_memcpy(buf + 0x14, &buf1, 8);
                    __builtin_memcpy(buf + 0x1C, &buf2, 8);
                    ret = func_000004E0((s32)buf, 0x24);
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002CE8);
#endif

#if FW_VERSION < 201
typedef struct { u8 b[8]; } UsMac8;
#endif

#if FW_VERSION < 201
s32 func_00002E74(void *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    UsMac8 mac;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->ms < 0)
        goto err;
    if (!(s->mode & 4)) {
        sense[1] = 2;
        ret = -1;
        sense[2] = 0x30;
        sense[3] = 0;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    mac = *(UsMac8 *)(buf + 4);
    ret = sceMgrMSSetMAC2d(s->ms, &mac);
    if (ret < 0) {
        if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
err:
            sense[1] = 5;
            ret = -1;
            sense[2] = 0x6F;
            sense[3] = 0;
        } else {
            ret = func_00000000(ret, (s32)sense);
        }
    }
#if FW_VERSION >= 102
    else
        ret = 0;
#endif
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002E74);
#endif

#if FW_VERSION < 201
s32 func_00002FA0(u8 *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    u32 n;
    s32 ret;

    ret = func_00000170((void *)arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC((void *)arg0, (void *)sense, 0x404);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    n = (arg0[2] << 24) | (arg0[3] << 16) | (arg0[4] << 8) | arg0[5];
    if (n >= 0x20) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x24;
        sense[3] = 0;
        goto out;
    }
    ret = sceMgrMSReadIBD(s->ms, n, s->page, 0x400);
    if (ret < 0) {
        if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
            sense[1] = 3;
            ret = -1;
            sense[2] = 0x11;
            sense[3] = 0;
        } else
            ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    buf[0] = 4;
    buf[1] = 2;
    buf[2] = 0;
    buf[3] = 0;
    __builtin_memcpy(buf + 4, s->page, 0x400);
    ret = func_000004E0((s32)buf, 0x404);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002FA0);
#endif

#if FW_VERSION < 201
s32 func_0000318C(u8 *arg0, u8 *sense)
{
    UsbstormgrState *s = &D_00004B00;
    u8 *buf = s->buf;
    u32 n;
    s32 ret;

    ret = func_00000170((void *)arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC((void *)arg0, (void *)sense, 0x404);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    if (s->mode & 3) {
        sense[1] = 7;
        ret = -1;
        sense[2] = 0x27;
        sense[3] = 0;
        goto out;
    }
    n = (arg0[2] << 24) | (arg0[3] << 16) | (arg0[4] << 8) | arg0[5];
    if (n >= 0x20) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x24;
        sense[3] = 0;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0x404);
    if (ret < 0)
        goto out;
    __builtin_memcpy(s->page, buf + 4, 0x400);
    ret = sceMgrMSWriteIBD(D_00004B00.ms, n, D_00004B00.page, 0x400);
    if (ret < 0) {
        if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
            sense[1] = 3;
            ret = -1;
            sense[2] = 0xC;
            sense[3] = 0;
        } else
            ret = func_00000000(ret, (s32)sense);
    }
#if FW_VERSION >= 102
    else
        ret = 0;
#endif
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000318C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000033A8);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00003604);

INCLUDE_ASM("nonmatchings/usbstormgr", func_0000363C);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000036A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 340
void func_00003610(void) {
    D_00005170.unk74 = -1;
    D_00005170.unk50 = 0;
    D_00005170.unk68 = -1;
    D_00005170.unk64 = -1;
    D_00005170.unk48 = -1;
    D_00005170.unk4C = -1;
    D_00005170.unk70 = 0;
}
#endif

#if FW_VERSION == 250
void func_00003610(void) {
    D_000051A0_v250.unk74 = -1;
    D_000051A0_v250.unk50 = 0;
    D_000051A0_v250.unk68 = -1;
    D_000051A0_v250.unk64 = -1;
    D_000051A0_v250.unk48 = -1;
    D_000051A0_v250.unk4C = -1;
    D_000051A0_v250.unk70 = 0;
}
#endif

#if FW_VERSION < 250
void func_00003610(void) {
    volatile UsbstormgrState *s = &D_00004B00;

    s->ekbVersion = -1;
    s->unk3C = 0;
    s->keyreg = -1;
    s->idx = -1;
    s->ms = -1;
    s->mode = -1;
    s->agid = 0;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003398);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000035F4);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00003628);

INCLUDE_ASM("nonmatchings/usbstormgr", func_0000368C);

void func_00003B58(void) {
    D_00005150.unk74 = -1;
    D_00005150.unk50 = 0;
    D_00005150.unk68 = -1;
    D_00005150.unk64 = -1;
    D_00005150.unk48 = -1;
    D_00005150.unk4C = -1;
    D_00005150.unk70 = 0;
}
#endif

#if FW_VERSION < 201
s32 func_00003B84(void)
{
    UsbstormgrState *s;
    void *p;

    func_00003610();
    s = &D_00004B00;
    s->flags = 0;
    s->fpl = sceKernelCreateFpl("SceUsbstorMgr", 1, 0, 0x223F, 1, NULL);
    if (s->fpl < 0)
        return 0x8024310A;
    if (sceKernelTryAllocateFpl(s->fpl, &p) < 0) {
        sceKernelDeleteFpl(s->fpl);
        return 0x8024310A;
    }
    memset(p, 0, 0x223F);
    p = (void *)((((u32)p - 1) | 0x3F) + 1);
    s->buf = (u8 *)p;
    s->page = (MgSeqPage *)p + 1;
    s->pool = (MgPoolEntry *)((MgSeqPage *)p + 2);
    if (sceMgrInit() < 0) {
        s->flags |= 8;
    } else if (sceMgrMSInit() < 0) {
        s->flags |= 8;
    } else if (sceMgrInitSeed(s) < 0) {
        s->flags |= 8;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003B84);
#endif

#if FW_VERSION < 201
s32 func_00003C78(void)
{
    u8 buf[16];

    func_000002F8(buf, 1);
    sceMgrMSEnd();
    sceMgrEnd();
    sceKernelDeleteFpl(D_000051A4);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003C78);
#endif

#if FW_VERSION < 201
s32 module_start(void)
{
    memset(&D_00004B00, 0, 0x68);
    if (sceUsbstor_internal_489E6BF1(D_00005130) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", module_start);
#endif

#if FW_VERSION < 201
s32 module_stop(void)
{
    if (sceUsbstor_internal_2CAFEFF1(D_00005130) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", module_stop);
#endif

#if FW_VERSION < 201
s32 func_00003D14(u32 p)
{
	s32 ret = 0;
	s32 i;

	for (i = 0; i < 8; i++) {
		if (*(u8 *)(i + p + 8) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 0xFD8; i++) {
		if (*(u8 *)(i + p + 0x20) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 4; i++) {
		if (*(u8 *)(i + p + 0xFF8) != 0) {
			ret = -1;
			goto out;
		}
	}
out:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003D14);
#endif

#if FW_VERSION == 100
s32 func_00003D88(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, void *a3){
    u32 mac[2];
    u32 flags = 0;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags = 3;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadSeqPage(a0, seq, 1);
            if (ret >= 0) {
                flags = 1;
            } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                flags = 3;
            } else {
                goto done;
            }
        } else {
            return ret;
        }
    }

    ret = sceMgrMSReadPoolPage(a0, pool, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags |= 0xC;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadPoolPage(a0, pool, 1);
            flags |= 4;
            if (ret < 0) {
                if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                    flags |= 8;
                } else {
                    goto done;
                }
            }
        } else {
            return ret;
        }
    }

    if (flags & 2) {
        memset(seq, 0, 0x1000);
        ret = sceMgrMSGetMediaID(a0, seq->mediaId);
        if (ret < 0) {
            return ret;
        }
    } else {
        seq->seqNum.w = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seq->seqNum.w) + 1);
        memset(seq->macList, 0, 0xFD8);
    }

    if (flags & 8) {
        memset(pool, 0, 0x200);
    } else {
        memset(pool, 0, 0x20);
    }

    ret = func_000040A0(a0, mac, seq, (s32)a3, 1);
    if (ret < 0) {
        goto done;
    }

    sceKernelPowerLock(0);
    ret = sceMgrMSInvalidateICV(a0);
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80504003:
        case (s32)0x80505003:
        case (s32)0x80505008:
            break;
        default:
            goto unlock_err;
        }
    }

    ret = sceMgrMSWriteSeqPage(a0, seq);
    if (ret < 0) {
        goto unlock_err;
    }

    ret = sceMgrMSWriteICV(a0, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock_err;
        }
        flags |= 0x10;
    }

    ret = sceMgrMSWritePoolPage(a0, pool);
    if (ret >= 0) {
        goto ok;
    }
    if ((flags & 0x10) == 0) {
        if (ret != (s32)0x80504000 && ret != (s32)0x80505003) {
            goto unlock_err;
        }
        goto ok;
    }

unlock_err:
    sceKernelPowerUnlock(0);
    return ret;

ok:
    sceKernelPowerUnlock(0);
    ret = 0;
done:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00003D88(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, void *a3){
    u32 mac[2];
    u32 seqNo = 0;
    u32 flags = 0;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags = 3;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadSeqPage(a0, seq, 1);
            if (ret >= 0) {
                flags = 1;
            } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                flags = 3;
            } else {
                goto done;
            }
        } else {
            return ret;
        }
    }

    ret = sceMgrMSReadPoolPage(a0, pool, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags |= 0xC;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadPoolPage(a0, pool, 1);
            flags |= 4;
            if (ret < 0) {
                if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                    flags |= 8;
                } else {
                    goto done;
                }
            }
        } else {
            return ret;
        }
    }

    if (flags & 2) {
        memset(seq, 0, 0x1000);
        ret = sceMgrMSGetMediaID(a0, seq->mediaId);
        if (ret < 0) {
            return ret;
        }
    } else {
        seqNo = seq->seqNum.w;
        seqNo = __builtin_allegrex_wsbw(seqNo);
        seqNo++;
        seqNo = __builtin_allegrex_wsbw(seqNo);
        seq->seqNum.w = seqNo;
        memset(seq->macList, 0, 0xFD8);
    }

    if (flags & 8) {
        memset(pool, 0, 0x200);
    } else {
        memset(pool, 0, 0x20);
    }
    pool->seqNum = seqNo;

    ret = func_000040A0(a0, mac, seq, (s32)a3, 1);
    if (ret < 0) {
        goto done;
    }

    sceKernelPowerLock(0);
    ret = sceMgrMSInvalidateICV(a0, 1);
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80504003:
        case (s32)0x80505003:
        case (s32)0x80505008:
            break;
        default:
            goto unlock_err;
        }
    }

    ret = sceMgrMSWriteSeqPage(a0, seq);
    if (ret < 0) {
        goto unlock_err;
    }

    ret = sceMgrMSWriteICV(a0, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock_err;
        }
        flags |= 0x10;
    }

    ret = sceMgrMSWritePoolPage(a0, pool);
    if (ret >= 0) {
        goto ok;
    }
    if ((flags & 0x10) == 0) {
        if (ret != (s32)0x80504000 && ret != (s32)0x80505003) {
            goto unlock_err;
        }
        goto ok;
    }

unlock_err:
    sceKernelPowerUnlock(0);
    return ret;

ok:
    sceKernelPowerUnlock(0);
    ret = 0;
done:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003D88);
#endif

#if FW_VERSION < 201
s32 func_000040A0(s32 ms, u32 *icv, MgSeqPage *seq, s32 a3, s32 n) {
    u64 kc;
    u64 iv;
    s32 k1, k2;
    s32 ret;

    k1 = sceMgrAllocKeyReg(1);
    if (k1 < 0) {
        ret = k1;
        goto free_k1;
    }
    k2 = sceMgrAllocKeyReg(2);
    if (k2 < 0) {
        ret = k2;
        goto free_k2;
    }
    ((u32 *)&iv)[0] = 0;
    ((u32 *)&iv)[1] = 0;
    if (n != 0) {
        ret = sceMgrRandom(seq, a3);
        if (ret < 0) {
            goto free_k2;
        }
    }
    if (sceMgr_driver_016A843B(ms, &kc, seq) < 0) {
        ret = k1;
        goto free_k2;
    }
    sceKernelPowerLock(0);
    ret = sceMgrDecryptKcWithKse(k1, &kc);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateKb(k2, &iv, &iv, k1);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateMACWithKbCBC(icv, seq->macList, &iv, 0xFE0, k2);
    if (ret >= 0) {
        goto ok;
    }
unlock:
    sceKernelPowerUnlock(0);
    goto free_k2;
ok:
    sceKernelPowerUnlock(0);
    ret = 0;
free_k2:
    if (k2 >= 0) {
        s32 r = sceMgrFreeKeyReg(k2);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
free_k1:
    if (k1 >= 0) {
        s32 r = sceMgrFreeKeyReg(k1);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_000040A0);
#endif

#if FW_VERSION < 201
s32 func_00004220(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 len, s32 kicv, s32 rnd)
{
    s32 kr;
    s32 ret;
    s32 r;

    kr = sceMgrAllocKeyReg(0);
    if (kr < 0) {
        ret = kr;
        goto out;
    }
    if (rnd) {
        ret = sceMgrRandom(pool->key, len);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(pool->key + 8, len);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(kr, pool->key, kicv);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, seq->macList, 0, 0xFE0, kr);
    if (ret > 0)
        ret = 0;
out:
    if (kr >= 0) {
        r = sceMgrFreeKeyReg(kr);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004220);
#endif

#if FW_VERSION < 201
s32 func_00004338(s32 a0, MgSeqPage *seq, s32 a2) {
    u32 mac[2];
    s32 flag = 0;
    s32 ret;

    D_000051D0 = -1;
    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret == (s32)0x80505008) {
        ret = 5;
        goto done;
    }
    if (ret >= 0) {
        ret = func_000040A0(a0, mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSCheckICV(a0, mac);
        if (ret > (s32)0x80505007) {
            return ret;
        }
        if (ret >= (s32)0x80505006) {
            ret = 1;
            goto done;
        }
        if (ret != (s32)0x80503003) {
            goto done;
        }
        D_000051D0 = __builtin_allegrex_wsbw(seq->seqNum.w);
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }
    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret >= 0) {
        if (flag == 1) {
            D_000051D0 = __builtin_allegrex_wsbw(seq->seqNum.w);
        }
        ret = func_000040A0(a0, mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSWriteICV(a0, mac, 0);
        if (ret < 0) {
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007 || ret == (s32)0x80505003) {
                ret = 1;
            }
            goto done;
        }
        ret = sceMgrMSCompareICV(a0);
        if (ret == (s32)0x80503003) {
            ret = 1;
        } else if (ret >= 0) {
            ret = 2;
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = 1;
        }
    }
done:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004338);
#endif

#if FW_VERSION < 201
s32 func_00004554(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4) {
    u8 mediaId[16];
    u64 mac;
    s32 flag;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret >= 0) {
        flag = 0;
        ret = sceMgrMSReadPoolPage(a0, pool, 0);
        if (ret >= 0) {
            if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
                if (memcmp(&seq->seqNum, pool, 4) != 0) {
                    ret = 0x80503003;
                    goto done;
                }
                ret = func_00004220((s32)&mac, seq, pool, a3, a4, 0);
                if (ret < 0) {
                    goto done;
                }
                ret = sceMgrMSGetMediaID(a0, mediaId);
                if (ret < 0) {
                    goto done;
                }
                if (memcmp(pool->icv, &mac, 8) == 0) {
                    ret = 0;
                    goto done;
                }
            } else {
                if (func_00003D14((u32)seq) == 0) {
                    ret = 0;
                    goto done;
                }
            }
            D_000051D0 = __builtin_allegrex_wsbw(seq->seqNum.w);
        } else {
            if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                D_000051D0 = __builtin_allegrex_wsbw(seq->seqNum.w);
            } else {
                goto done;
            }
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }

    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret < 0) {
        goto err1;
    }
    if (flag == 1) {
        D_000051D0 = __builtin_allegrex_wsbw(seq->seqNum.w);
    }
    ret = sceMgrMSReadPoolPage(a0, pool, 1);
    if (ret < 0) {
        goto err1;
    }
    if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
        if (memcmp(&seq->seqNum, pool, 4) != 0) {
            ret = 0x80503003;
            goto done;
        }
        ret = func_00004220((s32)&mac, seq, pool, a3, a4, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSGetMediaID(a0, mediaId);
        if (ret < 0) {
            goto done;
        }
        if (memcmp(pool->icv, &mac, 8) == 0) {
            ret = 4;
            goto done;
        }
    } else {
        if (func_00003D14((u32)seq) == 0) {
            ret = 4;
            goto done;
        }
    }
    /* shares the error constant with the read-error path below */
    goto bad;
err1:
    if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
bad:
        ret = 0x80503003;
    }
done:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004554);
#endif

#if FW_VERSION == 100
s32 func_000047EC(s32 ms, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd)
{
	u32 icv[4];
	s32 ret;

	ret = sceMgrMSReadSeqPage(ms, seq, 1);
	if (ret < 0)
		goto out;
	ret = 0x80503003;
	if (D_000051D0 == -1)
		goto out;
	D_000051D0 = __builtin_allegrex_wsbw(D_000051D0 + 1);
	seq->seqNum.w = D_000051D0;
	ret = func_000040A0(ms, icv, seq, a3, 1);
	if (ret < 0)
		goto out;
	sceKernelPowerLock(0);
	ret = sceMgrMSInvalidateICV(ms);
	if (ret < 0) {
		sceKernelPowerUnlock(0);
		if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
			ret = 0;
		goto out;
	}
	ret = sceMgrMSWriteSeqPage(ms, seq);
	if (ret < 0)
		goto unlock;
	ret = sceMgrMSWriteICV(ms, icv, 1);
	if (ret < 0) {
		if (ret != (s32)0x80505003)
			goto unlock;
	}
	ret = func_00004984(ms, seq, pool, a3, kicv, rnd);
unlock:
	sceKernelPowerUnlock(0);
out:
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000047EC(s32 ms, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd)
{
	u32 icv[4];
	s32 flags = 0;
	s32 ret;

	ret = sceMgrMSReadSeqPage(ms, seq, 1);
	if (ret < 0)
		goto out;
	ret = 0x80503003;
	if (D_000051D0 == -1)
		goto out;
	D_000051D0 = __builtin_allegrex_wsbw(D_000051D0 + 1);
	seq->seqNum.w = D_000051D0;
	ret = func_000040A0(ms, icv, seq, a3, 1);
	if (ret < 0)
		goto out;
	sceKernelPowerLock(0);
	ret = sceMgrMSInvalidateICV(ms, 1);
	if (ret < 0) {
		if (ret != (s32)0x80505003) {
			sceKernelPowerUnlock(0);
			if (ret == (s32)0x80505006 || ret == (s32)0x80505007) {
				ret = 0;
				goto out;
			}
			return ret;
		}
	}
	ret = sceMgrMSWriteSeqPage(ms, seq);
	if (ret < 0) {
		sceKernelPowerUnlock(0);
		return ret;
	}
	ret = sceMgrMSWriteICV(ms, icv, 1);
	if (ret < 0) {
		if (ret != (s32)0x80505003) {
			sceKernelPowerUnlock(0);
			return ret;
		}
		flags = 0x10;
	}
	ret = func_00004984(ms, seq, pool, a3, kicv, rnd);
	sceKernelPowerUnlock(0);
	if (flags == 0) {
		ret = 0;
	}
out:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_000047EC);
#endif

#if FW_VERSION < 201
s32 func_00004984(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd)
{
	u32 tmp[2];
	s32 ret;
	s32 skip;

	skip = (kicv < 0 || rnd == 0);
	ret = 0;
	if (!skip) {
		pool->seqNum = seq->seqNum.w;
		if (kicv >= 0) {
			ret = func_00004220((s32)tmp, seq, pool, a3, kicv, 1);
			if (ret < 0)
				return ret;
			pool->icv[0] = tmp[0];
			pool->icv[1] = tmp[1];
		}
		pool->ekbVersion = rnd;
		ret = sceMgrMSWritePoolPage(a0, pool);
		if (ret > skip)
			ret = skip;
	}
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004984);
#endif

#if FW_VERSION < 201
s32 func_00004A1C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5) {
    s32 ret = func_00004338(a0, seq, a3);

    if (ret == 1) {
        if (a4 < 0 || a5 == 0) {
            ret = 0x80503003;
        } else {
            ret = func_00004554(a0, seq, pool, a3, a4);
        }
    }
    if ((u32)ret >= 6) {
        goto done;
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 1:
        break;
    case 2:
    case 4:
        ret = func_000047EC(a0, seq, pool, a3, a4, a5);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007) {
            ret = 1;
        }
        break;
    case 5:
        ret = func_00003D88(a0, seq, pool, (void *)a3);
        break;
    case 3:
        ret = 0x80503003;
        break;
    }
done:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004A1C);
#endif

