/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100]: -O2 -frename-registers -gstabs */
/* cflags[102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "me_wrapper_decls.h"

typedef struct {
    u8 unk0[0x24];
    void *unk24;
    void *unk28;
} MeAuBuf;

/* 1.02 and 1.03 want exactly this version of the codec context, 1.50 any version up to it */
#if FW_VERSION < 150
#define ME_BAD_VERSION(version) ((version) != 0x04090701)
#else
#define ME_BAD_VERSION(version) ((u32)(version) > 0x04090701)
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_B655AD4E);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeVideo_driver_06F0236A(s32 mode, s32 *ctx) {
    s32 ret = -2;
    s32 r;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[2] = 0;
    switch (mode) {
    case 0:
        r = sceMeWrapper_driver_D1EA3DFD(1, ctx + 3, ctx[5], ctx[7]);
        if (r < 0)
            return func_00000CE4(ctx, r);
        break;
    case 1:
        r = sceMeWrapper_driver_D1EA3DFD(0xA5, ctx + 3, ctx[5], ctx[6], 0);
        if (r < 0)
            return func_00000D10(ctx, r);
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_06F0236A);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeVideo_driver_176BBE07(s32 mode, SceMeVideoCtx *ctx) {
    s32 ret = -2;
    s32 r;
    s32 *p;
    SceMeChBuf *ch;
    s32 base;
    s32 i;

    if (ME_BAD_VERSION(ctx->version))
        return ret;
    ctx->error = 0;
    switch (mode) {
    case 0:
        i = ctx->numChannels - 1;
        if ((u32)i >= 4)
            return -1;
        ch = ctx->channels;
        base = ctx->unk38;
        if (base == 0) {
            do {
                ch[i].buf0 = 0;
                ch[i].buf1 = 0;
            } while (--i >= 0);
        } else {
            do {
                ch[i].buf0 = base + i * 0x148;
                ch[i].buf1 = base + i * 0x148 + 0xA4;
            } while (--i >= 0);
        }
        sceKernelDcacheWritebackInvalidateRange(ch, ctx->numChannels * sizeof(SceMeChBuf));
        r = sceMeWrapper_driver_3D5F109C(2, ctx->unk0C, ctx->unk24, ctx->unk28, ctx->unk10, ctx->channels, ctx->unk30, ctx->unk34);
        if (r < 0)
            return func_00000CE4((s32 *)ctx, r);
        break;
    case 1:
        p = ctx->unk10;
        p[1] = ctx->unk28;
        p[0] = ctx->unk24;
        p[2] = ctx->unk38;
        p[3] = 0x40;
        p[4] = 0;
        sceKernelDcacheWritebackInvalidateRange(p, 0x100);
        r = sceMeWrapper_driver_3D5F109C(0xA0, ctx->unk0C, p, ctx->unk1C, ctx->unk20);
        if (r < 0)
            return func_00000D10((s32 *)ctx, r);
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_176BBE07);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeVideo_driver_DE2E7E89(s32 mode, s32 *ctx) {
    s32 ret = -2;
    s32 r;
    SceMeChBuf *ch;
    s32 base;
    s32 i;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[2] = 0;
    switch (mode) {
    case 0:
        i = ctx[15] - 1;
        if ((u32)i >= 4)
            return -1;
        ch = (SceMeChBuf *)ctx[11];
        base = ctx[14];
        if (base == 0) {
            do {
                ch[i].buf0 = 0;
                ch[i].buf1 = 0;
            } while (--i >= 0);
        } else {
            do {
                ch[i].buf0 = base + i * 0x148;
                ch[i].buf1 = base + i * 0x148 + 0xA4;
            } while (--i >= 0);
        }
        r = sceMeWrapper_driver_D1EA3DFD(3, ctx[3], ctx[4], ctx[11]);
        if (r < 0)
            return func_00000CE4(ctx, r);
        break;
    case 1:
        r = sceMeWrapper_driver_D1EA3DFD(0xA1, ctx[3]);
        if (r < 0)
            return func_00000D10(ctx, r);
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_DE2E7E89);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeVideo_driver_E67F4E0A(s32 mode, s32 *ctx) {
    s32 ret = -2;
    s32 r;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[2] = 0;
    switch (mode) {
    case 0:
        r = sceMeWrapper_driver_D1EA3DFD(4, ctx[3]);
        if (r < 0)
            return func_00000CE4(ctx, r);
        break;
    case 1:
        r = sceMeWrapper_driver_D1EA3DFD(0xA2, ctx[3]);
        if (r < 0)
            return func_00000D10(ctx, r);
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_E67F4E0A);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeVideo_driver_1C6A60E1(s32 mode, u32 op, s32 *ctx) {
    s32 ret = -2;
    s32 r;
    s32 *p;
    s32 a;
    s32 b;
    s32 x;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    switch (op) {
    case 1:
        if (mode != 0)
            return -1;
        ctx[2] = 0;
        r = sceMeWrapper_driver_D1EA3DFD(5, ctx[3], ctx[4], ctx[16], ctx[17], ctx[18], ctx[19]);
        ctx[2] = 0;
        if (r < 0)
            return func_00000CE4(ctx, r);
        break;
    case 3:
        if (mode == 0)
            sceMeWrapper_driver_D1EA3DFD(6, ctx + 1);
        else if (mode == 1)
            ctx[1] = sceMeWrapper_driver_3D5F109C(0xA7);
        else
            return -1;
        break;
    case 2:
        if (mode != 1)
            return -1;
        p = (s32 *)ctx[4];
        a = ctx[9];
        b = ctx[10];
        x = ctx[3];
        p[0] = a;
        p[1] = b;
        r = sceMeWrapper_driver_D1EA3DFD(0xA6, x, p);
        if (r < 0) {
            ctx[11] = 0;
            ctx[12] = 0;
            ctx[13] = 0;
            return func_00000D10(ctx, r);
        }
        ctx[2] = 0;
        ctx[11] = p[12];
        ctx[12] = p[13];
        ctx[13] = p[14];
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_1C6A60E1);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeAudio_driver_C00D873B(u32 codec, s32 *ctx) {
    s32 ret = -2;
    s32 r;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ret = 0;
    switch (codec) {
    case 0x1000:
        r = sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10);
        if (r < 0) {
            ret = func_00000D38(0x1000, ctx, r);
        } else {
            ctx[2] = 0;
            ret = sceMeWrapper_driver_D1EA3DFD(0x26, ctx[15], ctx + 4, ctx + 2);
            if (ret != 0)
                ret = -3;
        }
        break;
    case 0x1001:
        ret = sceMeWrapper_driver_D1EA3DFD(0x42, 2, ctx + 4, ctx + 2);
        if (ret != 0)
            ret = -3;
        break;
    case 0x1002:
        ret = sceMeWrapper_driver_D1EA3DFD(0x6A, 2, ctx + 4, ctx + 2);
        if (ret != 0) {
            ret = -3;
            return ret;
        }
        break;
    case 0x1003:
        ctx[4] = sceMeWrapper_driver_3D5F109C(0x82);
        ctx[2] = 0;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_C00D873B);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/me_wrapper", D_000025C8);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000025CC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000025E4);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000025F8);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002610);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_0000262C);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002644);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002658);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002678);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002690);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000026A4);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000026BC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000026CC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000026EC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002700);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000027E8);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000027FC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_0000282C);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002840);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002868);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_0000287C);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002894);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000028A8);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000028D8);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000028EC);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002914);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002924);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002934);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002948);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002950);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002974);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002984);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002988);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002990);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002994);

INCLUDE_RODATA("nonmatchings/me_wrapper", D_000029C4);
#endif

#if FW_VERSION == 100
s32 sceMeWrapper_driver_B655AD4E(s32 mode, s32 *ctx) {
    s32 ret;
    s32 a;
    s32 b;
    s32 r;
    s32 err;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        r = 0;
        ret = -1;
        if (ctx[4] != 0) {
            switch (mode) {
            case 0:
                a = sceMeWrapper_driver_D1EA3DFD(mode, ctx[4]);
                if (a == 0) {
                    r = -3;
                    err = -8;
                    goto fail;
                }
                ctx[2] = 1;
                ctx[6] = a;
                ctx[8] = ((s32 *)ctx[4])[1];
                break;
            case 1:
                a = sceMeWrapper_driver_3D5F109C(0xA4, ctx[4]);
                b = sceMeWrapper_driver_3D5F109C(0xA3, ctx[11], ctx[12], ctx[13]);
                if (a != 0 && b != 0) {
                    ctx[8] = b;
                    ctx[6] = a;
                    ctx[2] = 0;
                    break;
                }
                r = -3;
                err = 0x80000000;
            fail:
                ctx[2] = err;
                ctx[6] = 0;
                ctx[8] = 0;
                break;
            default:
                r = -1;
                break;
            }
            ret = r;
        }
    }
    return ret;
}

s32 sceMeWrapper_driver_06F0236A(s32 mode, s32 *ctx) {
    s32 ret;
    s32 r;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        switch (mode) {
        case 0:
            r = func_00000D14(0, ctx, sceMeWrapper_driver_D1EA3DFD(1, ctx + 3, ctx[5], ctx[7]));
            break;
        case 1:
            r = func_00000D14(1, ctx, sceMeWrapper_driver_D1EA3DFD(0xA5, ctx + 3, ctx[5], ctx[6], 0));
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
    return ret;
}

s32 sceMeWrapper_driver_176BBE07(u32 mode, s32 *ctx) {
    s32 ret;
    s32 r;
    s32 *p;
    SceMeChBuf *ch;
    s32 base;
    s32 i;
    s32 a, b;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        switch (mode) {
        case 0:
            i = ctx[15] - 1;
            if ((u32)i >= 4) {
                ret = -1;
                goto end;
            }
            ch = (SceMeChBuf *)ctx[11];
            base = ctx[14];
            if (base == 0) {
                do {
                    ch[i].buf0 = 0;
                    ch[i].buf1 = 0;
                } while (--i >= 0);
            } else {
                do {
                    ch[i].buf0 = base + i * 0x148;
                    ch[i].buf1 = base + i * 0x148 + 0xA4;
                } while (--i >= 0);
            }
            sceKernelDcacheWritebackInvalidateRange(ch, ctx[15] * sizeof(SceMeChBuf));
            r = func_00000D14(0, ctx, sceMeWrapper_driver_3D5F109C(2, ctx[3], ctx[9], ctx[10], ctx[4], ctx[11], ctx[12], ctx[13]));
            break;
        case 1:
            p = (s32 *)ctx[4];
            a = ctx[10];
            b = ctx[9];
            p[1] = a;
            p[0] = b;
            p[2] = ctx[14];
            p[3] = 0x40;
            p[4] = 0;
            sceKernelDcacheWritebackInvalidateRange(p, 0x100);
            r = func_00000D14(1, ctx, sceMeWrapper_driver_3D5F109C(0xA0, ctx[3], p, ctx[7], ctx[8]));
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
end:
    return ret;
}

s32 sceMeWrapper_driver_DE2E7E89(s32 mode, s32 *ctx) {
    s32 ret;
    s32 r;
    s32 i;
    MeAuBuf *b;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        switch (mode) {
        case 0:
            i = ctx[15] - 1;
            if ((u32)i >= 4) {
                ret = -1;
                goto end;
            }
            b = (MeAuBuf *)ctx[11];
            if (ctx[14] == 0) {
                do {
                    b[i].unk24 = NULL;
                    b[i].unk28 = NULL;
                } while (--i >= 0);
            } else {
                do {
                    b[i].unk24 = (u8 *)ctx[14] + i * 0x148;
                    b[i].unk28 = (u8 *)ctx[14] + i * 0x148 + 0xA4;
                } while (--i >= 0);
            }
            i = ctx[3];
            r = func_00000D14(0, ctx, sceMeWrapper_driver_D1EA3DFD(3, i, ctx[4], ctx[11]));
            break;
        case 1:
            r = func_00000D14(1, ctx, sceMeWrapper_driver_D1EA3DFD(0xA1, ctx[3]));
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
end:
    return ret;
}

s32 sceMeWrapper_driver_E67F4E0A(s32 mode, s32 *ctx) {
    s32 ret;
    s32 r;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        switch (mode) {
        case 0:
            r = func_00000D14(0, ctx, sceMeWrapper_driver_D1EA3DFD(4, ctx[3]));
            break;
        case 1:
            r = func_00000D14(1, ctx, sceMeWrapper_driver_D1EA3DFD(0xA2, ctx[3]));
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
    return ret;
}

s32 sceMeWrapper_driver_1C6A60E1(u32 codec, u32 op, s32 *ctx) {
    s32 ret;
    s32 r;
    s32 *p;
    s32 a, b, x;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        r = 0;
        switch (op) {
        case 1:
            if (codec == 0)
                r = func_00000D14(0, ctx, sceMeWrapper_driver_D1EA3DFD(5, ctx[3], ctx[4], ctx[16], ctx[17], ctx[18], ctx[19]));
            else
                r = -1;
            break;
        case 3:
            if (codec == 0)
                sceMeWrapper_driver_D1EA3DFD(6, ctx + 1);
            else if (codec == 1)
                ctx[1] = sceMeWrapper_driver_3D5F109C(0xA7);
            else
                r = -1;
            break;
        case 2:
            if (codec == 1) {
                p = (s32 *)ctx[4];
                a = ctx[9];
                b = ctx[10];
                x = ctx[3];
                p[0] = a;
                p[1] = b;
                r = func_00000D14(1, ctx, sceMeWrapper_driver_D1EA3DFD(0xA6, x, p));

                if (r == 0) {
                    ctx[11] = p[12];
                    ctx[12] = p[13];
                    ctx[13] = p[14];
                } else {
                    ctx[11] = 0;
                    ctx[12] = 0;
                    ctx[13] = 0;
                }
            } else {
                r = -1;
            }
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
    return ret;
}

s32 sceMeWrapper_driver_C00D873B(u32 mode, s32 *ctx) {
    s32 ret;
    s32 r;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        r = 0;
        switch (mode) {
        case 0x1000:
            r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10));
            if (r != 0)
                break;
            if (sceMeWrapper_driver_D1EA3DFD(0x26, ctx[15], ctx + 4, ctx + 2) != 0)
                r = -3;
            break;
        case 0x1001:
            if (sceMeWrapper_driver_D1EA3DFD(0x42, 2, ctx + 4, ctx + 2) != 0)
                r = -3;
            break;
        case 0x1002:
            if (sceMeWrapper_driver_D1EA3DFD(0x6A, 2, ctx + 4, ctx + 2) != 0) {
                /* FAKE: both arms are identical; the split fixes block order */
                if (ctx || r) {
                    ret = -3;
                    goto end;
                } else {
                    ret = -3;
                    goto end;
                }
            }
            break;
        case 0x1003:
            ctx[4] = sceMeWrapper_driver_3D5F109C(0x82);
            ctx[2] = 0;
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
end:
    return ret;
}
#endif

INCLUDE_RODATA("nonmatchings/me_wrapper", D_00001F8C);

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_1C6A60E1);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_C00D873B);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeAudio_driver_FEE0A97D(u32 codec, s32 *ctx) {
    s32 ret = -2;
    s32 r;
    s32 ch;
    s32 idx;
    s32 b;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[2] = 0;
    switch (codec) {
    case 0x1000:
        r = sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10);
        if (r < 0)
            goto fail;
        ctx[2] = 0;
        ch = ctx[15];
        switch ((u32)ch) {
        case 1:
            ch = 2;
            break;
        case 2:
        case 3:
        case 4:
            break;
        case 5:
        case 6:
        case 7:
            ch++;
            break;
        case 0:
        default:
            ctx[2] = 0x202;
            return -3;
        }
        ctx[18] = ch;
        r = sceMeWrapper_driver_D1EA3DFD(0x27, ctx[13], ctx[15], ctx[16], ch, ctx[3]);
        if (r < 0)
            goto fail;
        r = sceMeWrapper_driver_D1EA3DFD(0x29, ctx + 11, ctx[3]);
        if (r < 0)
            goto fail;
        r = sceMeWrapper_driver_D1EA3DFD(0x24, ctx + 17, ctx[3]);
        if (r < 0)
            goto fail;
        r = sceMeWrapper_driver_3D5F109C(0x28, ctx[5], ctx[3]);
        break;
    case 0x1001:
        idx = ctx[10];
        b = D_00001F8C[idx].b;
        ctx[11] = 0xAC44;
        ctx[12] = b;
        r = sceMeWrapper_driver_D1EA3DFD(0x43, D_00001F8C[idx].a, 0xAC44, b, ctx[3]);
        break;
    case 0x1002:
        r = sceMeWrapper_driver_D1EA3DFD(0x6B, ctx[3]);
        break;
    case 0x1003:
        switch ((u32)ctx[10]) {
        case 0x5DC0:
        case 0x7D00:
        case 0xAC44:
        case 0xBB80:
            r = sceMeWrapper_driver_D1EA3DFD(0x83, ctx[10], ctx[3]);
            break;
        default:
            return -1;
        }
        break;
    default:
        return -1;
    }
    if (r >= 0)
        return r;
fail:
    return func_00000D38(codec, ctx, r);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_FEE0A97D);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_3D6CC0D9);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeAudio_driver_BAC7C2BE(u32 codec, s32 *ctx) {
    s32 r;
    s32 a = ctx[3];
    s32 b = ctx[6];
    s32 c = ctx[8];
    s32 ret = -2;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[9] = 0;
    ctx[2] = 0;
    sceKernelDcacheWritebackInvalidateRange(ctx, 0x80);
    switch (codec) {
    case 0x1000:
        r = sceMeWrapper_driver_3D5F109C(0x20, c, b, ctx);
        if (r < 0)
            goto fail;
        return 0;
    case 0x1001:
        r = sceMeWrapper_driver_3D5F109C(0x40, b, c, ctx + 7, ctx + 9, a);
        if (r < 0)
            goto fail;
        ctx[9] <<= 1;
        return 0;
    case 0x1002:
        r = sceMeWrapper_driver_3D5F109C(0x6D, c, b, ctx);
        if (r < 0)
            goto fail;
        return 0;
    case 0x1003:
        r = sceMeWrapper_driver_3D5F109C(0x80, b, ctx + 7, c, ctx + 9, a);
        if (r < 0)
            goto fail;
        return 0;
    default:
        return -1;
    }
fail:
    r = func_00000D38(codec, ctx, r);
    if (codec == 0x1001)
        ctx[9] <<= 1;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_BAC7C2BE);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeAudio_driver_39F06790(u32 codec, u32 op, s32 *ctx) {
    s32 ret = -2;
    s32 r;
    s32 cmd;

    if (ME_BAD_VERSION(ctx[0]))
        return ret;
    ctx[2] = 0;
    switch (op) {
    case 3:
        switch (codec) {
        case 0x1000:
            cmd = 0x21;
            break;
        case 0x1001:
            cmd = 0x44;
            break;
        case 0x1002:
            cmd = 0x61;
            break;
        case 0x1003:
            cmd = 0x84;
            break;
        default:
            return -1;
        }
        r = sceMeWrapper_driver_3D5F109C(cmd);
        ctx[1] = r;
        return r;
    case 4:
        if (codec != 0x1000)
            return -1;
        r = sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10);
        break;
    case 2:
        if (codec != 0x1002)
            return -1;
        r = sceMeWrapper_driver_D1EA3DFD(0x62, ctx[6], ctx + 11, ctx + 14, ctx[3]);
        break;
    default:
        return -1;
    }
    if (r < 0)
        r = func_00000D38(codec, ctx, r);
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_39F06790);
#endif

#if FW_VERSION >= 150
void sceMeMemory_driver_A177798D(s32 arg0) {
    sceMeCore_driver_3D5F109C(0x180, arg0);
}

void sceMeMemory_driver_C86500E3(s32 arg0, s32 arg1) {
    sceMeCore_driver_3D5F109C(0x182, arg0, arg1);
}

void sceMeMemory_driver_5AD660FA(s32 arg0) {
    sceMeCore_driver_3D5F109C(0x181, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_0000106C);

INCLUDE_ASM("nonmatchings/me_wrapper", func_0000109C);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000010C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000CE4(s32 *arg0, s32 error) {
    if (error == (s32)0x80000003)
        return -1;
    arg0[2] = error;
    return (error == -8) ? -4 : -3;
}

s32 func_00000D10(s32 *arg0, s32 error) {
    s32 ret;

    if (error == (s32)0x80000003) {
        return -1;
    }
    ret = (error < 0) ? -4 : -3;
    arg0[2] = error;
    return ret;
}

s32 func_00000D38(u32 codec, s32 *ctx, s32 err) {
    s32 ret;

    if (err == (s32)0x80000003)
        return -1;
    switch (codec) {
    case 0x1000:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x2A, ctx + 2, ctx[3]);
        break;
    case 0x1001:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x41, ctx + 2, ctx[3]);
        break;
    case 0x1002:
        ret = -3;
        ctx[2] = err;
        break;
    case 0x1003:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x81, ctx + 2, ctx[3]);
        break;
    default:
        return -1;
    }
    if (ret == -4)
        ctx[9] = 0;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceMeWrapper_driver_A177798D(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x180, a0);
}

s32 sceMeWrapper_driver_C86500E3(s32 a0, s32 a1) {
    return sceMeWrapper_driver_3D5F109C(0x182, a0, a1);
}

s32 sceMeWrapper_driver_5AD660FA(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x181, a0);
}

