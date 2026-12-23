/* cflags[201,250,260]: -Os */
/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[100,102,103,150,152]: -Os */
#include "common.h"
#include "msstor_decls.h"

s32 func_000077C4(s32 err) {
    s32 ret;

    switch (err) {
    case 0:
        ret = 0;
        break;
    case 0x80220087:
    case 0x800201A8:
        ret = -4;
        break;
    case 0x80220088:
        ret = -2;
        break;
    case 0x80220089:
        ret = -3;
        break;
    case 0x8022008B:
        ret = -5;
        break;
    case 0x8022008C:
        ret = -6;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 func_00007850(s32 err) {
    switch (err) {
    case -1:
        err = 0x80220180;
        break;
    case -2:
        err = 0x80220088;
        break;
    case -3:
        err = 0x80220089;
        break;
    case -4:
        err = 0x80220087;
        break;
    case -5:
        err = 0x8022008B;
        break;
    case -6:
    case -7:
    case -8:
    case -9:
    case -10:
    case -11:
        err = 0x8022008C;
        break;
    case -12:
        err = 0x80220185;
        break;
    case -13:
        err = 0x80220186;
        break;
    case -14:
    case -15:
        err = 0x80220100;
        break;
    }
    return err;
}

s32 sceMSstorRegisterCLDMSelf(char *path) {
    D_00009A28.path = path;
    if (path != NULL) {
        D_00009A28.load = NULL;
        D_00009A28.unload = 0;
    }
    return sceMScmRegisterCLDM(&D_00009A28);
}

#if FW_VERSION == 100
s32 func_00007928(SceMSstorDev *dev, u32 lba, s32 count, void *buf) {
    s32 state;
    s32 ret;
    s32 retry = 2;

    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        ret = sceMScmIconLoadUcode(dev->hc, 0, D_0000931C, 0x3D);
        if (ret < 0) {
            return -1;
        }
        {
            u8 *reg = *(u8 **)dev->hc;
            *(volatile u16 *)(reg + 0x10) = count;
            *(volatile u16 *)(reg + 0x00) = 0xE0;
            __asm__ volatile("sync");
            *(volatile u8 *)(reg + 0x24) = 0x24;
        }
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = count >> 8;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = count;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 24;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 16;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 8;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba;
        __asm__ volatile("sync");
        ret = sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if (ret == -13) {
                    dev->writable = 0;
                }
                if (ret >= -4 && ret <= -2) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        break;
                    }
                }
            }
        }
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            break;
        }
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (--retry != -1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00007928);
#endif

s32 func_00007B38(SceMSstorDev *dev, s32 lba, s32 count, void *buf) {
    SceMScmHCReg *reg;
    s32 retry;
    s32 ret;
    s32 state;

    retry = 2;
    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        sceMScmIconLoadUcode(dev->hc, 0, D_00009398, 0x3D);
        reg = dev->hc->reg;
        reg->unk10 = count;
        reg->unk0 = 0xE0;
        asm volatile("sync");
        reg->unk24 = 0x20;
        dev->hc->reg->unk24 = count >> 8;
        dev->hc->reg->unk24 = count;
        dev->hc->reg->unk24 = (u32)lba >> 24;
        dev->hc->reg->unk24 = (u32)lba >> 16;
        dev->hc->reg->unk24 = (u32)lba >> 8;
        dev->hc->reg->unk24 = lba;
        asm volatile("sync");
        ret = sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if ((u32)(ret + 4) < 3) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        goto end;
                    }
                }
            }
        }
        retry--;
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            goto end;
        }
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
end:
    return ret;
}

s32 func_00007D38(SceMSstorDev *dev, s32 lba, s32 count, void *buf) {
    SceMScmHCReg *reg;
    s32 retry;
    s32 ret;
    s32 state;

    retry = 2;
    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        sceMScmIconLoadUcode(dev->hc, 0, D_00009414, 0x33);
        reg = dev->hc->reg;
        reg->unk10 = count;
        reg->unk0 = 0x90;
        asm volatile("sync");
        reg->unk24 = 0x21;
        dev->hc->reg->unk24 = count >> 8;
        dev->hc->reg->unk24 = count;
        dev->hc->reg->unk24 = (u32)lba >> 24;
        dev->hc->reg->unk24 = (u32)lba >> 16;
        dev->hc->reg->unk24 = (u32)lba >> 8;
        dev->hc->reg->unk24 = lba;
        asm volatile("sync");
        ret = sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if (ret == -13) {
                    dev->writable = 0;
                }
                if ((u32)(ret + 4) < 3) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        goto end;
                    }
                }
            }
        }
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            goto end;
        }
        retry--;
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
end:
    return ret;
}

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00007F38);
#endif

INCLUDE_ASM("nonmatchings/msstor_0077C4", func_000080E4);

INCLUDE_ASM("nonmatchings/msstor_0077C4", func_000086F4);

#if FW_VERSION < 103
s32 func_00008A54(SceMSstorDev *dev, s32 block, s32 page, s32 endPage, u8 *buf, u8 *extra)
{
    SceMScmHCReg *reg;
    u16 n;
    s32 ret;

    ret = -1;
    if (page < 0)
        goto end;
    if (endPage < page)
        goto end;
    ret = -13;
    if (dev->writable == 0)
        goto end;
    ret = -12;
    if (dev->wpSwitch != 0)
        goto end;
    sceMScmClearALEvents(dev->hc);
    reg = NULL;
    if (dev->parallel == 1)
        sceMScmIconLoadUcode(dev->hc, 0, D_00009758, 0x48);
    else
        sceMScmIconLoadUcode(dev->hc, 0, D_00009588, 0x52);
    reg = dev->hc->reg;
    ret = page; /* FAKE */
    n = endPage - ret + 1;
    reg->unk10 = n;
    reg->unk14 = block;
    reg->unk16 = page;
    reg->unk18 = (extra[0] << 8) | extra[1];
    reg->unk1A = (extra[2] << 8) | extra[3];
    reg->unk0 = 0x10;
    asm volatile("sync");
    sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, n << 9, 2, 4, (n << 10) + 0x18A88);
    ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
    if (ret < 0) {
        sceMScmWaitAndEndDMA(dev->hc, 2, 1);
    } else {
        ret = func_000019C8(dev, 5000, 4);
        sceMScmWaitAndEndDMA(dev->hc, 2, 0);
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00008A54);
#endif

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000930C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000931C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009398);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009414);

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000947C);
#endif

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_000094BC);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009588);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000962C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009698);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009758);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_000097E8);
