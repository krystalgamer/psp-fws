/* cflags: -O2 -frename-registers -gstabs */
/* compiler[280]: 1.9.2 */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "me_wrapper_decls.h"

typedef struct {
    u8 unk0[0x24];
    void *unk24;
    void *unk28;
} MeAuBuf;

#if FW_VERSION == 100
s32 sceMeWrapper_driver_BAC7C2BE(u32 codec, s32 *ctx) {
    s32 ret;
    s32 r;
    s32 a = ctx[3];
    s32 b = ctx[6];
    s32 c = ctx[8];

    ret = -2;
    if (ctx[0] == 0x04090701) {
        /* FAKE: both arms are identical; the split fixes scheduling */
        if (ctx || b) {
            ctx[9] = 0;
            sceKernelDcacheWritebackInvalidateRange(ctx, 0x80);
        } else {
            ctx[9] = 0;
            sceKernelDcacheWritebackInvalidateRange(ctx, 0x80);
        }
        switch (codec) {
        case 0x1000:
            r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_3D5F109C(0x20, c, b, ctx));
            break;
        case 0x1001:
            r = func_00000D14(0x1001, ctx, sceMeWrapper_driver_3D5F109C(0x40, b, c, ctx + 7, ctx + 9, a));
            if (r == -4)
                ctx[9] = 0;
            else
                ctx[9] <<= 1;
            break;
        case 0x1002:
            r = func_00000D14(0x1002, ctx, sceMeWrapper_driver_3D5F109C(0x6D, c, b, ctx));
            break;
        case 0x1003:
            r = func_00000D14(0x1003, ctx, sceMeWrapper_driver_3D5F109C(0x80, b, ctx + 7, c, ctx + 9, a));
            if (r == -4)
                ctx[9] = 0;
            break;
        default:
            r = -1;
            break;
        }
        ret = r;
    }
    return ret;
}

s32 sceMeWrapper_driver_39F06790(u32 codec, u32 op, s32 *ctx) {
    s32 ret;
    s32 r;
    s32 cmd;

    ret = -2;
    if (ctx[0] == 0x04090701) {
        r = 0;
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
                r = -1;
                goto out;
            }
            ctx[1] = sceMeWrapper_driver_3D5F109C(cmd);
            break;
        case 4:
            if (codec == 0x1000)
                r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10));
            else
                r = -1;
            break;
        case 2:
            if (codec == 0x1002)
                r = func_00000D14(0x1002, ctx, sceMeWrapper_driver_D1EA3DFD(0x62, ctx[6], ctx + 11, ctx + 14, ctx[3]));
            else
                r = -1;
            break;
        default:
            r = -1;
            break;
        }
out:
        ret = r;
    }
    return ret;
}

s32 sceMeWrapper_driver_A177798D(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x180, a0);
}

s32 sceMeWrapper_driver_C86500E3(s32 a0, s32 a1) {
    return sceMeWrapper_driver_3D5F109C(0x182, a0, a1);
}

s32 sceMeWrapper_driver_5AD660FA(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x181, a0);
}

s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, ...);

s32 func_00000D14(u32 mode, s32 *ctx, s32 err) {
    s32 ret = 0;

    switch (mode) {
    case 0:
        if (err == 1) {
            ctx[2] = 0;
        } else {
            ret = (err == -8) ? -4 : -3;
            ctx[2] = err;
        }
        break;
    case 1:
        if (err == 0) {
            ctx[2] = 0;
        } else {
            ret = (err < 0) ? -4 : -3;
            ctx[2] = err;
        }
        break;
    case 0x1000:
        if (err >= 0) {
            ctx[2] = 0;
        } else {
            ret = (err >= 0x100) ? -4 : -3;
            sceMeWrapper_driver_D1EA3DFD(0x2A, ctx + 2, ctx[3]);
        }
        break;
    case 0x1001:
        if (err >= 0) {
            ctx[2] = 0;
        } else {
            ret = (err >= 0x100) ? -4 : -3;
            sceMeWrapper_driver_D1EA3DFD(0x41, ctx + 2, ctx[3]);
        }
        break;
    case 0x1002:
        if (err == 0) {
            ctx[2] = 0;
        } else {
            ret = -3;
            ctx[2] = err;
        }
        break;
    case 0x1003:
        if (err >= 0) {
            ctx[2] = 0;
        } else {
            ret = (err >= 0x100) ? -4 : -3;
            sceMeWrapper_driver_D1EA3DFD(0x81, ctx + 2, ctx[3]);
        }
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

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

s32 func_00000EE4(void) {
    volatile s32 *rpc;
    s32 ret;
    s32 addr;

    if (*(volatile s32 *)0xBFC00700 != 0) {
        if (*(volatile s32 *)0xBFC00700 == -1)
            return 0;
        *(volatile s32 *)0xBFC00700 = -2;
        return 0;
    }
    ret = sceKernelPollSema(D_00001A30, 1);
    if (ret >= 0) {
        *(volatile s32 *)0xBFC00700 = -1;
        addr = (s32)sceKernelGetMEeDramSaveAddr();
        rpc = (volatile s32 *)0xBFC00600;
        *(volatile s32 *)0xBFC00600 = 0x18F;
        rpc[2] = addr;
        rpc[3] = 0;
        rpc[4] = 0;
        rpc[5] = 0;
        rpc[6] = 0;
        rpc[7] = 0;
        rpc[8] = 0;
        /* same line: -gstabs line labels otherwise block the delay-slot fill */
        rpc[9] = 0; sceDdrFlush(5);
        sceSysregInterruptToOther();
    }
    return ret;
}

extern SceUID D_00001A34;
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
#endif
