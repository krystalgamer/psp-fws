/* cflags: -O2 -frename-registers -gstabs -fno-gcse */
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
s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, ...);
s32 func_00000D14(u32 mode, s32 *ctx, s32 err);

typedef struct {
    long a;
    s32 b;
} MeAtrac3Param;

extern const MeAtrac3Param D_00001F8C[];

s32 sceMeWrapper_driver_FEE0A97D(u32 codec, s32 *ctx) {
    s32 ret = -2;

    if (ctx[0] == 0x04090701) {
        s32 r = 0;
        switch (codec) {
        case 0x1000: {
            u32 mode;
            s32 ch;
            r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x23, ctx + 13, ctx + 15, ctx + 16, ctx + 10));
            if (r == 0) {
                mode = ctx[15];
                switch (mode) {
                case 1:
                    ch = 2;
                    break;
                case 2:
                case 3:
                case 4:
                    ch = mode;
                    break;
                case 5:
                case 6:
                case 7:
                    ch = mode + 1;
                    break;
                case 0:
                default:
                    ctx[2] = 0x202;
                    ret = -3;
                    goto end;
                }
                ctx[18] = ch;
                r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x27, ctx[13], ctx[15], ctx[16], ch, ctx[3]));
                if (r == 0) {
                    r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x29, ctx + 11, ctx[3]));
                    if (r == 0) {
                        r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_D1EA3DFD(0x24, ctx + 17, ctx[3]));
                        if (r == 0) {
                            r = func_00000D14(0x1000, ctx, sceMeWrapper_driver_3D5F109C(0x28, ctx[5], ctx[3]));
                        }
                    }
                }
            }
            break;
        }
        case 0x1001: {
            s32 idx = ctx[10];
            s32 b = D_00001F8C[idx].b;
            ctx[11] = 0xAC44;
            ctx[12] = b;
            r = func_00000D14(0x1001, ctx, sceMeWrapper_driver_D1EA3DFD(0x43, D_00001F8C[idx].a, 0xAC44, b, ctx[3]));
            break;
        }
        case 0x1002:
            r = func_00000D14(0x1002, ctx, sceMeWrapper_driver_D1EA3DFD(0x6B, ctx[3]));
            break;
        case 0x1003:
            switch ((u32)ctx[10]) {
            case 0x5DC0:
            case 0x7D00:
            case 0xAC44:
            case 0xBB80:
                break;
            default:
                ctx[2] = 0;
                r = -1;
                break;
            }
            if (r == 0) {
                r = func_00000D14(0x1003, ctx, sceMeWrapper_driver_D1EA3DFD(0x83, ctx[10], ctx[3]));
            }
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
