/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_apctl_decls.h"

#if FW_VERSION >= 282
s32 func_00000A30(SceNetApctlCtx *ctx, s32 event, s32 error) {
    if (event == 6) {
        if ((ctx->flags & 0xA) == 2) {
            func_00002480(ctx);
        }
    }
    sceWlanDevDetach();
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000172C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001790);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000017EC);

s32 func_00001A3C(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    if ((ctx->flags & 1) == 0) {
        sceNetApctlDisconnect();
    }
    sceKernelSetEventFlag(ctx->evf, 0x40);
    if (ctx->thid >= 0) {
        ret = sceKernelWaitThreadEnd(ctx->thid, NULL);
        if (ret < 0) {
            return ret;
        }
        sceKernelDeleteThread(ctx->thid);
        sceNetFreeThreadinfo(ctx->thid);
        ctx->thid = -1;
    }
    if (ctx->evf >= 0) {
        sceKernelDeleteEventFlag(ctx->evf);
        ctx->evf = -1;
    }
    if (ctx->sema >= 0) {
        sceKernelDeleteSema(ctx->sema);
        ctx->sema = -1;
    }
    func_000038E4();
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001B04);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001C6C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001D64);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002110);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000201C);

s32 func_000020CC(s32 *arg0) {
    *arg0 = D_00011DE4;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000020E0);
#endif

#if FW_VERSION < 150
s32 func_00002204(s32 connIndex) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;
    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    ret = sceUtilityCheckNetParam(connIndex);
    if (ret < 0) {
        goto end;
    }
    ctx->connIndex = connIndex;
    sceKernelSetEventFlag(ctx->evf, 1);
end:
    return ret;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 282
s32 func_00002204(s32 connIndex) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    ret = sceUtilityCheckNetParam(connIndex);
    if (ret < 0) {
        ctx->idle = 1;
        goto end;
    }
    ctx->connIndex = connIndex;
    sceKernelSetEventFlag(ctx->evf, 1);
end:
    return ret;
}
#endif

#if FW_VERSION < 282
s32 func_00000FD0(void) {
    sceKernelSetEventFlag(D_00011DD4.evf, 2);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000020D8);
#endif

#if FW_VERSION < 201
s32 func_00000FF8(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;

    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    sceKernelSetEventFlag(ctx->evf, 4);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00001038(u32 *buflen, void *buf) {
    return func_0000038C(&D_00011DD4, buflen, buf);
}
#endif

#if FW_VERSION >= 282
s32 func_0000228C(void) {
    sceKernelSetEventFlag(D_00011DF0, 2U);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000022B4);

void func_0000235C(s32 arg0, s32 arg1) {
    func_00000B54((s32) &D_00011DD4, arg0, arg1);
}
#endif

s32 func_00002388(s32 index, s32 code, void *info) {
    return func_00000C38(&D_00011DD4, index, code, info);
}

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000021E0);
#endif

#if FW_VERSION < 201
s32 func_00001098(s32 code, void *info) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret = 0x80410A05;

    if (ctx->state == 4) {
        ret = func_0000050C(ctx, code, info);
    }
    return ret;
}
#endif

#if FW_VERSION < 260
s32 func_000010EC(s32 *state) {
    *state = D_00011DD4.state;
    return 0;
}
#endif

#if FW_VERSION >= 150
#define apctl_on_event func_00001440
#else
#define apctl_on_event func_00001250
#endif