s32 func_00000CE4(s32 *arg0, s32 error) {
    if (error == (s32)0x80000003)
        return -1;
    arg0[2] = error;
    return (error == -8) ? -4 : -3;
}

s32 func_00000D10(s32 *arg0, s32 error) {
    s32 ret;

    if (error == (s32)0x80000003) {
        return -1;
    }
    ret = (error < 0) ? -4 : -3;
    arg0[2] = error;
    return ret;
}

s32 func_00000D38(u32 codec, s32 *ctx, s32 err) {
    s32 ret;

    if (err == (s32)0x80000003)
        return -1;
    switch (codec) {
    case 0x1000:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x2A, ctx + 2, ctx[3]);
        break;
    case 0x1001:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x41, ctx + 2, ctx[3]);
        break;
    case 0x1002:
        ret = -3;
        ctx[2] = err;
        break;
    case 0x1003:
        ret = (err >= 0x100) ? -4 : -3;
        sceMeWrapper_driver_D1EA3DFD(0x81, ctx + 2, ctx[3]);
        break;
    default:
        return -1;
    }
    if (ret == -4)
        ctx[9] = 0;
    return ret;
}

void sceMeEnableFunctions(s32 arg0) {
    sceMeWrapper_driver_3D5F109C(0x185);
}

s32 sceMePowerControlAvcPower(s32 on) {
    u32 oldK1 = shiftK1();
    s32 intr;
    u32 val = *(volatile u32 *)0xBC100070;

    if (on != 0) {
        if ((val & 4) == 0) {
            sceSysconCtrlTachyonAvcPower(on);
            intr = sceKernelCpuSuspendIntr();
            *(volatile u32 *)0xBC100070 |= 4;
            sceKernelCpuResumeIntr(intr);
            sceMeWrapper_driver_3D5F109C(9);
            sceSysregAvcResetDisable();
        }
    } else if ((val & 4) != 0) {
        sceMeWrapper_driver_04AFF68E();
        sceSysregAvcResetEnable();
        intr = sceKernelCpuSuspendIntr();
        *(volatile u32 *)0xBC100070 &= ~4;
        sceKernelCpuResumeIntr(intr);
        sceSysconCtrlTachyonAvcPower(0);
        sceMeWrapper_driver_B97B15D7();
    }
    setK1(oldK1);
    return 0;
}

