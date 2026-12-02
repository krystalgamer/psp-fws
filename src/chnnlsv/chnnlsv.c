#include "common.h"
#include "k1.h"
#include "chnnlsv_decls.h"

/* user-buffer check; the sign test folds to (p | (p + size)) for small constant sizes */
static inline s32 k1BufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | size | ((u32)p + size)) >> 31) ^ 1;
}
extern u8 D_00001D00[];
extern u8 *D_00001488;
extern u8 *D_0000148C;
extern u8 D_000014C0[];
extern u8 *D_00001484;

INCLUDE_ASM("nonmatchings/chnnlsv", func_00000000);

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001700);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001710);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001720);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019A0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019B0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019C0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019D0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019E0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019F0);
#endif

s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceChnnlsv1", 0U, 1, 1, NULL);
    D_00002AD4 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceChnnlsv2", 0U, 1, 1, NULL);
        D_00002AD8 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00002AD4);
            var_v1 = 1;
        }
    }
    return var_v1;
}

s32 module_stop(SceSize args, void *argp) {
    u32 timeout = 1000000;

    if (sceKernelWaitSema(D_00002AD4, 1, &timeout) != 0) {
        return 1;
    }
    sceKernelDeleteSema(D_00002AD4);
    if (sceKernelWaitSema(D_00002AD8, 1, &timeout) != 0) {
        return 1;
    }
    sceKernelDeleteSema(D_00002AD8);
    return 0;
}

#if FW_VERSION < 352
s32 sceSdSetIndex(SceSdCtx2 *ctx, s32 mode) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceSdCtx2))) < 0) {
        ret = -259;
    } else {
        ctx->mode = mode;
        for (i = 0; i < 16; i++) {
            ctx->data[i] = 0;
        }
        for (i = 0; i < 16; i++) {
            ctx->key[i] = 0;
        }
        ctx->size = 0;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdSetIndex);
#endif

#if FW_VERSION < 152
s32 sceSdRemoveValue(SceSdCtx2 *ctx, u8 *data, u32 size) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u32 len;
    u32 rest;
    u32 n;
    s32 mode;

    if (!k1BufOk(data, size) || !k1BufOk(ctx, sizeof(SceSdCtx2))) {
        ret = -259;
        goto out;
    }
    ret = -260;
    if (sceKernelWaitSema(D_00002AD4, 1, NULL) != 0)
        goto end;
    if (ctx->size >= 17) {
        ret = -1026;
        goto end;
    }
    if (ctx->size + size < 17) {
        for (i = 0; i < size; i++)
            (ctx->key + ctx->size)[i] = data[i];
        ctx->size += size;
        ret = 0;
        goto end;
    }
    mode = (ctx->mode == 2) ? 5 : 3;
    for (j = 0; j < ctx->size; j++)
        D_00001484[j] = ctx->key[j];
    len = ctx->size;
    n = (ctx->size + size) & 0xF;
    if (n == 0)
        n = 16;
    ctx->size = n;
    rest = size - n;
    for (k = 0; k < ctx->size; k++)
        ctx->key[k] = (data + rest)[k];
    for (size = 0; size < rest; size++) {
        if (len == 0x800) {
            ret = _kirk4Xor(D_000014C0, 0x800, ctx->data, mode);
            if (ret != 0)
                goto end;
            len = 0;
        }
        D_00001484[len] = data[size];
        len++;
    }
    if (len != 0) {
        ret = _kirk4Xor(D_000014C0, len, ctx->data, mode);
        if (ret != 0)
            goto end;
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD4, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdRemoveValue);
#endif

INCLUDE_ASM("nonmatchings/chnnlsv", sceSdGetLastIndex);

#if FW_VERSION < 152
s32 sceSdCreateList(SceSdCtx1 *ctx, s32 mode, s32 genMode, u8 *data, u8 *key) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;
    s32 j;
    u32 k;

    if (!k1BufOk(data, 16) || !k1BufOk(ctx, sizeof(SceSdCtx1))) {
        ret = -259;
        goto out;
    }
    if (sceKernelWaitSema(D_00002AD8, 1, NULL) != 0) {
        ret = -260;
        goto end;
    }
    ctx->mode = mode;
    ctx->unk4 = 1;
    if (genMode == 2) {
        for (i = 0; i < 16; i++)
            ctx->data[i] = data[i];
        if (key != NULL) {
            for (j = 0; j < 16; j++)
                ctx->data[j] ^= key[j];
        }
    } else if (genMode == 1) {
        ret = _kirk14(D_00001488);
        if (ret != 0)
            goto end;
        for (j = 15; j >= 0; j--)
            D_00001488[0x14 + j] = D_00001488[j];
        for (k = 0; k < 4; k++)
            D_00001488[0x20 + k] = 0;
        if (ctx->mode == 2)
            ret = _kirk5(D_00001D00, 16);
        else
            ret = _kirk4(D_00001D00, 16, 4);
        if (ret != 0)
            goto end;
        for (i = 0; i < 16; i++)
            ctx->data[i] = D_0000148C[i];
        for (i = 0; i < 16; i++)
            data[i] = D_0000148C[i];
        if (key != NULL) {
            for (j = 0; j < 16; j++)
                ctx->data[j] ^= key[j];
        }
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD8, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdCreateList);
#endif