#if FW_VERSION < 201
s32 func_000023BC(SceNetApctlCtx *ctx, u32 mask, u32 *bits, s32 wait)
{
    s32 ret;

again:
    if (wait > 0)
        ret = sceKernelWaitEventFlag(ctx->evf, mask, APCTL_EVF_MODE, bits, NULL);
    else
        ret = sceKernelPollEventFlag(ctx->evf, mask, APCTL_EVF_MODE, bits);
    if (ret == 0 && (*bits & 0x20)) {
        ret = apctl_on_event(ctx, bits);
        if (ret < 0)
            goto end;
    }
    ret = 0;
    if (*bits == 0 && wait > 0)
        goto again;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000023BC);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00002480(SceNetApctlCtx *ctx) {
    u32 bits;
    s32 type;
    s32 arg;
    s32 ret;

wait:
    ret = sceKernelWaitEventFlag(ctx->evf, 0x20, APCTL_EVF_MODE, &bits, NULL);
    if (ret < 0) {
        goto end;
    }
    do {
        ret = sceNetConfigGetIfEvent(ctx, &type, &arg);
        if (ret == 0x80410184) {
            goto wait;
        }
        if (ret < 0) {
            goto end;
        }
    } while (type != 8);
    ctx->linkUp = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 271
s32 func_00002480(SceNetApctlCtx *ctx) {
    u32 bits;
    s32 type;
    s32 arg;
    s32 ret;

wait:
    ret = sceKernelWaitEventFlag(ctx->evf, 0x20, 0x21, &bits, NULL);
    if (ret < 0) {
        goto end;
    }
    do {
        ret = sceNetConfigGetIfEvent(ctx, &type, &arg);
        if (ret == 0x80410184) {
            goto wait;
        }
        if (ret < 0) {
            goto end;
        }
    } while (type != 8);
    ctx->linkUp = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002480);
#endif

#if FW_VERSION == 100
s32 func_00001250(SceNetApctlCtx *ctx, u32 *bits) {
    s32 type;
    s32 arg;
    s32 n = 0;
    s32 ret;

    for (;;) {
        ret = sceNetConfigGetIfEvent(ctx, &type, &arg);
        if (ret == 0x80410184) {
            ret = 0;
            break;
        }
        if (ret < 0) {
            break;
        }
        switch (type) {
        case 4:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A06;
            break;
        case 6:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A08;
            break;
        case 7:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A0A;
            ctx->linkUp = 1;
            break;
        case 8:
            ctx->linkUp = 0;
        default:
            *bits &= ~0x20;
            break;
        }
    }
    if (n == 0) {
        *bits &= ~0x20;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001250(SceNetApctlCtx *ctx, u32 *bits) {
    s32 type;
    s32 arg;
    s32 n = 0;
    s32 ret;

    for (;;) {
        ret = sceNetConfigGetIfEvent(ctx, &type, &arg);
        if (ret == 0x80410184) {
            ret = 0;
            break;
        }
        if (ret < 0) {
            break;
        }
        switch (type) {
        case 4:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A06;
            break;
        case 5:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A07;
            break;
        case 6:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A08;
            break;
        case 7:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A0A;
            ctx->linkUp = 1;
            {
                s32 st = ctx->state;
                sceKernelWaitSema(ctx->sema, 1, NULL);
                if (D_00008BA4.func == NULL) {
                    sceKernelSignalSema(ctx->sema, 1);
                } else {
                    D_00008BA4.func(st, st, 7, 0, D_00008BA4.arg);
                    sceKernelSignalSema(ctx->sema, 1);
                }
            }
            break;
        case 8:
            ctx->linkUp = 0;
        default:
            *bits &= ~0x20;
            break;
        }
    }
    if (n == 0) {
        *bits &= ~0x20;
    }
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000251C(s32 arg0) {
    D_0001253C = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00001440(SceNetApctlCtx *ctx, u32 *bits) {
    s32 type;
    s32 arg;
    s32 n = 0;
    s32 ret;

    for (;;) {
        ret = sceNetConfigGetIfEvent(ctx, &type, &arg);
        if (ret == 0x80410184) {
            ret = 0;
            break;
        }
        if (ret < 0) {
            break;
        }
        switch (type) {
        case 4:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A06;
            break;
        case 5:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A07;
            break;
        case 6:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A08;
            break;
        case 7:
            n++;
            *bits |= 8;
            ctx->error = 0x80410A0A;
            ctx->linkUp = 1;
            {
                s32 st = ctx->state;
                sceKernelWaitSema(ctx->sema, 1, NULL);
                if (D_00008B98[0].func == NULL) {
                    sceKernelSignalSema(ctx->sema, 1);
                } else {
                    D_00008B98[0].func(st, st, 7, 0, D_00008B98[0].arg);
                    sceKernelSignalSema(ctx->sema, 1);
                }
            }
            break;
        case 8:
            ctx->linkUp = 0;
        default:
            *bits &= ~0x20;
            break;
        }
    }
    if (n == 0) {
        *bits &= ~0x20;
    }
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001440);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010510);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000025E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000015C4(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;

    ctx->linkUp = 0;
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    sceKernelClearEventFlag(ctx->evf, ~0x20);
    ctx->error = 0;
    memset(&ctx->conf, 0, sizeof(ctx->conf));
    sceKernelWaitEventFlag(ctx->evf, 0xFFFFFFFF, 0x21, &bits, NULL);
    if (bits & 0x40) {
        ctx->exitReq = 1;
        goto out;
    }
    if (bits & 2) {
        *state = 0;
        *event = 5;
        ctx->idle = 1;
    } else if (bits & 4) {
        *state = 1;
        *event = 1;
    } else if (bits & 1) {
        *state = 2;
        *event = 0;
    }
out:
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00002514(s32 arg0) {
    D_000125BC = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002524);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000027A8);
#endif

#if FW_VERSION < 201
s32 func_000028B0(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;
    s32 ret;

    ret = func_00000964(ctx, &bits);
    if (ret < 0) {
        goto error;
    }
    if (bits & 2) {
        *event = 5;
        goto done;
    }
    ret = sceNetConfigSetIfEventFlag(ctx, ctx->evf, 0x20);
    if (ret < 0) {
        goto error;
    }
    ret = 0x80410A06;
    if (sceWlanGetSwitchState() == 0) {
        goto error;
    }
    ret = func_000002BC(ctx);
    bits = 0;
    func_000023BC(ctx, 0x22, &bits, 0);
    if (bits != 0) {
        if (bits & 2) {
            *event = 5;
        } else {
            *event = 6;
        }
        goto done;
    }
    if (ret < 0) {
        goto error;
    }
    *event = 2;
    goto done;
error:
    *event = 6;
    ctx->error = ret;
done:
    *state = 0;
    ctx->idle = 1;
    func_00000A30(ctx, *event, ctx->error);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000028B0(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;
    s32 ret;

    ret = func_00000964(ctx, &bits);
    if (ret < 0) {
        goto error;
    }
    if (bits & 2) {
        *event = 5;
        goto done;
    }
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    ret = sceNetConfigSetIfEventFlag(ctx, ctx->evf, 0x20);
    if (ret < 0) {
        goto error;
    }
    ret = 0x80410A06;
    if (sceWlanGetSwitchState() == 0) {
        goto error;
    }
    ret = func_000002BC(ctx);
    bits = 0;
    func_000023BC(ctx, 0x22, &bits, 0);
    if (bits != 0) {
        if (bits & 2) {
            *event = 5;
        } else {
            *event = 6;
        }
        goto done;
    }
    if (ret < 0) {
        goto error;
    }
    *event = 2;
    goto done;
error:
    *event = 6;
    ctx->error = ret;
done:
    *state = 0;
    ctx->idle = 1;
    func_00000A30(ctx, *event, ctx->error);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_000028B0(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;
    s32 ret;

    ret = func_00000964(ctx, &bits);
    if (ret < 0) {
        goto error;
    }
    if (bits & 2) {
        *event = 5;
        goto done;
    }
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    ret = sceNetConfigSetIfEventFlag(ctx, ctx->evf, 0x20);
    if (ret < 0) {
        goto error;
    }
    ret = 0x80410A06;
    if (sceWlanGetSwitchState() == 0) {
        goto error;
    }
    ret = func_0000172C(ctx);
    bits = 0;
    func_000023BC(ctx, 0x22, &bits, 0);
    if (bits != 0) {
        if (bits & 2) {
            *event = 5;
        } else {
            *event = 6;
        }
        goto done;
    }
    if (ret < 0) {
        goto error;
    }
    *event = 2;
    goto done;
error:
    *event = 6;
    ctx->error = ret;
done:
    *state = 0;
    ctx->idle = 1;
    func_00000A30(ctx, *event, ctx->error);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000280C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002A04);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002B7C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002F60);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000030D4);
#endif

#if FW_VERSION < 201
s32 func_000014B8(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;
    s32 ret;

    ret = func_00000964(ctx, &bits);
    if (ret < 0) {
        goto error;
    }
    if (bits != 0) {
        goto abort;
    }
    ret = sceNetConfigSetIfEventFlag(ctx, ctx->evf, 0x20);
    if (ret < 0) {
        goto error;
    }
    ret = 0x80410A06;
    if (sceWlanGetSwitchState() == 0) {
        goto error;
    }
    ret = func_00000788(ctx);
    if (ret < 0) {
        goto error;
    }
    bits = 0;
    func_000023BC(ctx, 0x22, &bits, 0);
    if (bits != 0) {
        goto abort;
    }
    ret = func_00000A74(ctx);
    bits = 0;
    func_000023BC(ctx, 0x22, &bits, 0);
    if (bits != 0) {
        func_00000B24(ctx);
        goto abort;
    }
    if (ret < 0) {
        func_00000B24(ctx);
        goto error;
    }
    *state = 3;
    *event = 3;
    goto done;
abort:
    *state = 0;
    if (bits & 2) {
        *event = 5;
    } else {
        *event = 6;
    }
    goto done;
error:
    *state = 0;
    *event = 6;
    ctx->error = ret;
done:
    if (*state == 0) {
        func_00000A30(ctx, *event, ctx->error);
        ctx->idle = 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000161C(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    s32 ret;

    switch ((u32)ctx->conf.ipType) {
    case 0:
        ret = func_00001940(ctx);
        break;
    case 1:
#if FW_VERSION < 150
        ret = func_00001C54(ctx);
#else
        ret = func_00001E6C(ctx);
#endif
        break;
    case 2:
        ret = func_00001A68(ctx);
        break;
    default:
        ret = 0x80410A84;
        break;
    }
    if (ret < 0) {
        func_00000B24(ctx);
        *state = 0;
        if (ret == (s32)0x80410A83) {
            *event = 5;
        } else {
            *event = 6;
            ctx->error = ret;
        }
    } else {
        *state = 4;
        *event = 4;
    }
    if (*state == 0) {
        func_00000A30(ctx, *event, ctx->error);
        ctx->idle = 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000161C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002E2C);
#endif

#if FW_VERSION < 150
s32 func_00001710(SceSize args, void *argp) {
    SceNetApctlCtx *ctx = *(SceNetApctlCtx **)argp;
    s32 prev = 0;
    s32 state;
    s32 event;

    for (;;) {
        D_00008120[ctx->state](ctx, prev, &state, &event);
        prev = ctx->state;
        ctx->state = state;
        ctx->event = event;
        func_00000EC8(ctx, prev);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001710(SceSize args, void *argp) {
    SceNetApctlCtx *ctx = *(SceNetApctlCtx **)argp;
    s32 prev = 0;
    s32 state;
    s32 event;

    for (;;) {
        D_00008180[ctx->state](ctx, prev, &state, &event);
        if (ctx->exitReq > 0) {
            break;
        }
        prev = ctx->state;
        ctx->state = state;
        ctx->event = event;
        func_00000FE8(ctx, prev);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001710(SceSize args, void *argp) {
    SceNetApctlCtx *ctx = *(SceNetApctlCtx **)argp;
    s32 prev = 0;
    s32 state;
    s32 event;

    for (;;) {
        D_00010510[ctx->state](ctx, prev, &state, &event);
        if (ctx->flags & 4) {
            break;
        }
        prev = ctx->state;
        ctx->state = state;
        ctx->event = event;
        func_00001C3C(ctx, prev);
    }
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000032EC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003468);
#endif

#if FW_VERSION < 150
s32 func_00001780(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;

    ctx->linkUp = 0;
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    sceKernelClearEventFlag(ctx->evf, ~0x20);
    ctx->error = 0;
    func_00007504(&ctx->conf, 0, sizeof(ctx->conf));
    sceKernelWaitEventFlag(ctx->evf, -1, APCTL_EVF_MODE, &bits, NULL);
    if (bits & 2) {
        *state = 0;
        *event = 5;
        ctx->idle = 1;
    } else if (bits & 4) {
        *state = 1;
        *event = 1;
    } else if (bits & 1) {
        *state = 2;
        *event = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00001858(SceNetApctlCtx *ctx, s32 prev, s32 *state, s32 *event) {
    u32 bits;

    bits = 0;
    func_000023BC(ctx, APCTL_WAIT_GOTIP, &bits, 1);
    if (bits & 2) {
        *event = 5;
    } else if (bits & 8) {
        *event = 6;
    }
    if (ctx->conf.ipType == 1) {
        func_00001D84(ctx);
    } else if (ctx->conf.ipType == 0) {
        func_00001DB8(ctx);
    } else if (ctx->conf.ipType == 2) {
        func_00001DE8(ctx);
    }
    func_00000B24(ctx);
    func_00000A30(ctx, *event, ctx->error);
    *state = 0;
    ctx->idle = 1;
    return 0;
}

s32 func_00001940(SceNetApctlCtx *ctx) {
    s32 ret;

    ret = apctlResetDns();
    if (ret < 0) {
        goto fail;
    }
    {
        SceNetApctlIpParam param;
        u32 bits;

        func_00007504(&param, 0, sizeof(param));
        param.manualDns = ctx->conf.manualDns;
        func_000077F8(param.primaryDns, ctx->conf.primaryDns);
        func_000077F8(param.secondaryDns, ctx->conf.secondaryDns);
        ret = func_000051A0(D_00010A8C, func_00003E70, 0x4000, ctx->priority, 0, &param);
        if (ret < 0) {
            goto fail;
        }
        bits = 0;
        ret = func_000023BC(ctx, APCTL_WAIT_IP, &bits, 1);
        if (bits & 0xA) {
            if (bits & 2) {
                ret = 0x80410A83;
            } else if (bits & 8) {
                ret = ctx->error;
            }
            func_00005634();
            goto fail;
        }
    }
    return 0;
fail:
    apctlResetDns();
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001940);
#endif

#if FW_VERSION < 201
s32 func_00001A68(SceNetApctlCtx *ctx) {
    s32 ret;

    ret = apctlResetDns();
    if (ret < 0) {
        goto fail;
    }
    {
        SceNetApctlIpParam param;
        u32 bits;

        func_00007504(&param, 0, sizeof(param));
        param.manualDns = ctx->conf.manualDns;
        func_000077F8(param.primaryDns, ctx->conf.primaryDns);
        func_000077F8(param.secondaryDns, ctx->conf.secondaryDns);
        func_000077F8(param.user, ctx->conf.addr.p.user);
        func_000077F8(param.pass, ctx->conf.addr.p.pass);
        ret = func_00006A14(D_00010A8C, func_00003EF0, 0x4000, ctx->priority, 0, &param);
        if (ret < 0) {
            goto fail;
        }
        bits = 0;
        ret = func_000023BC(ctx, APCTL_WAIT_IP, &bits, 1);
        if (bits & 0xA) {
            if (bits & 2) {
                ret = 0x80410A83;
            } else if (bits & 8) {
                ret = ctx->error;
            }
            func_00007324();
            func_00008E34();
            goto fail;
        }
    }
    return 0;
fail:
    apctlResetDns();
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001A68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003230);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003784);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003358);
#endif

#if FW_VERSION < 201
s32 func_00001BB0(SceNetApctlCtx *ctx) {
    D_00008B34 = ctx;
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00001BC0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001DB8_v102(s32 arg0, s32 arg1, s32 arg2, s32 arg3, SceNetInAddrPacked *arg4, SceNetInAddrPacked *arg5, SceNetInAddrPacked *arg6) {
    if (sceNetConfigSetIfaddr() >= 0) {
        sceNetConfigSetDefaultRoute(arg4);
        sceNetConfigSetDNS(arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00001E28(s32 arg0, SceNetInAddrPacked *arg1, s32 arg2, s32 arg3, SceNetInAddrPacked *arg4, SceNetInAddrPacked *arg5, SceNetInAddrPacked *arg6) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    temp_v0 = sceNetConfigSetIfaddr();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        sceNetConfigSetDefaultRoute(arg4);
        temp_v0_2 = sceNetConfigSetDNS(arg5, arg6);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            sceNetConfigAddMRoute(arg1);
        }
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00001E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, SceNetInAddrPacked *arg4, SceNetInAddrPacked *arg5, SceNetInAddrPacked *arg6) {
    if (sceNetConfigSetIfaddr() >= 0) {
        sceNetConfigSetDefaultRoute(arg4);
        sceNetConfigSetDNS(arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
static inline s32 apctlParseStaticIp(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 ret;

    ret = sceNetInetInetPton(2, ctx->conf.addr.s.ip, ip);
    if (ret <= 0) {
        return 0x80410A03;
    }
    ret = sceNetInetInetPton(2, ctx->conf.addr.s.netmask, mask);
    if (ret <= 0) {
        return 0x80410A03;
    }
    sceNetInetInetPton(2, ctx->conf.addr.s.route, route);
    dns1->s_addr = 0;
    dns2->s_addr = 0;
    ret = sceNetInetInetAton(ctx->conf.primaryDns, dns1);
    if (dns1->s_addr != 0) {
        ret = sceNetInetInetAton(ctx->conf.secondaryDns, dns2);
    }
    return ret;
}

#if FW_VERSION == 152
static inline s32 apctlApplyStaticIp152(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 ret;

    ret = sceNetConfigSetIfaddr(ctx, ip, NULL, mask);
    if (ret >= 0) {
        sceNetConfigSetDefaultRoute(route);
        ret = sceNetConfigSetDNS(dns1, dns2);
        if (ret >= 0) {
            sceNetConfigAddMRoute(ip);
        }
    }
    return ret;
}
#endif

s32 func_00001E6C(SceNetApctlCtx *ctx) {
    SceNetInAddrPacked ip[4];
    SceNetInAddrPacked mask[4];
    SceNetInAddrPacked route[4];
    SceNetInAddrPacked dns1[4];
    SceNetInAddrPacked dns2[4];
    s32 ret;

    ret = apctlResetDns();
    if (ret < 0) {
        goto fail;
    }
    ret = apctlParseStaticIp(ctx, ip, mask, route, dns1, dns2);
    if (ret < 0) {
        goto fail;
    }
#if FW_VERSION == 152
    ret = apctlApplyStaticIp152(ctx, ip, mask, route, dns1, dns2);
    if (ret >= 0) {
        goto out;
    }
#else
    ret = sceNetConfigSetIfaddr(ctx, ip, NULL, mask);
    if (ret < 0) {
        goto fail;
    }
    sceNetConfigSetDefaultRoute(route);
    ret = sceNetConfigSetDNS(dns1, dns2);
    if (ret < 0) {
        goto fail;
    }
    return ret;
#endif
fail:
    if (sceNetConfigDelIfaddr(ctx) >= 0) {
        apctlResetDns();
    }
#if FW_VERSION == 152
out:
#endif
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00001E6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000035C4(s32 arg0, s32 arg1) {
    func_000090A4(arg1);
    return 0;
}
#endif

#if FW_VERSION == 271
void func_00003B50(s32 arg0) {
    func_0000BC30(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000035E4(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_v0;

    var_v0 = 0;
    var_a0 = 0;
    if (D_00012438 != 0) {
        if (arg1 != 0xA) {
            if (arg1 == 0xB) {
                var_a0 = func_0000B79C();
            }
        } else {
            var_a0 = func_0000B760();
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003644);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000036FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000037CC(void) {
    if (D_00012430 > 0) {
        func_0000901C();
        D_00012430 = 0;
    }
    if (D_00012434 > 0) {
        func_0000B740();
        D_00012438 = 0;
        D_00012434 = 0;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003830);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000029CC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002C78);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002DE8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002F5C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000030EC);

s32 func_00001710(SceSize args, void *argp) {
    SceNetApctlCtx *ctx = *(SceNetApctlCtx **)argp;
    s32 prev = 0;
    s32 state;
    s32 event;

    for (;;) {
        D_00010A70[ctx->state](ctx, prev, &state, &event);
        if (ctx->flags & 4) {
            break;
        }
        prev = ctx->state;
        ctx->state = state;
        ctx->event = event;
        func_00001D64(ctx, prev);
    }
    sceNetConfigSetIfEventFlag(ctx, 0, 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000032E8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003464);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003600);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003780);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000038A4);

s32 func_000038E4(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000038EC(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *bcast, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 ret;

    ret = sceNetConfigSetIfaddr(ctx, ip, bcast, mask);
    if (ret >= 0) {
        sceNetConfigSetDefaultRoute(route);
        if (ctx->conf.manualDns == 1) {
            ret = sceNetConfigSetDNS(dns1, dns2);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_000038EC(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *bcast, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    temp_v0 = sceNetConfigSetIfaddr();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        sceNetConfigSetDefaultRoute(route);
        temp_v0_2 = sceNetConfigSetDNS(dns1, dns2);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            sceNetConfigAddMRoute(ip);
        }
    }
    return var_s1;
}
#endif

#if FW_VERSION == 100
s32 func_00001C54(SceNetApctlCtx *ctx) {
    u32 ip[4];
    u32 bcast[4];
    u32 mask[4];
    u32 route[4];
    u32 dns1[4];
    u32 dns2[4];
    s32 ret;

    ret = apctlResetDns();
    if (ret < 0) {
        goto fail;
    }
    ret = func_00001E20(ctx, (SceNetInAddrPacked *)ip, (SceNetInAddrPacked *)bcast, (SceNetInAddrPacked *)mask, (SceNetInAddrPacked *)route, (SceNetInAddrPacked *)dns1, (SceNetInAddrPacked *)dns2);
    if (ret < 0) {
        goto fail;
    }
    ret = apctlSetStatic(ctx, ip, bcast, mask, route, dns1, dns2);
    if (ret >= 0) {
        goto end;
    }
fail:
    if (sceNetConfigDelIfaddr(ctx) >= 0) {
        apctlResetDns();
    }
end:
    return ret;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION == 151
static inline s32 parseStatic102(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *bcast, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 ret;

    ret = sceNetInetInetPton(2, ctx->conf.addr.s.ip, ip);
    if (ret <= 0) {
        ret = 0x80410A03;
        goto end;
    }
    ret = sceNetInetInetPton(2, ctx->conf.addr.s.netmask, mask);
    if (ret <= 0) {
        ret = 0x80410A03;
        goto end;
    }
    bcast->s_addr = (ip->s_addr & mask->s_addr) | ~mask->s_addr;
    sceNetInetInetPton(2, ctx->conf.addr.s.route, route);
    dns1->s_addr = 0;
    dns2->s_addr = 0;
    ret = sceNetInetInetAton(ctx->conf.primaryDns, dns1);
    if (dns1->s_addr != 0) {
        ret = sceNetInetInetAton(ctx->conf.secondaryDns, dns2);
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001C54(SceNetApctlCtx *ctx) {
    u32 ip[4];
    u32 bcast[4];
    u32 mask[4];
    u32 route[4];
    u32 dns1[4];
    u32 dns2[4];
    s32 ret;

    ret = apctlResetDns();
    if (ret < 0) {
        goto fail;
    }
    ret = parseStatic102(ctx, (SceNetInAddrPacked *)ip, (SceNetInAddrPacked *)bcast, (SceNetInAddrPacked *)mask, (SceNetInAddrPacked *)route, (SceNetInAddrPacked *)dns1, (SceNetInAddrPacked *)dns2);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetConfigSetIfaddr(ctx, ip, bcast, mask);
    if (ret < 0) {
        goto fail;
    }
    sceNetConfigSetDefaultRoute(route);
    ret = sceNetConfigSetDNS(dns1, dns2);
    if (ret >= 0) {
        goto end;
    }
fail:
    if (sceNetConfigDelIfaddr(ctx) >= 0) {
        apctlResetDns();
    }
end:
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00001D84(SceNetApctlCtx *ctx) {
    u32 dns1[4];
    u32 dns2[4];

    if (sceNetConfigDelIfaddr(ctx) >= 0) {
        dns2[0] = 0;
        dns1[0] = 0;
        sceNetConfigSetDNS(dns1, dns2);
    }
}

void func_00001DB8(SceNetApctlCtx *ctx) {
    u32 dns1[4];
    u32 dns2[4];

    func_00005634();
    dns2[0] = 0;
    dns1[0] = 0;
    sceNetConfigSetDNS(dns1, dns2);
}

void func_00001DE8(SceNetApctlCtx *ctx) {
    u32 dns1[4];
    u32 dns2[4];

    func_00007324();
    func_00008E34();
    dns2[0] = 0;
    dns1[0] = 0;
    sceNetConfigSetDNS(dns1, dns2);
}
#endif

#if FW_VERSION == 100
s32 func_00001E20(SceNetApctlCtx *ctx, SceNetInAddrPacked *ip, SceNetInAddrPacked *bcast, SceNetInAddrPacked *mask, SceNetInAddrPacked *route, SceNetInAddrPacked *dns1, SceNetInAddrPacked *dns2) {
    s32 ret;

    ret = sceNetInetInetPton(2, ctx->conf.addr.s.ip, ip);
    if (ret <= 0) {
        ret = 0x80410A03;
        goto end;
    }
    ret = sceNetInetInetPton(2, ctx->conf.addr.s.netmask, mask);
    if (ret <= 0) {
        ret = 0x80410A03;
        goto end;
    }
    bcast->s_addr = (ip->s_addr & mask->s_addr) | ~mask->s_addr;
    sceNetInetInetPton(2, ctx->conf.addr.s.route, route);
    dns1->s_addr = 0;
    dns2->s_addr = 0;
    if (ctx->conf.manualDns == 1) {
        ret = sceNetInetInetAton(ctx->conf.primaryDns, dns1);
        if (dns1->s_addr != 0) {
            ret = sceNetInetInetAton(ctx->conf.secondaryDns, dns2);
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003974);

s32 func_00003B10(s32 arg0, s32 arg1) {
    func_00009588(arg1);
    return 0;
}

void func_00003B30(s32 arg0) {
    func_0000BC08(arg0);
}

s32 func_00003B4C(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_v0;

    var_v0 = 0;
    var_a0 = 0;
    if (D_00012A14 != 0) {
        if (arg1 != 0xA) {
            if (arg1 == 0xB) {
                var_a0 = func_0000BD34();
            }
        } else {
            var_a0 = func_0000BCF8();
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003BAC);

s32 func_00003C64(void) {
    if (D_00012A0C > 0) {
        func_00009500();
        D_00012A0C = 0;
    }
    if (D_00012A10 > 0) {
        func_0000BCD8();
        D_00012A14 = 0;
        D_00012A10 = 0;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003CC8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010A70);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010A8C);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003DA8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003DC4);
#endif

#if FW_VERSION < 201
void func_00003E70(s32 event, s32 arg) {
    switch (event) {
    case 0:
        if (D_00008B34->state == 3) {
            sceKernelSetEventFlag(D_00008B34->evf, 0x10);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 5:
        break;
    case 4:
        D_00008B34->error = arg;
        sceKernelSetEventFlag(D_00008B34->evf, 8);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003E70);
#endif

#if FW_VERSION < 201
void func_00003EF0(s32 event, s32 arg) {
    switch (event) {
    case 1:
        if (D_00008B34->state == 3) {
            sceKernelSetEventFlag(D_00008B34->evf, 0x10);
        }
        break;
    case 0:
    case 2:
    case 4:
        break;
    case 3:
        D_00008B34->error = arg;
        sceKernelSetEventFlag(D_00008B34->evf, 8);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003EF0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000021B8(SceNetDhcpCtx *dc, s32 prev) {
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;

    if (prev == 0) {
        if (dc->lease != NULL) {
            func_00005290(dc->lease);
            dc->lease = NULL;
        }
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 1, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003AA8(dc) == 0) {
                SceNetDhcpLease *l = &dc->offer;

                func_00007504(l, 0, sizeof(*l));
                if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                    ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, l);
                    if (ret < 0) {
                        return ret;
                    }
                    if (l->unk3E8 != 0 && l->unk3DC != 0) {
                        if (func_00006414(dc, &l->yiaddr) == 0) {
                            dc->lease = l;
                            return 2;
                        }
                    }
                    func_00005290(l);
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 1;
timeout:
    func_00005D14(dc, 1, 0x80410502);
    return 0x80410502;
}

s32 func_000024D4(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 2) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 3, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            ret = func_00006414(dc, &dc->lease->yiaddr);
                            if (ret == 0) {
                                dc->unkF98 = sceNetGetSystemClockSec();
                                func_000045B8(dc, &dc->lease->yiaddr);
                                return 4;
                            }
                            ret = func_00005B2C(dc, ret);
                            if (ret < 0) {
                                return ret;
                            }
                            if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
                                return 0x80410582;
                            }
                            func_00005290(dc->lease);
                            dc->lease = NULL;
                            return 0x80410503;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 3;
timeout:
    func_00005D14(dc, 3, 0x80410502);
    return 0x80410502;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003A2C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000021A4(SceNetDhcpCtx *dc, s32 prev) {
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;

    if (prev == 0) {
        if (dc->lease != NULL) {
            func_00005290(dc->lease);
            dc->lease = NULL;
        }
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 1, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003AA8(dc) == 0) {
                SceNetDhcpLease *l = &dc->offer;

                func_00007504(l, 0, sizeof(*l));
                if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                    ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, l);
                    if (ret < 0) {
                        return ret;
                    }
                    if (l->unk3E8 != 0 && l->unk3DC != 0) {
                        if (func_00006414(dc, &l->yiaddr) == 0) {
                            dc->lease = l;
                            return 2;
                        }
                    }
                    func_00005290(l);
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 1;
timeout:
    func_00005D14(dc, 1, 0x80410502);
    return 0x80410502;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000021A4);
#endif

#if FW_VERSION == 271
s32 func_000021A4(SceNetDhcpCtx *dc, s32 prev) {
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;

    if (prev == 0) {
        if (dc->lease != NULL) {
            func_00005290(dc->lease);
            dc->lease = NULL;
        }
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 1, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003AA8(dc) == 0) {
                SceNetDhcpLease *l = &dc->offer;

                sceNetMemset(l, 0, sizeof(*l));
                if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                    ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, l);
                    if (ret < 0) {
                        return ret;
                    }
                    if (l->unk3E8 != 0 && l->unk3DC != 0) {
                        dc->lease = l;
                        return 2;
                    }
                    func_00005290(l);
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 1;
timeout:
    func_00005D14(dc, 1, 0x80410502);
    return 0x80410502;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000024C0(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    s32 err;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 2) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 3, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
#if FW_VERSION >= 200
                        sceNetMemset(msg, 0, sizeof(msg));
#else
                        func_00007504(msg, 0, sizeof(msg));
#endif
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            err = func_00006414(dc, &dc->lease->yiaddr);
                            if (err == 0) {
                                dc->unkF98 = sceNetGetSystemClockSec();
                                func_000045B8(dc, &dc->lease->yiaddr);
                                return 4;
                            }
                            ret = func_00005B2C(dc, err);
                            if (ret < 0) {
                                return ret;
                            }
                            if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
                                return 0x80410582;
                            }
                            func_00005290(dc->lease);
                            dc->lease = NULL;
#if FW_VERSION >= 260
                            return 0;
#else
                            return 0x80410503;
#endif
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 3;
timeout:
    func_00005D14(dc, 3, 0x80410502);
    return 0x80410502;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002898);
#endif

#if FW_VERSION == 100
s32 func_000020D4(SceNetDhcpCtx *dc, s32 prev) {
    s32 now;
    s32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;

    if (prev == 0) {
        if (dc->lease != NULL) {
            func_00005290(dc->lease);
            dc->lease = NULL;
        }
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 1, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003AA8(dc) == 0) {
                SceNetDhcpLease *l = &dc->offer;

                func_00007504(l, 0, sizeof(*l));
                if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                    ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, l);
                    if (ret < 0) {
                        return ret;
                    }
                    if (l->unk3E8 != 0 && l->unk3DC != 0) {
                        if (func_00006414(dc, &l->yiaddr) == 0) {
                            dc->lease = l;
                            return 2;
                        }
                    }
                    func_00005290(l);
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 1;
timeout:
    func_00005D14(dc, 1, 0x80410502);
    return 0x80410502;
}

s32 func_00002408(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    s32 now;
    s32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 2) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 3, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            ret = func_00006414(dc, &dc->lease->yiaddr);
                            if (ret == 0) {
                                dc->unkF98 = sceNetGetSystemClockSec();
                                if (dc->unkF98 < 0) {
                                    return 0x80410586;
                                }
                                func_000045B8(dc, &dc->lease->yiaddr);
                                return 4;
                            }
                            ret = func_00005B2C(dc, ret);
                            if (ret < 0) {
                                return ret;
                            }
                            if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
                                return 0x80410582;
                            }
                            func_00005290(dc->lease);
                            dc->lease = NULL;
                            return 0x80410503;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 3;
timeout:
    func_00005D14(dc, 3, 0x80410502);
    return 0x80410502;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION <= 150
s32 func_00002818(SceNetDhcpCtx *dc) {
#else
s32 func_00002898(SceNetDhcpCtx *dc) {
#endif
    s32 ret;
    s32 i;
    s32 now;
    SceNetDhcpLease *lease;

    ret = func_0000407C(dc, dc->lease);
    if (ret < 0) {
        return ret;
    }
#if FW_VERSION <= 150
    ret = func_000042D0(dc);
#else
    ret = func_00004190(dc);
#endif
    if (ret < 0) {
        return ret;
    }
    lease = dc->lease;
    if ((((SceNetInAddrPacked *)&lease->unk3E8)->s_addr & ((SceNetInAddrPacked *)&lease->netmask)->s_addr) ==
        (((SceNetInAddrPacked *)&lease->yiaddr)->s_addr & ((SceNetInAddrPacked *)&lease->netmask)->s_addr)) {
        __builtin_memcpy(dc->arpHw, &lease->unk3E8, 4);
        __builtin_memcpy(dc->arpAddr, (s8 *)dc->rx.ether + 6, 6);
        goto add_arp;
    } else {
        __builtin_memcpy(dc->arpHw, &lease->router, 4);
#if FW_VERSION <= 150
        ret = func_00006340(dc, &dc->lease->router);
#else
        ret = func_00004314(dc, &dc->lease->router);
#endif
        if (ret == 0) {
            func_00005D14(dc, 4, 0);
            goto add_arp;
        }
        if (ret >= 0) {
        add_arp:
            sceNetConfigAddArp(dc->arpAddr, dc->arpHw);
        }
    }
    dc->bound = 1;
    if (dc->callback != NULL) {
        dc->callback(0, 0);
    }
    i = dc->lease->unk3E0;
    while (i-- > 0) {
        sceKernelDelayThread(1000000);
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 4, 0);
        }
    }
    now = sceNetGetSystemClockSec();
#if FW_VERSION == 100
    if (now < 0) {
        return 0x80410586;
    }
#endif
    if (now < dc->unkF98 + dc->lease->unk3E4) {
#if FW_VERSION <= 150
        ret = func_00005678(dc, 5);
#else
        ret = func_00005434(dc, 5);
#endif
        if (ret < 0) {
            return ret;
        }
        if (dc->lease->unk3E8 == 0) {
            return 0x80410502;
        }
        dc->sock = func_00006050(dc->sock);
        if (dc->sock < 0) {
            return dc->sock;
        }
        ret = func_00004704(dc->sock, (SceNetInAddrPacked *)&dc->lease->unk3E8, dc->tx.bootp);
        if (ret < 0) {
            sceNetInetClose(dc->sock);
            dc->sock = -1;
            return ret;
        }
        return 5;
    } else if (__builtin_expect(now >= dc->unkF98 + dc->lease->unk3DC, 1)) {
        return 0x80410504;
    } else {
#if FW_VERSION <= 150
        ret = func_00005678(dc, 6);
#else
        ret = func_00005434(dc, 6);
#endif
        if (ret < 0) {
            return ret;
        }
        if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
            return 0x80410582;
        }
        return 6;
    }
}
#endif

#if FW_VERSION == 150
/* func_00002818 matched above */
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002BA4(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    s32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 4) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
        return 6;
    }
    wait = dc->unkF98 + dc->lease->unk3E4 - now;
    if (wait > dc->interval) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 5, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_000045B8(dc, &dc->lease->yiaddr);
                            if (dc->callback != NULL) {
                                dc->callback(2, 0);
                            }
                            if (dc->sock >= 0) {
                                sceNetInetClose(dc->sock);
                                dc->sock = -1;
                            }
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
        ret = func_00005678(dc, 6);
        if (ret < 0) {
            return ret;
        }
        if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
            return 0x80410582;
        }
        return 6;
    }
    if (dc->lease->unk3E8 == 0) {
        return 0x80410502;
    }
    dc->sock = func_00006050(dc->sock);
    if (dc->sock < 0) {
        return dc->sock;
    }
    ret = func_00004704(dc->sock, (SceNetInAddrPacked *)&dc->lease->unk3E8, dc->tx.bootp);
    if (ret < 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
        return ret;
    }
    return 5;
}

s32 func_00002FC0(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (dc->callback != NULL) {
        dc->callback(3, 0);
    }
    if (prev != 6) {
        dc->interval = dc->initInterval;
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
    if (dc->maxInterval < dc->interval) {
        dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
    }
    wait = dc->unkF98 + dc->lease->unk3DC - now;
    if (dc->interval < wait) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 6, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_000045B8(dc, &dc->lease->yiaddr);
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 6;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002B90(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 4) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
        return 6;
    }
    wait = dc->unkF98 + dc->lease->unk3E4 - now;
    if (wait > dc->interval) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 5, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        memset(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_000045B8(dc, &dc->lease->yiaddr);
                            if (dc->callback != NULL) {
                                dc->callback(2, 0);
                            }
                            if (dc->sock >= 0) {
                                sceNetInetClose(dc->sock);
                                dc->sock = -1;
                            }
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
#if FW_VERSION == 150
        ret = func_00005678(dc, 6);
#else
        ret = func_00005434(dc, 6);
#endif
        if (ret < 0) {
            return ret;
        }
        if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
            return 0x80410582;
        }
        return 6;
    }
    if (dc->lease->unk3E8 == 0) {
        return 0x80410502;
    }
    dc->sock = func_00006050(dc->sock);
    if (dc->sock < 0) {
        return dc->sock;
    }
    ret = func_00004704(dc->sock, (SceNetInAddrPacked *)&dc->lease->unk3E8, dc->tx.bootp);
    if (ret < 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
        return ret;
    }
    return 5;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00002B90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002FAC(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (dc->callback != NULL) {
        dc->callback(3, 0);
    }
    if (prev != 6) {
        dc->interval = dc->initInterval;
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
    if (dc->maxInterval < dc->interval) {
        dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
    }
    wait = dc->unkF98 + dc->lease->unk3DC - now;
    if (dc->interval < wait) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 6, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_000045B8(dc, &dc->lease->yiaddr);
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 6;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00002FAC(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (dc->callback != NULL) {
        dc->callback(3, 0);
    }
    if (prev != 6) {
        dc->interval = dc->initInterval;
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
    if (dc->maxInterval < dc->interval) {
        dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
    }
    wait = dc->unkF98 + dc->lease->unk3DC - now;
    if (dc->interval < wait) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 6, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        sceNetMemset(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_000045B8(dc, &dc->lease->yiaddr);
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 6;
}
#endif

#if FW_VERSION == 100
s32 func_00002B04(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    s32 now;
    s32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 4) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
        return 6;
    }
    wait = dc->unkF98 + dc->lease->unk3E4 - now;
    wait = __builtin_allegrex_min(wait, dc->interval);
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 5, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            if (dc->unkF98 < 0) {
                                return 0x80410586;
                            }
                            func_000045B8(dc, &dc->lease->yiaddr);
                            if (dc->callback != NULL) {
                                dc->callback(2, 0);
                            }
                            if (dc->sock >= 0) {
                                sceNetInetClose(dc->sock);
                                dc->sock = -1;
                            }
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (now >= dc->unkF98 + dc->lease->unk3E4) {
        ret = func_00005678(dc, 6);
        if (ret < 0) {
            return ret;
        }
        if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
            return 0x80410582;
        }
        return 6;
    }
    if (dc->lease->unk3E8 == 0) {
        return 0x80410502;
    }
    dc->sock = func_00006050(dc->sock);
    if (dc->sock < 0) {
        return dc->sock;
    }
    ret = func_00004704(dc->sock, (SceNetInAddrPacked *)&dc->lease->unk3E8, dc->tx.bootp);
    if (ret < 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
        return ret;
    }
    return 5;
}

s32 func_00002F50(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    s32 now;
    s32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (dc->callback != NULL) {
        dc->callback(3, 0);
    }
    if (prev != 6) {
        dc->interval = dc->initInterval;
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
    if (dc->maxInterval < dc->interval) {
        dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
    }
    wait = dc->unkF98 + dc->lease->unk3DC - now;
    wait = __builtin_allegrex_min(wait, dc->interval);
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 6, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        func_00007504(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_00005290(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            if (dc->unkF98 < 0) {
                                return 0x80410586;
                            }
                            func_000045B8(dc, &dc->lease->yiaddr);
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now < 0) {
        return 0x80410586;
    }
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 6;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003F70);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003FDC);

s32 func_000021A4(SceNetDhcpCtx *dc, s32 prev) {
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;

    if (prev == 0) {
        if (dc->lease != NULL) {
            func_000070C0(dc->lease);
            dc->lease = NULL;
        }
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 1, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003AA8(dc) == 0) {
                SceNetDhcpLease *l = &dc->offer;

                sceNetMemset(l, 0, sizeof(*l));
                if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                    ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, l);
                    if (ret < 0) {
                        return ret;
                    }
                    if (l->unk3E8 != 0 && l->unk3DC != 0) {
                        dc->lease = l;
                        return 2;
                    }
                    func_000070C0(l);
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 1;
timeout:
    func_00005D14(dc, 1, 0x80410502);
    return 0x80410502;
}

s32 func_000024C0(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    s32 err;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (prev == 2) {
        dc->interval = dc->initInterval;
    } else {
        dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
        if (dc->maxInterval < dc->interval) {
            dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout == 0 || now + dc->interval < dc->startTime + dc->timeout) {
        wait = dc->interval;
    } else {
        if (now >= dc->startTime + dc->timeout) {
            goto timeout;
        }
        wait = dc->startTime + dc->timeout - now;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 3, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
#if FW_VERSION >= 200
                        sceNetMemset(msg, 0, sizeof(msg));
#else
                        func_00007504(msg, 0, sizeof(msg));
#endif
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_000070C0(dc->lease);
                        dc->lease = NULL;
                        return 0;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            err = func_00006414(dc, &dc->lease->yiaddr);
                            if (err == 0) {
                                dc->unkF98 = sceNetGetSystemClockSec();
                                func_0000646C(dc, &dc->lease->yiaddr);
                                return 4;
                            }
                            ret = func_000078F8(dc, err);
                            if (ret < 0) {
                                return ret;
                            }
                            if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen) {
                                return 0x80410582;
                            }
                            func_000070C0(dc->lease);
                            dc->lease = NULL;
#if FW_VERSION >= 260
                            return 0;
#else
                            return 0x80410503;
#endif
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (dc->timeout != 0 && now >= dc->startTime + dc->timeout) {
        goto timeout;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 3;
timeout:
    func_00005D14(dc, 3, 0x80410502);
    return 0x80410502;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000479C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00004A10);

s32 func_00002FAC(SceNetDhcpCtx *dc, s32 prev) {
    u8 msg[0x100];
    u32 now;
    u32 wait;
    s32 n;
    s32 ret;
    u8 *p;
    u8 *q;
    s8 *opt;

    if (dc->callback != NULL) {
        dc->callback(3, 0);
    }
    if (prev != 6) {
        dc->interval = dc->initInterval;
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    dc->interval += (u32)sceNetRand() % (u32)(dc->interval * 2);
    if (dc->maxInterval < dc->interval) {
        dc->interval = dc->maxInterval / 2 + (u32)sceNetRand() % (u32)dc->maxInterval;
    }
    wait = dc->unkF98 + dc->lease->unk3DC - now;
    if (dc->interval < wait) {
        wait = dc->interval;
    }
    for (; wait > 0; wait--) {
        n = sceNetBpfRead(dc->bpf, dc->rxBuf, dc->rxLen);
        if (n < 0) {
            return 0x80410582;
        }
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, 6, 0);
        }
        for (p = dc->rxBuf; n > 0; n -= p - q) {
            u32 hl = ((struct bpf_hdr *)p)->bh_hdrlen;

            q = p;
            dc->rx.ether = p + hl;
            dc->rx.ip = dc->rx.ether + 14;
            dc->rx.udp = (SceNetDhcpUdpHdr *)(p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 14);
            dc->rx.bootp = p + (hl + (dc->rx.ether[14] & 0xF) * 4) + 22;
            if (func_00003CD0(dc) == 0) {
                opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 53);
                if (opt != NULL) {
                    if (opt[2] == 6) {
                        sceNetMemset(msg, 0, sizeof(msg));
                        opt = func_00006FC8(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, 56);
                        if (opt != NULL) {
                            func_0000708C((u8 *)opt + 2, msg, opt[1]);
                        }
                        func_000070C0(dc->lease);
                        dc->lease = NULL;
                        return 0x80410505;
                    }
                    if (opt[2] == 5) {
                        if (func_00006870(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8) == 0) {
                            ret = func_00004AEC(dc->rx.bootp, (u16)__builtin_allegrex_wsbh(dc->rx.udp->len) - 8, dc->lease);
                            if (ret < 0) {
                                return ret;
                            }
                            dc->unkF98 = sceNetGetSystemClockSec();
                            func_0000646C(dc, &dc->lease->yiaddr);
                            return 4;
                        }
                    }
                }
            }
            p += BPF_WORDALIGN(((struct bpf_hdr *)p)->bh_hdrlen + ((struct bpf_hdr *)p)->bh_caplen);
        }
    }
    now = sceNetGetSystemClockSec();
    if (now >= dc->unkF98 + dc->lease->unk3DC) {
        return 0x80410504;
    }
    ret = func_000047D8(dc);
    if (ret < 0) {
        return ret;
    }
    return 6;
}
#endif

INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010ADC);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010578);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010594);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010AE0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_0016E0", D_00010AFC);
#endif

#if FW_VERSION <= 152
s32 func_000051A0(const char *ifname, void *func, s32 stackSize, s32 prio, s32 timeout, SceNetApctlIpParam *param) {
    struct {
        char ifr_name[16];
        u8 pad[16];
    } ifr;
    struct {
        s32 tv_sec;
        s32 tv_usec;
    } tv;
    u8 ethAddr[6];
    SceNetDhcpCtx *dc = &D_00008B38;
    s32 ret = 0x80410580;
    SceUID thid = -1;
    s32 bpf = -1;
    s32 arpBpf = -1;
    SceUID sema = -1;

    if (D_00008134 > 0) {
        goto fail;
    }
    bpf = sceNetBpfOpen();
    if (bpf < 0) {
        ret = 0x80410582;
        goto fail;
    }
    arpBpf = sceNetBpfOpen();
    if (arpBpf < 0) {
        ret = 0x80410582;
        goto fail;
    }
    memset(dc, 0, sizeof(SceNetDhcpCtx));
    strncpy(dc->ifname, ifname, sizeof(dc->ifname));
    dc->timeout = timeout;
    dc->htype = 1;
    dc->bpf = bpf;
    dc->arpBpf = arpBpf;
    dc->sock = -1;
    dc->initInterval = 3;
    dc->maxInterval = 15;
    dc->hlen = 6;
    ret = sceNetConfigGetEtherAddr(dc->ifname, ethAddr);
    if (ret < 0) {
        goto fail;
    }
    memcpy(dc->hwaddr, ethAddr, dc->hlen);
    dc->cid[0] = dc->htype;
    dc->cid[1] = dc->hlen;
    dc->cidHw = dc->hwaddr;
    dc->opt.clientId = dc->cid;
    dc->opt.paramReq[1] = 1;
    dc->opt.paramReq[2] = 3;
    dc->opt.paramReq[3] = 28;
    dc->opt.paramReq[4] = 6;
    dc->opt.paramReq[0] = 5;
    dc->opt.paramReq[5] = 15;
    dc->callback = func;
    if (param != NULL) {
        if (strlen(param->primaryDns) >= 0x100 || strlen(param->secondaryDns) >= 0x100) {
        err_param:
            ret = 0x80410584;
            goto fail;
        }
        if (strlen(param->user) >= 0x100) {
            goto err_param;
        }
    }
    dc->param = param;
    dc->rxLen = 0x5DC;
    if (sceNetBpfIoctl(dc->bpf, 0xC0044266, &dc->rxLen) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    memset(dc->rxBuf, 0, dc->rxLen);
    dc->arpBufLen = 0x5DC;
    if (sceNetBpfIoctl(dc->arpBpf, 0xC0044266, &dc->arpBufLen) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    memset(dc->arpBuf, 0, dc->arpBufLen);
    memset(&ifr, 0, sizeof(ifr));
    strncpy(ifr.ifr_name, dc->ifname, sizeof(ifr.ifr_name));
    if (sceNetBpfIoctl(dc->bpf, 0x8020426C, &ifr) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    if (sceNetBpfIoctl(dc->arpBpf, 0x8020426C, &ifr) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    if (sceNetBpfIoctl(dc->bpf, 0x80084267, D_000081C8) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    tv.tv_sec = 1;
    tv.tv_usec = 0;
    if (sceNetBpfIoctl(dc->bpf, 0x8008426D, &tv) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    tv.tv_sec = 1;
    tv.tv_usec = 0;
    if (sceNetBpfIoctl(dc->arpBpf, 0x8008426D, &tv) < 0) {
        ret = 0x80410582;
        goto fail;
    }
    dc->pktLen = sizeof(dc->pkt);
    memset(dc->unkBD8, 0, sizeof(dc->unkBD8) + sizeof(dc->pkt));
    dc->tx.ether = dc->pkt;
    dc->tx.ip = dc->pkt + 14;
    dc->tx.udp = (SceNetDhcpUdpHdr *)(dc->pkt + 34);
    dc->tx.bootp = dc->pkt + 42;
    sema = sceKernelCreateSema("SceNetDhcpClient", 0, 0, 1, NULL);
    if (sema < 0) {
        ret = sema;
        goto fail;
    }
    dc->sema = sema;
    thid = sceKernelCreateThread("sceNetDhcpClient", func_00003754, prio, stackSize, 0, NULL);
    if (thid < 0) {
        ret = thid;
        goto fail;
    }
    ret = sceKernelStartThread(thid, 0, NULL);
    if (ret < 0) {
        goto fail;
    }
    dc->thid = thid;
    D_00008134 = 1;
    return ret;

fail:
    func_00004424(ifname);
    if (thid >= 0) {
        sceKernelTerminateThread(thid);
        sceKernelDeleteThread(thid);
    }
    if (sema >= 0) {
        sceKernelDeleteSema(sema);
    }
    if (bpf >= 0) {
        sceNetBpfClose(bpf);
    }
    if (arpBpf >= 0) {
        sceNetBpfClose(arpBpf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000051A0);
#endif

#if FW_VERSION == 201
s32 func_00004F14(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_0001243C;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    for (;;) {
        ret = D_0000EFB0[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00003754(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_00008B38;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    ret = 0x80410586;
    if (dc->startTime < 0) {
        goto end;
    }
    for (;;) {
        ret = D_00008138[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
end:
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003754(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_00008B38;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    for (;;) {
        ret = D_00008198[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003754(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_00008B38;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    ret = 0x80410586;
    if (dc->startTime < 0) {
        goto end;
    }
    for (;;) {
        ret = D_000081A8[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
end:
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION < 201
void func_00005634(void) {
    SceNetDhcpCtx *dc = &D_00008B38;

    if (D_00008134 < 0) {
        return;
    }
    sceKernelSignalSema(dc->sema, 1);
    if (dc->thid >= 0) {
        sceKernelWaitThreadEnd(dc->thid, NULL);
        sceKernelDeleteThread(dc->thid);
        sceNetFreeThreadinfo(dc->thid);
    }
    if (dc->sema >= 0) {
        sceKernelDeleteSema(dc->sema);
    }
    if (dc->bpf >= 0) {
        sceNetBpfClose(dc->bpf);
    }
    if (dc->arpBpf >= 0) {
        sceNetBpfClose(dc->arpBpf);
    }
    if (dc->sock >= 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
    }
    func_00007504(dc, 0, sizeof(SceNetDhcpCtx));
    D_00008134 = -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00005634(void) {
    SceNetDhcpCtx *dc = &D_0001243C;

    if (D_00011710 < 0) {
        return;
    }
    sceKernelSignalSema(dc->sema, 1);
    if (dc->thid >= 0) {
        sceKernelWaitThreadEnd(dc->thid, NULL);
        sceKernelDeleteThread(dc->thid);
        sceNetFreeThreadinfo(dc->thid);
    }
    if (dc->sema >= 0) {
        sceKernelDeleteSema(dc->sema);
    }
    if (dc->bpf >= 0) {
        sceNetBpfClose(dc->bpf);
    }
    if (dc->arpBpf >= 0) {
        sceNetBpfClose(dc->arpBpf);
    }
    if (dc->sock >= 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
    }
    sceNetMemset(dc, 0, sizeof(SceNetDhcpCtx));
    D_00011710 = -1;
}
#endif

#if FW_VERSION >= 282
void func_00005634(void) {
    SceNetDhcpCtx *dc = &D_00012A18;

    if (D_00011C70 < 0) {
        return;
    }
    sceKernelSignalSema(dc->sema, 1);
    if (dc->thid >= 0) {
        sceKernelWaitThreadEnd(dc->thid, NULL);
        sceKernelDeleteThread(dc->thid);
        sceNetFreeThreadinfo(dc->thid);
    }
    if (dc->sema >= 0) {
        sceKernelDeleteSema(dc->sema);
    }
    if (dc->bpf >= 0) {
        sceNetBpfClose(dc->bpf);
    }
    if (dc->arpBpf >= 0) {
        sceNetBpfClose(dc->arpBpf);
    }
    if (dc->sock >= 0) {
        sceNetInetClose(dc->sock);
        dc->sock = -1;
    }
    sceNetMemset(dc, 0, sizeof(SceNetDhcpCtx));
    D_00011C70 = -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000051E8);
#endif

#if FW_VERSION < 201
s32 func_00003908(u32 *out) {
    SceNetDhcpCtx *dc = &D_00008B38;

    if (out == NULL) {
        return 0x80410584;
    }
    if (D_00008134 < 0) {
        return 0x80410581;
    }
    out[0] = D_00008154[dc->state];
    if (dc->lease != NULL) {
        out[1] = dc->lease->unk3DC;
        if (dc->lease->unk3E8 != 0) {
            out[2] = dc->lease->unk3E8;
        }
    }
    return 0;
}

s32 func_00003978(void) {
    u32 unused[4];

    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00003914(SceNetDhcpCtx *dc)
{
    s32 ret;

    ret = func_00004424(dc->ifname);
    if (ret < 0)
        return ret;
    func_0000643C(dc);
    dc->tx.bootp->secs = 0;
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen)
        return 0x80410582;
    return 1;
}
#endif

#if FW_VERSION < 151
s32 func_00003988(SceNetDhcpCtx *dc)
{
    s32 ret;

    ret = func_00004424(dc->ifname);
    if (ret < 0)
        return ret;
    func_0000643C(dc);
    dc->tx.bootp->secs = 0;
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    if (sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen) < dc->pktLen)
        return 0x80410582;
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000570C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000057B4);
#endif

#if FW_VERSION < 151
s32 func_0000585C(SceNetDhcpCtx *dc) {
    s32 ret;

    ret = func_00005678(dc, 3);
    if (ret < 0) {
        return ret;
    }
    ret = sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return (ret < dc->pktLen) ? 0x80410582 : 3;
}
#else
s32 func_0000585C(SceNetDhcpCtx *dc) {
    s32 ret;

    ret = func_00005434(dc, 3);
    if (ret < 0) {
        return ret;
    }
    ret = sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return (ret < dc->pktLen) ? 0x80410582 : 3;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005394(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_0001243C;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    for (;;) {
        ret = D_00010578[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00003AA8(SceNetDhcpCtx *dc) {
    struct {
        u32 src;
        u32 dst;
        u8 zero;
        u8 proto;
        u16 len;
    } ph;
    SceNetDhcpFrame *rx = &dc->rx;
    SceNetDhcpFrame *tx = &dc->tx;
    u16 ipsum;
    u16 udpsum;
    s8 *opt;

    ipsum = rx->ip->sum;
    rx->ip->sum = 0;
    udpsum = rx->udp->sum;
    rx->udp->sum = 0;
    ph.zero = 0;
    ph.proto = 17;
    ph.src = rx->ip->src;
    ph.dst = rx->ip->dst;
    ph.len = rx->udp->len;
    if ((u16)__builtin_allegrex_wsbh(rx->ip->len) < 0x10C) {
        goto fail;
    }
    if ((u16)__builtin_allegrex_wsbh(rx->udp->len) < 0xF8) {
        goto fail;
    }
    if (ipsum != func_00005E90((u16 *)rx->ip, (((u8 *)rx->ip)[0] & 0xF) * 2)) {
        goto fail;
    }
    if (rx->udp->sum != 0) {
        if (udpsum != func_00005E00(&ph, rx->udp, (u16)__builtin_allegrex_wsbh(ph.len))) {
            goto fail;
        }
    }
    if (rx->bootp->op != 2) {
        goto fail;
    }
    if (rx->bootp->xid != tx->bootp->xid) {
        goto fail;
    }
    if (func_00007490(rx->bootp->options, D_00010ADC, 4) != 0) {
        goto fail;
    }
    opt = func_00006FC8(rx->bootp, (u16)__builtin_allegrex_wsbh(rx->udp->len) - 8, 53);
    if (opt == NULL) {
        goto fail;
    }
    if (opt[2] != 2) {
        goto fail;
    }
    return 0;
fail:
    return 0x80410501;
}
#endif

#if FW_VERSION < 201
s32 func_00003CD0(SceNetDhcpCtx *dc) {
    struct {
        u32 src;
        u32 dst;
        u8 zero;
        u8 proto;
        u16 len;
    } ph;
    SceNetDhcpFrame *rx = &dc->rx;
    SceNetDhcpFrame *tx = &dc->tx;
    u16 ipsum;
    u16 udpsum;

    ipsum = rx->ip->sum;
    rx->ip->sum = 0;
    udpsum = rx->udp->sum;
    rx->udp->sum = 0;
    ph.zero = 0;
    ph.proto = 17;
    ph.src = rx->ip->src;
    ph.dst = rx->ip->dst;
    ph.len = rx->udp->len;
    if ((u16)__builtin_allegrex_wsbh(rx->ip->len) < 0x10C) {
        goto fail;
    }
    if ((u16)__builtin_allegrex_wsbh(rx->udp->len) < 0xF8) {
        goto fail;
    }
#if FW_VERSION >= 151
    if (ipsum != func_00005E90((u16 *)rx->ip, rx->ip->hl * 2)) {
#else
    if (ipsum != func_00005E90((u16 *)rx->ip, (((u8 *)rx->ip)[0] & 0xF) * 2)) {
#endif
        goto fail;
    }
    if (rx->udp->sum != 0) {
        if (udpsum != func_00005E00(&ph, rx->udp, (u16)__builtin_allegrex_wsbh(ph.len))) {
            goto fail;
        }
    }
    if (rx->bootp->op != 2) {
        goto fail;
    }
    if (rx->bootp->xid != tx->bootp->xid) {
        goto fail;
    }
    if (func_00007490(rx->bootp->options, D_00010ADC, 4) != 0) {
        goto fail;
    }
    return 0;
fail:
    return 0x80410501;
}
#endif

#if FW_VERSION >= 282
extern s32 (*D_00010AE0[7])(SceNetDhcpCtx *dc, s32 prev);

s32 func_000058B8(SceSize args, void *argp) {
    SceNetDhcpCtx *dc = &D_00012A18;
    s32 prev = 0;
    s32 ret;

    dc->state = 0;
    dc->startTime = sceNetGetSystemClockSec();
    for (;;) {
        ret = D_00010AE0[dc->state](dc, prev);
        if (ret < 0) {
            break;
        }
        prev = dc->state;
        dc->state = ret;
        if (sceKernelPollSema(dc->sema, 1) == 0) {
            func_00005D14(dc, dc->state, 0);
        }
    }
    if (dc->callback != NULL) {
        dc->callback(4, ret);
    }
    func_00004424(dc->ifname);
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 func_00003AA8(SceNetDhcpCtx *dc) {
    struct {
        u32 src;
        u32 dst;
        u8 zero;
        u8 proto;
        u16 len;
    } ph;
    SceNetDhcpFrame *rx = &dc->rx;
    SceNetDhcpFrame *tx = &dc->tx;
    u16 ipsum;
    u16 udpsum;
    s8 *opt;

    ipsum = rx->ip->sum;
    rx->ip->sum = 0;
    udpsum = rx->udp->sum;
    rx->udp->sum = 0;
    ph.zero = 0;
    ph.proto = 17;
    ph.src = rx->ip->src;
    ph.dst = rx->ip->dst;
    ph.len = rx->udp->len;
    if ((u16)__builtin_allegrex_wsbh(rx->ip->len) < 0x10C) {
        goto fail;
    }
    if ((u16)__builtin_allegrex_wsbh(rx->udp->len) < 0xF8) {
        goto fail;
    }
    if (ipsum != func_00005E90((u16 *)rx->ip, (((u8 *)rx->ip)[0] & 0xF) * 2)) {
        goto fail;
    }
    if (rx->udp->sum != 0) {
        if (udpsum != func_00005E00(&ph, rx->udp, (u16)__builtin_allegrex_wsbh(ph.len))) {
            goto fail;
        }
    }
    if (rx->bootp->op != 2) {
        goto fail;
    }
    if (rx->bootp->xid != tx->bootp->xid) {
        goto fail;
    }
    if (sceNetMemcmp(rx->bootp->options, D_00010ADC, 4) != 0) {
        goto fail;
    }
    opt = func_00006FC8(rx->bootp, (u16)__builtin_allegrex_wsbh(rx->udp->len) - 8, 53);
    if (opt == NULL) {
        goto fail;
    }
    if (opt[2] != 2) {
        goto fail;
    }
    return 0;
fail:
    return 0x80410501;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00003CD0);
#endif

#if FW_VERSION < 201
void func_00005D14(SceNetDhcpCtx *dc, s32 state, s32 err) {
    s32 sock;

    switch (state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
        break;
    case 4:
    case 5:
    case 6:
        if (func_000060AC(dc) < 0) {
            break;
        }
        sock = func_00006050(dc->sock);
        dc->sock = sock;
        if (sock < 0) {
            break;
        }
        func_00004704(sock, &dc->lease->unk3E8, dc->tx.bootp);
        sceKernelDelayThread(100000);
        if (dc->sock >= 0) {
            sceNetInetClose(dc->sock);
            dc->sock = -1;
        }
        break;
    }
    sceNetConfigDelArp(dc->arpAddr, dc->arpHw);
    func_00004424(dc->ifname);
    if (dc->callback != NULL) {
        if (err == 0) {
            dc->callback(1, 0);
        } else {
            dc->callback(4, err);
        }
    }
    sceKernelExitThread(0);
}
#else
void func_00005D14(SceNetDhcpCtx *dc, s32 state, s32 err) {
    s32 sock;

    switch (state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
        break;
    case 4:
    case 5:
    case 6:
        if (func_000077D8(dc) < 0) {
            break;
        }
        sock = func_00006050(dc->sock);
        dc->sock = sock;
        if (sock < 0) {
            break;
        }
        func_00006088(sock, &dc->lease->unk3E8, dc->tx.bootp);
        sceKernelDelayThread(100000);
        if (dc->sock >= 0) {
            sceNetInetClose(dc->sock);
            dc->sock = -1;
        }
        break;
    }
    sceNetConfigDelArp(dc->arpAddr, dc->arpHw);
    func_00004424(dc->ifname);
    if (dc->callback != NULL) {
        if (err == 0) {
            dc->callback(1, 0);
        } else {
            dc->callback(4, err);
        }
    }
    sceKernelExitThread(0);
}
#endif

u16 func_00005E00(void *pseudo, void *data, s32 len)
{
    const u16 *w;
    u32 sum = 0;
    s32 i;
    u16 last;

    w = pseudo;
    for (i = 0; i < 6; i++)
        sum += *w++;
    w = data;
    while (len > 1) {
        sum += *w++;
        len -= 2;
    }
    if (len == 1) {
        ((u8 *)&last)[0] = *(const u8 *)w;
        ((u8 *)&last)[1] = 0;
        sum += last;
    }
    sum = (sum >> 16) + (sum & 0xFFFF);
    sum += sum >> 16;
    {
        u16 r = ~sum;
        if (r == 0)
            r = 0xFFFF;
        return r;
    }
}

u16 func_00005E90(u16 *p, s32 nwords) {
    u32 sum = 0;
    u16 r;

    for (; nwords > 0; nwords--) {
        sum += *p++;
    }
    sum = (sum >> 16) + (sum & 0xFFFF);
    sum += sum >> 16;
    r = ~sum;
    if (r == 0) {
        r = 0xFFFF;
    }
    return r;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_000059B0);
#endif

#if FW_VERSION < 201
s32 func_0000407C(const char *ifname, SceNetDhcpLease *l) {
    s32 ret;
    SceNetInAddrPacked addr;
    SceNetInAddrPacked mask;
    SceNetInAddrPacked brdaddr;
    SceNetInAddrPacked current_addr;
    SceNetInAddrPacked current_mask;
    SceNetInAddrPacked current_brdaddr;

    current_addr.s_addr = 0;
    current_mask.s_addr = 0;
    current_brdaddr.s_addr = 0;
    ret = sceNetConfigGetIfaddr(ifname, &current_addr, &current_brdaddr, &current_mask);
    if (ret < 0)
        goto out;
    addr.s_addr = l->yiaddr.s_addr;
    mask.s_addr = 0;
    brdaddr.s_addr = 0;
    if (l->netmask != 0)
        mask.s_addr = l->netmask;
    else
#if FW_VERSION < 151
        mask.s_addr = func_00004270(&addr);
#else
        mask.s_addr = func_00004150(&addr);
#endif
    if (l->broadcast != 0)
        brdaddr.s_addr = l->broadcast;
    else
        brdaddr.s_addr = addr.s_addr | ~mask.s_addr;
    if (current_addr.s_addr == addr.s_addr && current_mask.s_addr == mask.s_addr
        && current_brdaddr.s_addr == brdaddr.s_addr)
        return 0;
    ret = sceNetConfigSetIfaddr(ifname, &addr, &brdaddr, &mask);
#if FW_VERSION == 152
    sceNetConfigAddMRoute(&addr);
#endif
out:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00005ED4);
#endif

#if FW_VERSION < 201
s32 func_00006050(s32 sock)
{
    SceNetSockaddrIn sin;
    s32 bufsize = 0x224;
    s32 on;

    if (sock < 0) {
        sock = sceNetInetSocket(2, 2, 0);
        if (sock < 0)
            return 0x80410583;
        __builtin_memset(&sin, 0, sizeof(sin));
        sin.sin_addr = __builtin_allegrex_wsbw(0);
        sin.sin_family = 2;
        sin.sin_port = __builtin_allegrex_wsbh(68);
        if (sceNetInetBind(sock, &sin, sizeof(sin)) < 0) {
            sceNetInetClose(sock);
            return 0x80410583;
        }
        if (sceNetInetSetsockopt(sock, 0xFFFF, 0x1001, &bufsize, 4) < 0) {
            sceNetInetClose(sock);
            return 0x80410583;
        }
        on = 1;
        if (sceNetInetSetsockopt(sock, 0xFFFF, 0x200, &on, 4) < 0) {
            sceNetInetClose(sock);
            return 0x80410583;
        }
    }
    return sock;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00006050);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00004150);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00004190);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 151
u32 func_00004270(SceNetInAddrPacked *addr) {
#else
u32 func_00004150(SceNetInAddrPacked *addr) {
#endif
    u32 a = addr->s_addr;

    if ((a & 0x80000000) == 0) {
        return __builtin_allegrex_wsbw(0xFF000000);
    }
    if ((a & 0xC0000000) == 0x80000000) {
        return __builtin_allegrex_wsbw(0xFFFF0000);
    }
    return __builtin_allegrex_wsbw(0xFFFFFF00);
}

#if FW_VERSION < 151
s32 func_000042D0(SceNetDhcpCtx *dc)
#else
s32 func_00004190(SceNetDhcpCtx *dc)
#endif
{
    SceNetInAddrPacked dns1;
    SceNetInAddrPacked dns2;
    SceNetInAddrPacked route;
    s32 ret;

    dns1.s_addr = 0;
    dns2.s_addr = 0;
    route.s_addr = 0;

    if (dc->param != NULL && dc->param->manualDns != 0) {
        sceNetInetInetAton(dc->param->primaryDns, &dns1);
        if (dns1.s_addr != 0) {
            sceNetInetInetAton(dc->param->secondaryDns, &dns2);
            if (dns2.s_addr == 0) {
                if (dc->lease->dns[0] != 0)
                    dns2.s_addr = dc->lease->dns[0];
            }
        }
    } else {
        if (dc->lease->dns[0] != 0)
            dns1.s_addr = dc->lease->dns[0];
        else
            dns1.s_addr = 0;
        if (dc->lease->dns[1] != 0) {
            if (dns1.s_addr == 0)
                dns1.s_addr = dc->lease->dns[1];
            else
                dns2.s_addr = dc->lease->dns[1];
        } else {
            dns2.s_addr = 0;
        }
    }
    if (dc->lease->router != 0)
        route.s_addr = dc->lease->router;

    if (dc->curDns1 == dns1.s_addr && dc->curDns2 == dns2.s_addr && dc->curRoute == route.s_addr)
        return 0;

    if (route.s_addr != 0) {
        ret = sceNetConfigSetDefaultRoute(&route);
        if (ret < 0)
            return ret;
    }
    ret = sceNetConfigSetDNS(&dns1, &dns2);
    if (ret < 0)
        return ret;

    dc->curDns1 = dns1.s_addr;
    dc->curDns2 = dns2.s_addr;
    dc->curRoute = route.s_addr;
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00004424(const char *ifname) {
    s32 var_v0;

    var_v0 = sceNetConfigFlushRoute();
    if (var_v0 >= 0) {
        var_v0 = __builtin_allegrex_min(sceNetConfigDelIfaddr(ifname), 0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00004314(SceNetDhcpCtx *dc, void *addr) {
    u32 spa;
    s32 tries;
    s32 n;
    u8 *buf;

    spa = dc->lease->yiaddr.s_addr;
    if (func_0000487C(dc, &spa, addr) < 0)
        return -1;
    for (tries = 4, buf = dc->arpBuf; tries > 0; tries--) {
        n = sceNetBpfRead(dc->arpBpf, buf, dc->arpBufLen);
        if (n < 0)
            return -1;
        if (sceKernelPollSema(dc->sema, 1) == 0)
            return 0;
        if (n > 0) {
            __builtin_memcpy(dc->arpAddr, ((SceNetArpHdr *)(dc->arpBuf + ((struct bpf_hdr *)buf)->bh_hdrlen + sizeof(SceNetEtherHdr)))->sha, 6);
            break;
        }
    }
    if (tries == 0)
        return -1;
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_00004314);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000614C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_0016E0", func_0000618C);

s32 func_00004424(const char *ifname) {
    s32 var_v0;

    var_v0 = sceNetConfigFlushRoute();
    if (var_v0 >= 0) {
        var_v0 = __builtin_allegrex_min(sceNetConfigDelIfaddr(ifname), 0);
    }
    return var_v0;
}
#endif