void sceMePowerControlDmacplusClock(s32 enable) {
    u32 oldK1 = shiftK1();

    if (enable != 0)
        sceMeWrapper_driver_3D5F109C(0x183);
    else
        sceMeWrapper_driver_3D5F109C(0x184);
    setK1(oldK1);
}

void sceMePowerSetCpuClockGear(s32 numerator, s32 denominator) {
    u32 oldK1 = shiftK1();
    sceMeWrapper_driver_3D5F109C(0x186, numerator, denominator);
    setK1(oldK1);
}

void sceMePowerSetBusClockGear(s32 numerator, s32 denominator) {
    u32 oldK1 = shiftK1();
    sceMeWrapper_driver_3D5F109C(0x187, numerator, denominator);
    setK1(oldK1);
}

void sceMePowerSelectAvcClock(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceMeWrapper_driver_3D5F109C(8, arg0);
    setK1(temp_s0);
}

s32 func_00000FEC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D28);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00000EFC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void sceMeEnableFunctions(s32 arg0) {
    sceMeCore_driver_3D5F109C(0x185);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceMePowerControlAvcPower(s32 on) {
    u32 oldK1 = shiftK1();
    s32 intr;
    u32 val = *(volatile u32 *)0xBC100070;

    if (on != 0) {
        if ((val & 4) == 0) {
            sceSysconCtrlTachyonAvcPower(on);
            intr = sceKernelCpuSuspendIntr();
            *(volatile u32 *)0xBC100070 |= 4;
            sceKernelCpuResumeIntr(intr);
            sceMeCore_driver_3D5F109C(9);
            sceSysregAvcResetDisable();
        }
    } else if ((val & 4) != 0) {
        sceMeCore_driver_04AFF68E();
        sceSysregAvcResetEnable();
        intr = sceKernelCpuSuspendIntr();
        *(volatile u32 *)0xBC100070 &= ~4;
        sceKernelCpuResumeIntr(intr);
        sceSysconCtrlTachyonAvcPower(0);
        sceMeCore_driver_B97B15D7();
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMePowerControlAvcPower);
#endif

#if FW_VERSION >= 150
void sceMePowerControlDmacplusClock(s32 enable) {
    u32 oldK1 = shiftK1();

    if (enable != 0)
        sceMeCore_driver_3D5F109C(0x183);
    else
        sceMeCore_driver_3D5F109C(0x184);
    setK1(oldK1);
}

void sceMePowerSetCpuClockGear(s32 numerator, s32 denominator) {
    u32 oldK1 = shiftK1();
    sceMeCore_driver_3D5F109C(0x186, numerator, denominator);
    setK1(oldK1);
}

void sceMePowerSetBusClockGear(s32 numerator, s32 denominator) {
    u32 oldK1 = shiftK1();
    sceMeCore_driver_3D5F109C(0x187, numerator, denominator);
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/me_wrapper", sceMePowerSelectAvcClock);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 300
void sceMePowerSelectAvcClock(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceMeCore_driver_3D5F109C(8, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001070(void) {
    s32 ret;

    D_00001A30 = sceKernelCreateSema("SceMediaEngineRpc", 0x101, 1, 1, NULL);
    if (D_00001A30 < 0)
        return D_00001A30;
    D_00001A34 = sceKernelCreateEventFlag("SceMediaEngineRpcWait", 0x201, 0, NULL);
    if (D_00001A34 < 0)
        return D_00001A34;
    sceSysregIntrEnd();
    ret = sceKernelRegisterIntrHandler(0x1F, 1, func_00001624, &D_00001A34, NULL);
    if (ret < 0)
        return ret;
    return sceKernelEnableIntr(0x1F);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001070);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000010AC(void) {
    s32 ret;

    if (*(volatile s32 *)0xBFC00700 != 0) {
        if (*(volatile s32 *)0xBFC00700 == -1)
            return 0;
        *(volatile s32 *)0xBFC00700 = -2;
        return 0;
    }
    ret = sceKernelPollSema(D_00001A30, 1);
    if (ret >= 0)
        *(volatile s32 *)0xBFC00700 = -1;
    return ret;
}

/* starts a command of the ME without waiting for its result */
static inline void sceMeRpcStart(s32 cmd, s32 arg) {
    volatile s32 *rpc = (volatile s32 *)0xBFC00600;

    *(volatile s32 *)0xBFC00600 = cmd;
    rpc[2] = arg;
    rpc[3] = 0;
    rpc[4] = 0;
    rpc[5] = 0;
    rpc[6] = 0;
    rpc[7] = 0;
    rpc[8] = 0;
    rpc[9] = 0;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    sceKernelWaitEventFlag(D_00001A34, 1, 0x20, NULL, NULL);
}

s32 func_0000111C(s32 freq) {
    s32 mode;

    sceKernelWaitSema(D_00001A30, 1, NULL);
    mode = *(volatile s32 *)0xBFC00714;
    *(volatile s32 *)0xBFC00710 = freq;
    if (freq >= 0x85 && mode == 1) {
        sceMeRpcStart(8, 0);
    } else if (freq >= 0x94 && mode == 3) {
        sceMeRpcStart(8, 2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_0000129C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000010AC(void) {
    s32 ret;

    if (*(volatile s32 *)0xBFC00700 != 0) {
        if (*(volatile s32 *)0xBFC00700 == -1)
            return 0;
        *(volatile s32 *)0xBFC00700 = -2;
        return 0;
    }
    ret = sceKernelPollSema(D_00001A30, 1);
    if (ret >= 0)
        *(volatile s32 *)0xBFC00700 = -1;
    return ret;
}

INCLUDE_ASM("nonmatchings/me_wrapper", func_0000111C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001114);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001174);
#endif

#if FW_VERSION >= 201
s32 sceMeCore_driver_04AFF68E(void) {
    return sceKernelWaitSema(D_000020A0, 1, NULL);
}

s32 sceMeCore_driver_B97B15D7(void) {
    return sceKernelSignalSema(D_000020A0, 1);
}

INCLUDE_ASM("nonmatchings/me_wrapper", func_000012A4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000012D4);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_3D5F109C);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_D1EA3DFD);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000014E4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00001588);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
s32 func_00001624(s32 unused, SceUID *evf) {
    sceKernelSetEventFlag(*evf, 1);
    return -1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001624);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002A64);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeWrapperInit);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeWrapperEnd);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/me_wrapper", func_000018C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_000018B4_v250);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_000019C8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_000016D4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000017B0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_000018B4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001A44);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001918);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001B58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001C90);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001B84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002048);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeBootStart);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/me_wrapper", func_0000210C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void sceMeEnableFunctions(s32 arg0) {
    sceMeCore_driver_3D5F109C(0x185);
}
#endif

#if FW_VERSION >= 271
void sceMeEnableFunctions(s32 arg0) {
    sceMeCore_driver_3D5F109C(0x185, arg0);
}
#endif
