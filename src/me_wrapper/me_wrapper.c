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
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "me_wrapper_decls.h"

typedef struct {
    u8 unk0[0x24];
    void *unk24;
    void *unk28;
} MeAuBuf;

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_B655AD4E);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_06F0236A);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_176BBE07);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_DE2E7E89);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_E67F4E0A);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeVideo_driver_1C6A60E1);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_FEE0A97D);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_3D6CC0D9);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeAudio_driver_BAC7C2BE);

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
s32 func_00000CF0(u32 *arg0, s32 error) {
    if (error == (s32)0x80000003)
        return -1;
    arg0[2] = error;
    return (error == -8) ? -4 : -3;
}

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D1C);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D44);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeWrapper_driver_FEE0A97D);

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
#endif

#if FW_VERSION < 150
s32 sceMeWrapper_driver_A177798D(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x180, a0);
}

s32 sceMeWrapper_driver_C86500E3(s32 a0, s32 a1) {
    return sceMeWrapper_driver_3D5F109C(0x182, a0, a1);
}

s32 sceMeWrapper_driver_5AD660FA(s32 a0) {
    return sceMeWrapper_driver_3D5F109C(0x181, a0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/me_wrapper", func_00000CE4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D10);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000D38);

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

INCLUDE_ASM("nonmatchings/me_wrapper", func_00000FEC);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 150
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
#else
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001070);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/me_wrapper", func_000010AC);

INCLUDE_ASM("nonmatchings/me_wrapper", func_0000111C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_0000129C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_000010B0);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00001120);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_3D5F109C);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_D1EA3DFD);

void sceMeCore_driver_04AFF68E(void) {
    sceKernelWaitSema(D_00001F60, 1, NULL);
}

void sceMeCore_driver_B97B15D7(void) {
    sceKernelSignalSema(D_00001F60, 1);
}

INCLUDE_ASM("nonmatchings/me_wrapper", func_00001460);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/me_wrapper", func_00000EE4);
#endif

#if FW_VERSION < 150
extern SceUID D_00001A34;
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);

/* 1.00 takes nine fixed arguments; callers use the variadic prototype */
s32 meRpcCall(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) __asm__("sceMeWrapper_driver_3D5F109C");

s32 meRpcCall(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    volatile s32 *rpc = (volatile s32 *)0xBFC00600;
    s32 ret;

    sceKernelWaitSema(D_00001A30, 1, NULL);
    rpc[0] = cmd;
    rpc[2] = a1;
    rpc[3] = a2;
    rpc[4] = a3;
    rpc[5] = a4;
    rpc[6] = a5;
    rpc[7] = a6;
    rpc[8] = a7;
    rpc[9] = a8;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    sceKernelWaitEventFlag(D_00001A34, 1, 0x20, NULL, NULL);
    ret = rpc[10];
    sceKernelSignalSema(D_00001A30, 1);
    return ret;
}

s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, ...);

s32 meRpcCallFlush(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) __asm__("sceMeWrapper_driver_D1EA3DFD");

s32 meRpcCallFlush(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    volatile s32 *rpc = (volatile s32 *)0xBFC00600;
    s32 ret;

    sceKernelDcacheWritebackInvalidateAll();
    sceKernelWaitSema(D_00001A30, 1, NULL);
    rpc[0] = cmd;
    rpc[2] = a1;
    rpc[3] = a2;
    rpc[4] = a3;
    rpc[5] = a4;
    rpc[6] = a5;
    rpc[7] = a6;
    rpc[8] = a7;
    rpc[9] = a8;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    sceKernelWaitEventFlag(D_00001A34, 1, 0x20, NULL, NULL);
    ret = rpc[10];
    sceKernelSignalSema(D_00001A30, 1);
    return ret;
}

void sceMeWrapper_driver_04AFF68E(void) {
    sceKernelWaitSema(D_00001A30, 1, NULL);
}

void sceMeWrapper_driver_B97B15D7(void) {
    sceKernelSignalSema(D_00001A30, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001498);
#endif

#if FW_VERSION == 100
s32 func_00001200(void) {
    while (*(volatile s32 *)0xBFC00700 != -2)
        ;
    sceDdrFlush(8);
    sceSysregMeResetEnable();
    sceSysregMeBusClockDisable();
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001114);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001174);
#endif

#if FW_VERSION >= 201
void sceMeCore_driver_04AFF68E(void) {
    sceKernelWaitSema(D_000020A0, 1, NULL);
}

void sceMeCore_driver_B97B15D7(void) {
    sceKernelSignalSema(D_000020A0, 1);
}

INCLUDE_ASM("nonmatchings/me_wrapper", func_000012A4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000012D4);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_3D5F109C);

INCLUDE_ASM("nonmatchings/me_wrapper", sceMeCore_driver_D1EA3DFD);

INCLUDE_ASM("nonmatchings/me_wrapper", func_000014E4);

INCLUDE_ASM("nonmatchings/me_wrapper", func_00001588);
#endif

#if FW_VERSION < 250
s32 func_00001624(s32 unused, SceUID *evf) {
    sceKernelSetEventFlag(*evf, 1);
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001624);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/me_wrapper", D_00002A64);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeWrapperInit);
#else
s32 sceMeWrapperInit(void) {
    func_00001070();
    sceKernelRegisterSysEventHandler(&D_000019F0);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/me_wrapper", sceMeWrapperEnd);
#else
s32 sceMeWrapperEnd(void) {
    sceSysregVmeResetEnable();
    sceSysregAvcResetEnable();
    sceSysregMeResetEnable();
    sceSysregMeBusClockDisable();
    sceKernelUnregisterSysEventHandler(&D_000019F0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/me_wrapper", func_000015EC);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_000015B4);
#endif

#if FW_VERSION == 100
s32 func_00001200(void);
s32 func_00000EE4(void);
s32 func_00001368(void);
s32 func_0000145C(void);

s32 func_000012D8(s32 ev_id) {
    switch (ev_id) {
    case 0x400B:
        return func_00001200();
    case 0x402:
        return func_00000EE4();
    case 0x1000B:
        return func_00001368();
    case 0x100002:
        return func_0000145C();
    }
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001368);
#endif

#if FW_VERSION < 150
s32 func_0000145C(void) {
    while (*(volatile s32 *)0xBFC00700 == -3)
        ;
    sceMeWrapper_driver_B97B15D7();
    *(volatile s32 *)0xBFC00700 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000145C(void) {
    while (*(volatile s32 *)0xBFC00700 == -3)
        ;
    sceMeCore_driver_B97B15D7();
    *(volatile s32 *)0xBFC00700 = 0;
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/me_wrapper", func_0000145C);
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

INCLUDE_ASM("nonmatchings/me_wrapper", func_00001918);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001B58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001C90);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/me_wrapper", func_00001B84);
#endif

#if FW_VERSION < 280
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