#if FW_VERSION < 152
s32 sceSdSetMember(SceSdCtx1 *ctx, u8 *data, u32 size) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 len;

    if (!k1BufOk(data, size) || !k1BufOk(ctx, sizeof(SceSdCtx1))) {
        ret = -259;
        goto out;
    }
    ret = -260;
    if (sceKernelWaitSema(D_00002AD8, 1, NULL) != 0)
        goto end;
    ret = 0;
    if (size == 0)
        goto end;
    ret = -1025;
    if ((size & 0xF) != 0)
        goto end;
    for (len = 0; size >= 0x800; size -= 0x800, len += 0x800) {
        ret = func_00000000(D_00001D00, data + len, 0x800, 4, ctx->data, &ctx->unk4, ctx->mode);
        if (ret != 0)
            goto end;
    }
    if (size != 0) {
        ret = func_00000000(D_00001D00, data + len, size, 4, ctx->data, &ctx->unk4, ctx->mode);
        if (ret != 0)
            goto end;
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD8, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdSetMember);
#endif

#if FW_VERSION < 352
s32 sceSdCleanList(SceSdCtx1 *ctx) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceSdCtx1))) < 0) {
        ret = -259;
    } else {
        for (i = 0; i < 16; i++) {
            ctx->data[i] = 0;
        }
        ctx->mode = 0;
        ctx->unk4 = 0;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdCleanList);
#endif

s32 _kirk4(void *buf, u32 size, u32 scramble_code) {
    ((u32 *)buf)[3] = scramble_code;
    ((u32 *)buf)[0] = 4;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 4) != 0) {
        return -257;
    }
    return 0;
}

s32 _kirk7(void *buf, u32 size, u32 scramble_code) {
    ((u32 *)buf)[3] = scramble_code;
    ((u32 *)buf)[0] = 5;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 7) != 0) {
        return -257;
    }
    return 0;
}

s32 _kirk5(void *buf, u32 size) {
    ((u32 *)buf)[0] = 4;
    ((u32 *)buf)[3] = 256;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 5) != 0) {
        return -258;
    }
    return 0;
}

s32 _kirk8(void *buf, u32 size) {
    ((u32 *)buf)[0] = 5;
    ((u32 *)buf)[3] = 256;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 8) != 0) {
        return -258;
    }
    return 0;
}

s32 _kirk4Xor(void *buf, u32 size, u8 *data, u32 scramble_code) {
    s32 ret;
    u32 i;
    u32 j;

    for (i = 0; i < 16; i++) {
        ((u8 *)buf)[20 + i] ^= data[i];
    }
    ret = _kirk4(buf, size, scramble_code);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            data[j] = ((u8 *)buf + size)[j + 4];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk7Xor(void *buf, u32 size, u8 *data, u32 scramble_code) {
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u8 block[16];

    for (i = 0; i < 16; i++) {
        block[i] = ((u8 *)buf + size)[i + 4];
    }
    ret = _kirk7(buf, size, scramble_code);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            ((u8 *)buf)[j] ^= data[j];
        }
        for (k = 0; k < 16; k++) {
            data[k] = block[k];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk5Xor(void *buf, u32 size, u8 *data) {
    s32 ret;
    u32 i;
    u32 j;

    for (i = 0; i < 16; i++) {
        ((u8 *)buf)[20 + i] ^= data[i];
    }
    ret = _kirk5(buf, size);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            data[j] = ((u8 *)buf + size)[j + 4];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk8Xor(void *buf, u32 size, u8 *data) {
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u8 block[16];

    for (i = 0; i < 16; i++) {
        block[i] = ((u8 *)buf + size)[i + 4];
    }
    ret = _kirk8(buf, size);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            ((u8 *)buf)[j] ^= data[j];
        }
        for (k = 0; k < 16; k++) {
            data[k] = block[k];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk14(u8 *buf) {
    if (sceUtilsBufferCopyWithRange(buf, 0x14, NULL, 0, 0xE) != 0) {
        return -261;
    }
    return 0;
}
