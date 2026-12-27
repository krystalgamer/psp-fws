/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "umd9660_decls.h"
#include "umd9660_int.h"

#if FW_VERSION <= 103
s32 func_00000780(SceIoIob *iob, s32 cmd, void *indata, s32 inlen, s32 *outdata, u32 outlen) {
    s32 ret;
    s32 *priv;

    priv = iob->i_private;
    if (iob == NULL || iob->i_private == NULL) {
        ret = 0x80010016;
    } else {
        switch (cmd) {
        case 0x8001:
        case 0x8003:
        case 0x8010:
        case 0x8012:
            ret = 0;
            break;
        case 0x01D20001:
            if (outdata == NULL || outlen < 4) {
                ret = 0x80010016;
            } else {
                *outdata = *priv;
                ret = 0;
            }
            break;
        default:
            ret = 0x8001B000;
            break;
        }
    }
    return ret;
}

s32 umd9660_devctl(SceIoIob *iob, const char *name, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    SceUmd9660Drive *drive;
    char devname[0x20];
    s32 ret;
    s32 res;
    umd9660Assert(iob != NULL, D_00005AFC, "umd9660_devctl", UMD9660_V(0x49E, 0x4AB, 0x4B8, 0x44C, 0x44D));
    drive = sceUmd9660GetDrive(iob->i_unit);
    res = 0x80010016;
    ret = 0x80010013;
    if (drive == NULL) {
        goto end;
    }
    memset(devname, 0, sizeof(devname));
    if (iob == NULL || iob->i_unit < 0 || iob->i_unit >= 3 || cmd < 1) {
        goto out;
    }
    sprintf(devname, "%s%01d:/MASTER", D_00005AF0, iob->i_unit);
    res = umd9660_exec_devctl(iob, devname, cmd, indata, inlen, outdata, outlen);
out:
    ret = res;
end:
    return ret;
}

s32 func_00000964(s32 arg0) {
    return (-((arg0 & 0xF02) == 0) & 0x7FFE4FFC) - 0x7FFE4FFC;
}

s32 func_00000984(s32 arg0) {
    return (arg0 >> 0x10) & 0xF;
}

s32 module_start(void) {
    func_000026E4()->maxFiles = 8;
    sceIoAddDrv(&D_00005D38);
    if (!(sceKernelDipswAll() & 0x10000)) {

    } else {
        func_000043DC();
        func_00004308();
    }
    return 0;
}

s32 umd9660_init(void *dev) {
    s32 ret;
    umd9660Assert(dev != NULL, D_00005AFC, "umd9660_init", UMD9660_V(0x252, 0x25D, 0x25C, 0x1DA, 0x1DB));
    if (dev == NULL) {
        return 0x80010016;
    }
    ret = sceUmd9660Init();
    if (ret != 0) {
        return ret;
    }
    return 0;
}

/* the devctl helpers have other auto names in these versions */

s32 umd9660_exec_devctl(SceIoIob *iob, const char *name, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    SceUmd9660Drive *drive;
    SceUmd9660DevctlArgs args;
    s32 val;
    s32 ret = 0;
    umd9660Assert(cmd >= 0, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x345, 0x350, 0x34F, 0x2E3, 0x2E4));
    umd9660Assert(iob != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x346, 0x351, 0x350, 0x2E4, 0x2E5));
    if (iob == NULL || cmd < 0) {
        return 0x80010016;
    }
    drive = sceUmd9660GetDrive(iob->i_unit);
    switch (cmd) {
    case 0x1F21011:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x352, 0x35D, 0x35C, 0x2F0, 0x2F1));
        umd9660Assert(outlen >= 0x10, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x353, 0x35E, 0x35D, 0x2F1, 0x2F2));
        ret = func_00003C8C(drive, outdata);
        break;
    case 0x1F20002:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x35C, 0x367, 0x366, 0x2FA, 0x2FB));
        umd9660Assert(outlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x35D, 0x368, 0x367, 0x2FB, 0x2FC));
        *(s32 *)outdata = func_0000420C();
        break;
    case 0x1E380C0:
        umd9660Assert(outlen != 0, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x369, 0x374, 0x373, 0x307, 0x308));
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x36A, 0x375, 0x374, 0x308, 0x309));
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x36B, 0x376, 0x375, 0x309, 0x30A));
        args.iob = iob;
        args.name = name;
        args.cmd = cmd;
        args.indata = indata;
        args.inlen = inlen;
        args.outlen = outlen;
        args.outdata = outdata;
        args.drive = drive;
        ret = sceKernelExtendKernelStack(0x1000, func_000013F4, &args);
        break;
    case 0x1F200A1:
        umd9660Assert(outlen != 0, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x37A, 0x385, 0x384, 0x318, 0x319));
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x37B, 0x386, 0x385, 0x319, 0x31A));
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x37C, 0x387, 0x386, 0x31A, 0x31B));
        ret = func_00003FC0(drive, outdata, indata);
        break;
    case 0x1F200A2:
        umd9660Assert(outlen != 0, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x382, 0x38D, 0x38C, 0x320, 0x321));
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x383, 0x38E, 0x38D, 0x321, 0x322));
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x384, 0x38F, 0x38E, 0x322, 0x323));
        ret = func_00004004(drive, outdata, outlen, indata);
        break;
    case 0x1E180C1:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x389, 0x394, 0x393, 0x327, 0x328));
        umd9660Assert(inlen >= 0x1C, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x38A, 0x395, 0x394, 0x328, 0x329));
        ret = func_00003818(drive, indata);
        break;
    case 0x1E38012:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x390, 0x39B, 0x39A, 0x32E, 0x32F));
        umd9660Assert(outlen >= sizeof(SceUmd9660DiscInfo), D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x391, 0x39C, 0x39B, 0x32F, 0x330));
        if (outdata == NULL || outlen < sizeof(SceUmd9660DiscInfo)) {
            return 0x80010016;
        }
        func_000022E8();
        *(SceUmd9660DiscInfo *)outdata = drive->disc;
        break;
    case 0x1E18021:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3A1, 0x3AC, 0x3AB, 0x33F, 0x340));
        umd9660Assert(inlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3A2, 0x3AD, 0x3AC, 0x340, 0x341));
        ret = func_000040C8(drive, indata, inlen);
        break;
    case 0x1E18024:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3AF, 0x3BA, 0x3B9, 0x34D, 0x34E));
        umd9660Assert(inlen >= 0x14, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3B0, 0x3BB, 0x3BA, 0x34E, 0x34F));
        ret = func_00002CE4(drive, indata, inlen);
        break;
    case 0x1F200A4:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3B6, 0x3C1, 0x3C0, 0x354, 0x355));
        umd9660Assert(outlen == 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3B7, 0x3C2, 0x3C1, 0x355, 0x356));
        if (drive == NULL || drive->umdDrive == NULL) {
            return 0x80010016;
        }
        *(s32 *)outdata = func_0000434C(drive);
        break;
    case 0x1F200A0:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3C4, 0x3CF, 0x3CE, 0x362, 0x363));
        umd9660Assert(outlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3C5, 0x3D0, 0x3CF, 0x363, 0x364));
        ret = func_00003DEC(drive, outdata, outlen);
        break;
    case 0x1F20001:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3CB, 0x3D6, 0x3D5, 0x369, 0x36A));
        umd9660Assert(outlen >= 8, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3CC, 0x3D7, 0x3D6, 0x36A, 0x36B));
        if (outdata == NULL || outlen < 8) {
            return 0x80010016;
        }
        ret = func_00004250(outdata);
        break;
    case 0x1E280DA:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3DB, 0x3E6, 0x3E5, 0x379, 0x37A));
        umd9660Assert(outlen >= 0x10, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3DC, 0x3E7, 0x3E6, 0x37A, 0x37B));
        if (outdata == NULL || outlen < 0x10) {
            return 0x80010016;
        }
        ret = func_000042A8(outdata);
        break;
    case 0x1F200A5:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3E9, 0x3F4, 0x3F3, 0x387, 0x388));
        umd9660Assert(outlen == 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3EA, 0x3F5, 0x3F4, 0x388, 0x389));
        if (outdata == NULL || outlen < 4) {
            return 0x80010016;
        }
        *(s32 *)outdata = func_000037AC(drive);
        break;
    case 0x1F20014:
        umd9660Assert(outlen != 0, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3F7, 0x402, 0x401, 0x395, 0x396));
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x3F8, 0x403, 0x402, 0x396, 0x397));
        if (outdata == NULL || outlen == 0) {
            return 0x80010016;
        }
        ret = func_00003F3C(drive, outlen, outdata);
        break;
    case 0x1E180D0:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x405, 0x410, 0x40F, 0x3A3, 0x3A4));
        umd9660Assert(outlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x406, 0x411, 0x410, 0x3A4, 0x3A5));
        ret = func_000038F0(drive, *(s32 *)outdata);
        break;
    case 0x1E280D1:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x411, 0x41C, 0x41B, 0x3AF, 0x3B0));
        umd9660Assert(outlen >= 0x18, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x412, 0x41D, 0x41C, 0x3B0, 0x3B1));
        ret = func_0000397C(drive, outdata);
        break;
    case 0x1E180D3:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x41B, 0x426, 0x425, 0x3B9, 0x3BA));
        umd9660Assert(inlen >= 0x18, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x41C, 0x427, 0x426, 0x3BA, 0x3BB));
        ret = func_00003AF8(drive, indata);
        break;
    case 0x1E280D2:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x424, 0x42F, 0x42E, 0x3C2, 0x3C3));
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x425, 0x430, 0x42F, 0x3C3, 0x3C4));
        umd9660Assert(inlen >= 8, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x426, 0x431, 0x430, 0x3C4, 0x3C5));
        umd9660Assert(outlen >= 0x1C, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x427, 0x432, 0x431, 0x3C5, 0x3C6));
        ret = func_000036C4(drive, indata, outdata);
        break;
    case 0x1F000A3:
#if FW_VERSION == 100
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x42D, 0x438, 0x437, 0x3CB, 0x3CC));
        umd9660Assert(outlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x42E, 0x439, 0x438, 0x3CC, 0x3CD));
        ret = func_00003A74(drive, *(s32 *)outdata);
#else
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x42D, 0x438, 0x437, 0x3CB, 0x3CC));
        umd9660Assert(inlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x42E, 0x439, 0x438, 0x3CC, 0x3CD));
        ret = func_00003A74(drive, *(s32 *)indata);
#endif
        break;
    case 0x1F000A6:
        val = 0x20;
        ret = func_000040C8(drive, &val, 4);
        break;
    case 0x1F00003:
        ret = func_000023E4(NULL, NULL, &iob->i_unit, 4);
        break;
    case 0x1E000D5:
        ret = func_00004064(drive);
        break;
    case 0x1E080D4:
        ret = func_00004024(drive);
        break;
    case 0x1E080D7:
        ret = func_000040E4(drive);
        break;
    case 0x1E080D8:
        ret = func_000040A4(drive);
        break;
    case 0x1E180D6:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x44D, 0x45A, 0x459, 0x3ED, 0x3EE));
        umd9660Assert(inlen >= 0x1C, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x44E, 0x45B, 0x45A, 0x3EE, 0x3EF));
        ret = func_00004358(drive, ((u32 *)indata)[3], ((u32 *)indata)[4], ((u32 *)indata)[5]);
        break;
    case 0x1E280D9:
        umd9660Assert(outdata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x464, 0x471, 0x470, 0x404, 0x405));
        umd9660Assert(outlen >= 0x10, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x465, 0x472, 0x471, 0x405, 0x406));
        ret = func_00003E54(drive, outdata);
        break;
    case 0x1E18030:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x46D, 0x47A, 0x479, 0x40D, 0x40E));
        umd9660Assert(inlen >= 0x10, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x46E, 0x47B, 0x47A, 0x40E, 0x40F));
        ret = func_00004124(drive, indata);
        break;
    case 0x1E38031:
        umd9660Assert(indata != NULL, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x476, 0x483, 0x482, 0x416, 0x417));
        umd9660Assert(inlen >= 4, D_00005AFC, "umd9660_exec_devctl", UMD9660_V(0x477, 0x484, 0x483, 0x417, 0x418));
        ret = func_000044C0(drive, *(s32 *)indata);
        break;
    case 0x1E28013:
    default:
        ret = 0x8001B000;
        break;
    }
    return ret;
}

#undef func_000022E8
#undef func_000023E4
#undef func_00003818
#undef func_000038F0
#undef func_0000397C
#undef func_00003A74
#undef func_00003AF8
#undef func_00003C8C
#undef func_00003E54
#undef func_000042A8

s32 func_00001D6C(void) {
    return 0x8001B000;
}

s32 func_00001D78(void) {
    return 0x8001B000;
}

s32 func_000013F4(SceUmd9660DevctlArgs *args) {
    s32 ret = 0x80010016;
    if (args != NULL) {
        ret = func_00002974(sceUmd9660GetDrive(args->iob->i_unit), args->outdata, args->outlen, args->indata);
    }
    return ret;
}

s32 func_00001DD0(void) {
    return 0x8001B000;
}

s32 func_00001DDC(void) {
    return 0x8001B000;
}

s32 func_00001DE8(void) {
    return 0x8001B000;
}

s32 func_00001DF4(void) {
    return 0x8001B000;
}

s32 func_00001E00(void) {
    return 0x8001B000;
}

s32 func_00001E0C(void) {
    return 0x8001B000;
}

s32 func_00001E18(void) {
    return 0x8001B000;
}

s32 func_00001E24(void) {
    return 0x8001B000;
}

SceOff umd9660_set_lseek(SceUmd9660File *file, SceOff ofs, s32 whence) {
    SceOff base;
    SceOff pos;

    umd9660Assert(file != NULL, D_00005AFC, "umd9660_set_lseek", 0x17E);
    if (file == NULL) {
        return 0x80010016;
    }
    switch (whence) {
    case 0:
        base = 0;
        pos = ofs;
        break;
    case 1:
        base = file->pos;
        pos = base + ofs;
        break;
    case 2:
        base = file->numSectors;
        pos = base + ofs;
        break;
    default:
        return 0x80010016;
    }
    if (((base + ofs) > (SceOff)file->numSectors) | (pos < 0)) {
        return 0x8001B003;
    }
    file->pos = pos;
    return pos;
}

static inline void *pspGetGp(void) {
    void *gp;
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    return gp;
}

s32 sceUmd9660Init(void) {
    s32 i;
    s32 ret;

    ret = sceKernelCreateHeap(1, 0x1000, 1, "SceUmd9660Heap");
    if (ret < 0) {
        return ret;
    }
    D_00005D90.heapId = ret;
    for (i = 0; i < 2; i++) {
#if FW_VERSION >= 102
        g_umd9660Drives[i].openCount = 0;
        g_umd9660Drives[i].unk828 = 1;
        g_umd9660Drives[i].unk824 = -1;
#else
        g_umd9660Drives[i].unk828 = 1;
        g_umd9660Drives[i].unk824 = -1;
        g_umd9660Drives[i].openCount = 0;
#endif
        g_umd9660Drives[i].umdDrive = sceUmdManGetUmdDrive(0);
        g_umd9660Drives[i].unk82C = 0;
        g_umd9660Drives[i].unk830 = 0;
        g_umd9660Drives[i].unk834 = 0;
        memset(g_umd9660Drives[i].name, 0, sizeof(g_umd9660Drives[i].name));
        sprintf(g_umd9660Drives[i].name, D_00005B34, D_00005B30, i);
        ret = sceKernelCreateSema(D_00005B4C, 0, 1, 1, NULL);
        if (ret < 0) {
            s32 j;

            for (j = 0; j < 2; j++) {
                if (g_umd9660Drives[j].semaId >= 0) {
                    sceKernelDeleteSema(g_umd9660Drives[j].semaId);
                }
            }
            sceKernelDeleteHeap(D_00005D90.heapId);
            return ret;
        }
        g_umd9660Drives[i].semaId = ret;
    }
    ret = sceKernelCreateSema(D_00005B60, 0, 1, 1, NULL);
    if (ret < 0) {
        for (i = 0; i < 2; i++) {
            if (g_umd9660Drives[i].semaId >= 0) {
                sceKernelDeleteSema(g_umd9660Drives[i].semaId);
            }
        }
        sceKernelDeleteHeap(D_00005D90.heapId);
        return ret;
    }
    D_00005D90.semaId = ret;
    for (i = 0; i < 2; i++) {
        D_00006EC0[i].open = func_000023E4;
        D_00006EC0[i].sync = func_00002694;
        D_00006EC0[i].close = func_00003ED0;
        D_00006EC0[i].gp = pspGetGp();
        D_00006EC0[i].attr = 0x80000003;
        ret = sceBLKRegister(g_umd9660Drives[i].name, 1, i, &g_umd9660Drives[i], &D_00006EC0[i]);
        if (ret != 0) {
            s32 j;

            for (j = 0; j < 2; j++) {
                if (g_umd9660Drives[j].semaId >= 0) {
                    sceKernelDeleteSema(g_umd9660Drives[j].semaId);
                }
            }
            sceKernelDeleteHeap(D_00005D90.heapId);
            return ret;
        }
    }
    for (i = 0; i < 8; i++) {
        D_00007000[i].drive = &g_umd9660Drives[0];
        D_00007000[i].state = 1;
        D_00007000[i].iob = NULL;
        D_00007000[i].mode = 0;
        D_00007000[i].size = 0;
        D_00007000[i].numSectors = 0;
        D_00007000[i].pos = 0;
        memset(D_00007000[i].devName, 0, sizeof(D_00007000[i].devName));
        memset(D_00007000[i].path, 0, sizeof(D_00007000[i].path));
    }
    return 0;
}

#if FW_VERSION <= 103
void func_000022E8(void) {
    union {
        SceUmd9660DiscInfo d;
        u32 w[9];
    } disc;
    s32 i;

    if (sceKernelDipswAll() & 0x10000) {
        disc.d.unk0 = func_000053CC();
        disc.d.unk2 = func_000053D8();
        disc.d.unk1 = func_000053E4();
        disc.d.unk6 = func_000053B4();
        disc.d.numSectors = sceUmd9660_driver_F42C0AEE();
        disc.d.maxLbn = sceUmd9660_driver_2C6C3F4C();
        disc.d.unk3 = func_000053F0();
    } else {
        u8 *info = (u8 *)sceUmdMan_driver_E192C10A();
        disc.d.unk0 = info[0x64];
        disc.d.unk2 = info[0x66];
        disc.d.unk1 = info[0x65];
        disc.d.unk3 = info[0x67];
#if FW_VERSION >= 102
        disc.d.unk6 = *(u32 *)(info + 0x6C);
        disc.d.numSectors = *(u32 *)(info + 0x74);
        disc.d.maxLbn = *(u32 *)(info + 0x70);
#else
        disc.d.unk6 = info[0x68];
        disc.d.numSectors = *(u32 *)(info + 0x70);
        disc.d.maxLbn = *(u32 *)(info + 0x6C);
#endif
    }
    for (i = 0; i < 2; i++) {
        SceUmd9660Drive *drv = sceUmd9660GetDrive(i);
        drv->disc.unk0 = disc.d.unk0;
        drv->disc.unk2 = disc.d.unk2;
        drv->disc.unk3 = disc.d.unk3;
        drv->disc.unk1 = disc.d.unk1;
        drv->disc.unk6 = disc.d.unk6;
        drv->disc.numSectors = disc.d.numSectors;
        drv->disc.maxLbn = disc.d.maxLbn;
    }
}
#else
INCLUDE_ASM("nonmatchings/umd9660_t780", func_000022E8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B4C);
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B30);
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B34);
#else
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B30);
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B34);
INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B4C);
#endif

INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005B60);

s32 func_000023E4(s32 *arg0, void *arg1, s32 *unit, s32 arg3) {
    SceUmd9660Mgr *mgr = func_000026E4();
    SceUmd9660Drive *drive;
    SceUmdDrive *umd;
    char name[0x20];
    u8 buf[0x20];
    s32 mode;
    s32 ret;
    if ((u32)*unit >= 2) {
        return 0x80010013;
    }
    mode = 2;
    if (arg0 != NULL) {
        mode = *arg0;
    }
    if (sceKernelDipswAll() & 0x10000) {
        ret = sceUmdManDVDDriveStart();
        if (ret != 0) {
            if (ret == 0x802110A0 || ret == 0x802110A1) {
                ret = 0x80210003;
            }
            return ret;
        }
        do {
            ret = sceUmdManSyncState();
            if (ret == 0) {
                break;
            }
            if (ret != 0x80211014) {
                return ret;
            }
        } while (1);
#if FW_VERSION >= 102
        drive = sceUmd9660GetDrive(*unit);
#else
        drive = sceUmd9660GetDrive(0);
#endif
        umd = sceUmdManGetUmdDrive(0);
        if (umd == NULL) {
            return 0x80010013;
        }
        drive->umdDrive = umd;
        if (func_000037AC(drive) == 0x10) {
            memset(name, 0, sizeof(name));
            sprintf(name, "%s%1d:", D_00005B30, 0);
            ret = sceUmd9660ReadPvd4DVD(name, buf);
            if (ret != 0) {
                return ret;
            }
            ret = sceUmd9660ReadRootDir4DVD(name, buf);
            if (ret != 0) {
                return ret;
            }
        }
        umd->unk28 = 0;
    } else {
        if (mode != 2) {
            ret = sceUmdManUMDDrivePreStart();
            if (ret != 0) {
                if (ret == 0x802110A0 || ret == 0x802110A1) {
                    ret = 0x80210003;
                }
                return ret;
            }
#if FW_VERSION >= 102
            drive = sceUmd9660GetDrive(*unit);
            umd = sceUmdManGetUmdDrive(*unit);
#else
            drive = sceUmd9660GetDrive(0);
            umd = sceUmdManGetUmdDrive(0);
#endif
            if (umd == NULL) {
                return 0x80010013;
            }
            drive->umdDrive = umd;
            return 0;
        }
        ret = sceUmdManUMDDriveStart();
        if (ret != 0) {
            return ret;
        }
#if FW_VERSION >= 102
        drive = sceUmd9660GetDrive(*unit);
        umd = sceUmdManGetUmdDrive(*unit);
#else
        drive = sceUmd9660GetDrive(0);
        umd = sceUmdManGetUmdDrive(0);
#endif
        if (umd == NULL) {
            return 0x80010013;
        }
        drive->umdDrive = umd;
        if (func_000037AC(drive) == 0x10) {
            mgr->unkC = 1;
            do {
                ret = sceUmdManSyncState();
                if (ret == 0) {
                    break;
                }
                if (ret != 0x80211014) {
                    return ret;
                }
            } while (1);
        } else {
            mgr->unkC = 0;
        }
        sceAtaExecSetFeaturesCmd(umd->ataDrive, 3, 1, umd->ataDrive->driveId, 0);
        sceAtaExecSetFeaturesCmd(umd->ataDrive, 3, 8, umd->ataDrive->driveId, 0);
        umd->unk28 = 0;
    }
    umd->unk2C = 0;
    umd->unk30 = 0;
    umd->unk34 = 0;
    umd->unk38 = 0;
    umd->unk3C = 0;
    ret = func_0000438C(umd);
    if (ret != 0) {
        return ret;
    }
    drive->openCount++;
    drive->umdDrive = umd;
    return 0;
}

s32 func_00002694(void) {
    s32 ret;
    for (;;) {
        ret = sceUmdManSyncState();
        if (ret == 0) {
            break;
        }
        if (ret != 0x80211014) {
            break;
        }
        sceKernelDelayThread(1);
    }
    return 0;
}

SceUmd9660Mgr *func_000026E4(void) {
    return &D_00005D90;
}

SceUmd9660Drive *sceUmd9660GetDrive(s32 unit) {
    SceUmd9660Drive *drive = NULL;
    if ((u32)unit < 2) {
        drive = &g_umd9660Drives[unit];
    }
    return drive;
}

s32 func_0000271C(s32 unit) {
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 ret;
    s32 alarm;

    if ((u32)unit >= 2) {
        return 0x80010013;
    }
    umd = g_umd9660Drives[unit].umdDrive;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdManCheckDeviceReady(umd);
        if (ret != 0) {
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
#else
    s32 ret = 0x80010013;
    if ((u32)unit < 2) {
        umd = g_umd9660Drives[unit].umdDrive;
        do {
            ret = sceUmdManCheckDeviceReady(umd);
        } while (ret == 0);
    }
    return ret;
#endif
}

s32 func_00002778(void) {
    s32 list[8];
    s32 count;
    s32 i;
    if (func_0000281C(list, &count) == 0) {
        return 0;
    }
    sceKernelWaitSema(D_00005D90.semaId, 1, NULL);
    for (i = 0; i < count; i++) {
        D_00007000[list[i]].iob = NULL;
        D_00007000[list[i]].drive = NULL;
        D_00007000[list[i]].state = 1;
    }
    sceKernelSignalSema(D_00005D90.semaId, 1);
    return 0;
}

s32 func_0000281C(s32 *list, s32 *count) {
    s32 ret = 0;
    s32 n = 0;
    s32 i;

    sceKernelWaitSema(D_00005D90.semaId, 1, NULL);
    if (D_00007000 == NULL) {
        *count = 0;
        *list = 0;
        sceKernelSignalSema(D_00005D90.semaId, 1);
        return (s32)0x80010016;
    }
    for (i = 0; i < D_00005D90.maxFiles; i++) {
        if (D_00007000[i].iob != NULL || D_00007000[i].drive != NULL) {
            list[n] = i;
            n++;
            *count = n;
            ret = (s32)0x80010016;
        }
    }
    sceKernelSignalSema(D_00005D90.semaId, 1);
    return ret;
}

SceUmd9660File *func_00002910(SceIoIob *iob) {
    s32 i;
    if (iob == NULL) {
        return NULL;
    }
    for (i = 0; i < D_00005D90.maxFiles; i++) {
        if (D_00007000[i].iob == NULL && D_00007000[i].state == 1) {
            D_00007000[i].state = 0x80;
            return &D_00007000[i];
        }
    }
    return NULL;
}

s32 func_00002974(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param)
{
    u32 addr = (u32)buf;
    s32 ok;

    if (size == 0)
        return 0x8001B003;
    ok = 0;
    if (__builtin_allegrex_ext(addr, 27, 2) == 1 && ((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1))
        ok = 1;
    if (ok != 1)
        return 0x8001B001;
    if ((addr & 3) != 0)
        return 0x8001000E;
    return func_000029FC(drive, buf, size, 1, param);
}

s32 func_000029FC(SceUmd9660Drive *drive, void *buf, SceSize size, s32 mode, SceUmdLbnParam *param) {
    s32 ret;

    if (drive == NULL || drive->umdDrive == NULL || buf == NULL || size == 0) {
        return 0x80010016;
    }
    if (mode == 1) {
        ret = func_00002AB0(drive, buf, size, param);
        if (ret != 0) {
            return ret;
        }
        ret = func_00002F24(buf, param);
    } else if (mode == 2) {
        return 0x8001B000;
    } else {
        return 0x80010016;
    }
    return ret;
}

s32 func_00002AB0(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param)
{
    u32 mode = 0;
    u32 first;

    if (drive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    if (size < param->size)
        return 0x80010069;
    first = param->byteSizeFirst;
    if (first != 0)
        mode = 1;
    if (param->byteSizeMiddle != 0)
        mode |= 2;
    if (param->byteSizeLast != 0)
        mode |= 4;
    if (mode == 3 || mode == 7) {
        if (first == 0 || (first >= 4 && (first & 3) == 0))
            return func_00002BA4(drive, param, buf, mode, 1);
        return func_00002BA4(drive, param, buf, mode, 2);
    }
    return func_00002BA4(drive, param, buf, mode, 0);
}

s32 func_00002BA4(void *a, void *b, void *c, s32 d, u32 e) {
#if FW_VERSION >= 201
    if (a == NULL || b == NULL || c == NULL || d >= 8) {
        return 0x80010016;
    }
    if (e >= 3) {
        return 0x80010016;
    }
    return func_00002C08(a, b, c, d);
#else
    s32 ret = 0x80010016;
    s32 res;
    if (a == NULL || b == NULL) {
        goto end;
    }
    if (c == NULL || d >= 8) {
        goto end;
    }
    if (e < 3) {
        res = func_00002C08(a, b, c, d);
    }
    ret = res;
end:
    return ret;
#endif
}

#if FW_VERSION <= 103
extern u8 D_00007300[];
extern u8 D_00007B00[];

typedef struct {
    u64 lbn;
    u16 lbnSize;
    u8 flagsA;
    u8 flagsB;
} UmdRead10Param;

typedef struct {
    u8 pad0[0xC];
    s32 cmd;
    s32 arg1;
    s32 arg2;
} UmdRetryReq;

s32 func_00002C08(SceUmd9660Drive *drive, SceUmdLbnParam *param, u8 *buf, s32 mode) {
    UmdRead10Param r10;
    UmdRetryReq req;
    s32 alarm;
#if FW_VERSION >= 103
    s32 retries = 0;
#endif
    SceUmdDrive *umd;
    s32 ret;

    umd = drive->umdDrive;
    if (umd == NULL || param == NULL || buf == NULL || mode >= 8) {
        return 0x80010016;
    }
    {
        u32 dip = sceKernelDipswAll();
        r10.flagsA = (u8)param->unk0 << 3;
        r10.lbn = param->lbn;
        r10.lbnSize = param->lbnSize;
        if (dip & 0x10000) {
#if FW_VERSION == 100
            r10.flagsA = 8;
#endif
            r10.flagsB = 0;
        } else {
            if (param->cmd == 1) {
                r10.flagsB = 0x20;
            } else if (param->cmd == 2) {
                r10.flagsB = 0x40;
            } else if (param->cmd == 3) {
                r10.flagsB = 0x60;
            } else {
                r10.flagsB = 0;
            }
        }
    }
    sceKernelDcacheWritebackInvalidateRange(buf, param->size);
    sceKernelDcacheWritebackInvalidateRange(D_00007300, 0x800);
    sceKernelDcacheWritebackInvalidateRange(D_00007B00, 0x800);
#if FW_VERSION >= 102
    ret = sceUmdMan_driver_1CB85F05();
    if (ret != 0) {
        return (ret != (s32)0x80210003) ? (s32)0xC0210004 : (s32)0x80210003;
    }
    alarm = sceUmdManSetAlarm(180000000);
    {
#else
    alarm = sceUmdManSetAlarm(180000000);
    if ((ret = sceUmdMan_driver_1CB85F05()) == 0) {
#endif
        for (;;) {
            ret = sceUmdExecRead10Cmd(umd, &r10, D_00007B00, param->byteSizeMiddle, buf + param->byteSizeFirst, D_00007300, mode);
            if (ret == 0) {
                break;
            }
            if ((u32)(ret - 0x80211008) < 2) {
                sceKernelDelayThread(1000);
                continue;
            }
#if FW_VERSION == 102
            if (ret == (s32)0x802110D0) {
                sceAtaDoSoftResetBit();
                func_000038F0(drive, 0x40);
                continue;
            }
#elif FW_VERSION >= 103
            if (ret == (s32)0x802110D0) {
                req.cmd = 2;
                req.arg1 = 0;
                req.arg2 = 0;
                func_00003AF8(drive, &req);
                continue;
            }
#endif
            if (ret == (s32)0x80211017 || ret == (s32)0x8001006E || ret == (s32)0xC021A004) {
#if FW_VERSION < 103
                sceAtaDoSoftResetBit();
#endif
                continue;
            }
            if (ret == (s32)0x80010001) {
                break;
            }
#if FW_VERSION >= 103
            if (ret == (s32)0x80210003) {
                break;
            }
#endif
            sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
            ret = sceAta_driver_BE07B3A7(umd->sense);
            if (ret == (s32)0x802110B2) {
#if FW_VERSION == 102
                func_000038F0(drive, 0x40);
#else
                req.cmd = 1;
                req.arg1 = 0;
                req.arg2 = 0;
                func_00003AF8(drive, &req);
#endif
                continue;
            }
            if (ret == (s32)0x80210002) {
                break;
            }
#if FW_VERSION == 100
            if (ret == (s32)0x802110D0) {
                req.cmd = 2;
                req.arg1 = 0;
                req.arg2 = 0;
                func_000038F0(drive, 0x80);
                continue;
            }
#endif
            if (ret == (s32)0xC0210004) {
                break;
            }
            if (ret == (s32)0x802110A0) {
                umd->unkC = 0x10;
                umd->unk10 = 0x20;
                ret = 0x80210003;
                break;
            }
            if (ret == (s32)0x802110A1) {
                umd->unkC = 0x20;
                umd->unk10 = 0x20;
                ret = 0x80210003;
                break;
            }
#if FW_VERSION >= 103
            if (ret == (s32)0x802110B1) {
                req.cmd = 2;
                req.arg1 = 0;
                req.arg2 = 0;
                sceAtaDoSoftResetBit();
                func_00003AF8(drive, &req);
                if (retries >= 4) {
                    sceUmdMan_driver_94A857C1();
                }
                retries++;
            }
#endif
            if (sceUmdManGetCommandTimerFlag() == 1) {
                ret = 0x8001006E;
                sceAtaDoSoftResetBit();
                break;
            }
        }
        sceUmdManCancelAlarm(alarm);
        return ret;
    }
#if FW_VERSION == 100
    return 0xC0210004;
#endif
}
#else
INCLUDE_ASM("nonmatchings/umd9660_t780", func_00002C08);
#endif

s32 func_00002F24(void *buf, SceUmdLbnParam *param)
{
    u32 mode = 0;
    u32 first;

    if (param == NULL || buf == NULL)
        return 0x80010016;
    first = param->byteSizeFirst;
    if (first != 0)
        mode = 1;
    if (param->byteSizeMiddle != 0)
        mode |= 2;
    if (param->byteSizeLast != 0)
        mode |= 4;
    if ((mode == 3 || mode == 7) && first != 0 && (first < 4 || (first & 3) != 0))
        return func_00003120(param, buf, mode);
    return func_00002FCC(param, buf, mode);
}

extern u8 D_00007300[];
extern u8 D_00007B00[];

s32 func_00002FCC(SceUmdLbnParam *param, u8 *dst, s32 mode) {
    if (param == NULL || dst == NULL || mode >= 8) {
        return 0x80010016;
    }
    switch (mode) {
    case 0:
        break;
    case 1:
        memcpy(dst, D_00007B00 + param->byteSizeFirst, param->size);
        break;
    case 2:
        sceKernelDcacheWritebackRange(dst, param->size);
        break;
    case 3:
        memcpy(dst, &D_00007B00[0x800] - param->byteSizeFirst, param->byteSizeFirst);
        break;
    case 4:
        memcpy(dst, D_00007300, param->size);
        break;
    case 5:
        memcpy(dst, &D_00007B00[0x800] - param->byteSizeFirst, param->byteSizeFirst);
        memcpy(dst + param->byteSizeFirst, D_00007300, param->byteSizeLast);
        sceKernelDcacheWritebackRange(dst, param->size);
        break;
    case 6:
        memcpy(dst + param->byteSizeMiddle, D_00007300, param->byteSizeLast);
        break;
    case 7: {
        u32 off = 0x800 - param->byteSizeFirst;
        memcpy(dst, D_00007B00 + off, param->byteSizeFirst);
        memcpy(dst + (param->byteSizeFirst + param->byteSizeMiddle), D_00007300, param->byteSizeLast);
        break;
    }
    }
    return 0;
}

s32 func_00003120(SceUmdLbnParam *param, u8 *buf, s32 mode) {
    u32 off;

    if (param == NULL || buf == NULL || mode >= 8) {
        return 0x80010016;
    }
    switch (mode) {
    case 3:
        if (param->byteSizeFirst > 4) {
            off = param->byteSizeFirst & 3;
            memmove(buf + param->byteSizeFirst, buf + (param->byteSizeFirst - off), param->byteSizeMiddle);
        } else if (param->byteSizeFirst < 4) {
            memmove(buf + param->byteSizeFirst, buf, param->byteSizeMiddle);
        }
        sceKernelDcacheWritebackRange(buf + param->byteSizeFirst, param->byteSizeMiddle);
        memcpy(buf, &D_00007B00[0x800] - param->byteSizeFirst, param->byteSizeFirst);
        sceKernelDcacheWritebackRange(buf, param->byteSizeFirst);
        break;
    case 7:
        off = 0x800 - param->byteSizeFirst;
        if (param->byteSizeFirst > 4) {
            memmove(buf + param->byteSizeFirst, buf + (param->byteSizeFirst - (param->byteSizeFirst & 3)), param->byteSizeMiddle);
        } else if (param->byteSizeFirst < 4) {
            memmove(buf + param->byteSizeFirst, buf, param->byteSizeMiddle);
        }
        sceKernelDcacheWritebackRange(buf + param->byteSizeFirst, param->byteSizeMiddle);
        memcpy(buf, D_00007B00 + off, param->byteSizeFirst);
        sceKernelDcacheWritebackRange(buf, param->byteSizeFirst);
        memcpy(buf + (param->byteSizeFirst + param->byteSizeMiddle), D_00007300, param->byteSizeLast);
        sceKernelDcacheWritebackRange(buf + (param->byteSizeFirst + param->byteSizeMiddle), param->byteSizeLast);
        break;
    }
    return 0;
}

s32 sceUmd9660InvalidateDeviceName(const char *name) {
    const char *p = name;
    s32 i;

    if (name == NULL)
        return 0x80010016;
    i = 0;
    if ((u32)strlen(name) >= 0x20)
        return 0x80010024;
    for (; i < strlen(name); i++) {
        if (!(look_ctype_table(name[i]) & 8))
            break;
        p++;
    }
    if (strncmp(D_00005B30, p, 3) != 0)
        return 0x80010013;
    return 1;
}

s32 func_00003370(SceUmd9660Drive *drive, SceUmd9660MediaInfo *info, u32 size) {
    SceUmdReadStructureCmd cmd;
    u8 buf[0x20];
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 alarm;
#endif
    s32 ret;

    if (info == NULL || size < sizeof(SceUmd9660MediaInfo)) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    cmd.len = 0x12;
    cmd.unk0 = 0;
    cmd.unkC = 0;
    cmd.unkE = 0;
    cmd.unkD = 0;
    cmd.unkB = 0;
#if FW_VERSION >= 103
    alarm = sceUmdManSetAlarm(15000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecReadUMDStructureCmd(umd, &cmd, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, (u8 *)umd + 0x28, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
#else
    while (1) {
        if (sceUmdExecReadUMDStructureCmd(umd, &cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, (u8 *)umd + 0x28, 0x12);
    }
#endif
    info->unk0 = buf[4] & 0xF;
    info->unk1 = ((s8)buf[4] >> 4) & 0xF;
    info->unk3 = buf[7];
    info->unk2 = (((s8)buf[6]) >> 4) & 1;
    info->unk18 = *(u32 *)(buf + 0x10);
    ret = sceUmdExecGetMediaInfoCmd(umd, 2, buf);
    if (ret != 0) {
#if FW_VERSION >= 103
        sceUmdMan_driver_10089E13();
#endif
        return ret;
    }
    info->unk6 = *(u16 *)buf;
    ret = sceUmdExecReadCapacityCmd(0x25, umd, 8, buf);
    if (ret != 0) {
#if FW_VERSION >= 103
        sceUmdMan_driver_10089E13();
#endif
        return ret;
    }
    info->unk20 = *(u32 *)buf;
#if FW_VERSION >= 103
    sceUmdMan_driver_10089E13();
#endif
    return 0;
}

s32 sceUmd9660GetUnitNum(const char *name) {
    s32 i = 0;
    const char *p = name;
    char buf[0x10];
    char *c;
    if (name == NULL) {
        return 0x80010016;
    }
    for (i = 0; i < strlen(name); i++) {
        if (!(look_ctype_table(name[i]) & 8)) {
            break;
        }
        p++;
    }
    if (strcmp(p, D_00005B30) != 0) {
        return 0x80010013;
    }
    c = strchr(p, ':');
    if (c == NULL) {
        return 0x80010013;
    }
    memcpy(buf, p + 3, c - ((u8 *)p)[i + 3]);
    return strtol(buf, NULL, 16);
}

s32 func_00002CE4(SceUmd9660Drive *drive, u32 *arg, SceSize size) {
    s32 ret;
    if (drive == NULL || arg == NULL || size < 0x14) {
        return 0x80010016;
    }
    ret = sceUmdMan_driver_F4AFF62D(drive->umdDrive, arg[0], arg[1], arg[2], arg[3], arg[4]);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 sceUmd9660Term(void) {
    s32 ret = func_00002778();
    s32 i;
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 2; i++) {
        sceBLKUnRegister(g_umd9660Drives[i].name, i);
        sceKernelDeleteSema(g_umd9660Drives[i].semaId);
        g_umd9660Drives[i].unk82C = 0;
        g_umd9660Drives[i].unk830 = 0;
        g_umd9660Drives[i].unk834 = 0;
    }
    D_00005D90.maxFiles = 0;
    sceKernelDeleteSema(D_00005D90.semaId);
    sceKernelDeleteHeap(D_00005D90.heapId);
    return 0;
}

s32 func_00003690(void *drive, u8 *buf, void *cmdArg) {
    struct {
        u8 unk0;
        u8 unk1;
        u16 unk2;
        u16 unk4;
    } *cmd = cmdArg;
#if FW_VERSION >= 103
    SceUmdDrive *umd = drive;
    s32 alarm;
    s32 ret;

    if (drive == NULL || cmd == NULL) {
        return 0x80010016;
    }
    memset(buf, 0, 0x3F);
    cmd->unk0 = 8;
    cmd->unk4 = 0x1C;
    cmd->unk1 = 0x1A;
    alarm = sceUmdManSetAlarm(15000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        if (sceUmdExecModSenseCmd(umd, cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    buf[0xF] = 6;
    buf[0x17] = 4;
    buf[0x1B] = 4;
    cmd->unk0 = 0x11;
    cmd->unk1 = 0;
    cmd->unk4 = 0x1C;
    alarm = sceUmdManSetAlarm(15000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        if (sceUmdExecModSelectCmd(umd, cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        ret = sceAta_driver_BE07B3A7(umd->sense);
        if (ret == (s32)0xC0210004) {
            break;
        }
        if (ret == (s32)0x802110A0) {
            umd->unkC = 0x10;
            umd->unk10 = 0x20;
            break;
        }
        if (ret == (s32)0x802110A1) {
            umd->unkC = 0x20;
            umd->unk10 = 0x20;
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
#else
    s32 ret;

    if (drive == NULL || cmd == NULL) {
        return 0x80010016;
    }
    memset(buf, 0, 0x3F);
    cmd->unk0 = 8;
    cmd->unk4 = 0x1C;
    cmd->unk1 = 0x1A;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x80211017) {
            sceAtaDoSoftResetBit();
        }
        if (sceUmdExecReqSenseCmd(drive, (u8 *)drive + 0x28, 0x12) == (s32)0x80211017) {
            sceAtaDoSoftResetBit();
        }
        sceKernelDelayThread(1000);
    }
    buf[0xF] = 6;
    buf[0x17] = 4;
    buf[0x1B] = 4;
    cmd->unk0 = 0x11;
    cmd->unk4 = 0x1C;
    cmd->unk1 = 0;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x80211017) {
            sceAtaDoSoftResetBit();
        }
        if (sceUmdExecReqSenseCmd(drive, (u8 *)drive + 0x28, 0x12) == (s32)0x80211017) {
            sceAtaDoSoftResetBit();
        }
        sceKernelDelayThread(1000);
    }
    return 0;
#endif
}

s32 func_00003818(SceUmd9660Drive *drive, SceUmd9660PrefetchArg *arg) {
    SceUmdDrive *umd;
    SceUmdPrefetchCmd cmd;
#if FW_VERSION >= 103
    s32 alarm;
    s32 ret;

    if (drive == NULL || arg == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    umd = drive->umdDrive;
    cmd.lbn = arg->lbn;
    cmd.count = arg->count;
    cmd.flags = 0;
    cmd.unkB = 0;
    if (arg->unk0 != 0) {
        cmd.flags = 4;
    }
    if (arg->unk1 != 0) {
        cmd.flags |= 1;
    }
    alarm = sceUmdManSetAlarm(10000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecPrefetch10Cmd(umd, &cmd);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        ret = sceAta_driver_BE07B3A7(umd->sense);
        if (ret == (s32)0xC0210004) {
            break;
        }
        if (ret == (s32)0x802110A0) {
            umd->unkC = 0x10;
            umd->unk10 = 0x20;
            ret = 0x80210003;
            break;
        }
        if (ret == (s32)0x802110A1) {
            umd->unkC = 0x20;
            umd->unk10 = 0x20;
            ret = 0x80210003;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return ret;
#else
    s32 ret = 0x80010016;
    if (drive == NULL || arg == NULL) {
        goto end;
    }
    ret = 0;
    if (!(sceKernelDipswAll() & 0x10000)) {
        umd = drive->umdDrive;
        cmd.lbn = arg->lbn;
        cmd.count = arg->count;
        cmd.flags = 0;
        cmd.unkB = 0;
        if (arg->unk0 != 0) {
            cmd.flags = 4;
        }
        if (arg->unk1 != 0) {
            cmd.flags |= 1;
        }
        for (;;) {
            if (sceUmdExecPrefetch10Cmd(umd, &cmd) == 0) {
                ret = 0;
                break;
            }
            sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        }
    }
end:
    return ret;
#endif
}

s32 func_000038F0(SceUmd9660Drive *drive, u32 len) {
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 ret;
    s32 alarm;

    if (drive == NULL || len == 0) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    alarm = sceUmdManSetAlarm(10000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecSetLockLengthCmd(umd, len);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return ret;
#else
    s32 ret = 0x80010016;
    if (drive == NULL || len == 0) {
        goto end;
    }
#if FW_VERSION >= 102
    if (len >= 120) {
        len = 100;
    }
    umd = drive->umdDrive;
    ret = 0;
    if (!(sceKernelDipswAll() & 0x10000)) {
        for (;;) {
            ret = sceUmdExecSetLockLengthCmd(umd, len);
            if (ret == 0) {
                break;
            }
            sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        }
    }
#else
    umd = drive->umdDrive;
    if (sceKernelDipswAll() & 0x10000) {
        ret = 0;
    } else {
        while ((ret = sceUmdExecSetLockLengthCmd(umd, len)) != 0) {
            sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        }
    }
#endif
end:
    return ret;
#endif
}

s32 func_0000397C(SceUmd9660Drive *drive, u32 *out) {
    struct {
        u16 a;
        u16 b;
        u16 len;
        u8 mode;
    } cmd;
    u8 buf[0x10];
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 alarm;
#endif

    if (drive == NULL || out == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    cmd.mode = 2;
    cmd.len = 0xA;
    umd = drive->umdDrive;
    cmd.a = 0;
    cmd.b = 0;
#if FW_VERSION >= 103
    alarm = sceUmdManSetAlarm(10000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        if (sceUmdExecReportCacheCmd(umd, &cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
#else
    for (;;) {
        if (sceUmdExecReportCacheCmd(umd, &cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
#endif
    out[0] = (buf[4] << 8) | buf[5];
    out[1] = (buf[6] << 8) | buf[7];
    out[2] = (buf[8] << 8) | buf[9];
    return 0;
}

s32 func_00003A74(SceUmd9660Drive *drive, u32 lbn) {
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 ret;
    s32 alarm;

    if (drive == NULL) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    alarm = sceUmdManSetAlarm(10000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecSeekCmd(umd, lbn, 0);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return ret;
#elif FW_VERSION >= 102
    s32 ret;
    if (drive == NULL) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    for (;;) {
        ret = sceUmdExecSeekCmd(umd, lbn, 0);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    return ret;
#else
    s32 ret = 0x80010016;
    if (drive == NULL) {
        goto end;
    }
    umd = drive->umdDrive;
    for (;;) {
        if (sceUmdExecSeekCmd(umd, lbn, 0) == 0) {
            ret = 0;
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        sceAtaDisplayReqSense(umd->sense);
    }
end:
    return ret;
#endif
}

s32 func_00003AF8(SceUmd9660Drive *drive, SceUmd9660ClearCacheArg *arg) {
    SceUmdDrive *umd;
    SceUmdClearCacheCmd cmd;
#if FW_VERSION >= 103
    s32 alarm;
    s32 ret;

    if (drive == NULL || arg == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    umd = drive->umdDrive;
    if (arg->mode >= 4) {
        return 0x80010016;
    }
    cmd.mode = arg->mode & 3;
    cmd.unk0 = arg->unk10;
    cmd.unk2 = arg->unk14;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecClearCacheInfoCmd(umd, &cmd);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        ret = sceAta_driver_BE07B3A7(umd->sense);
        if (ret == (s32)0x802110B1) {
            sceAtaDoSoftResetBit();
            sceUmdMan_driver_94A857C1();
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return ret;
#else
    s32 ret = 0x80010016;
    s32 res;
    if (drive == NULL || arg == NULL) {
        goto end;
    }
    ret = 0;
    if (!(sceKernelDipswAll() & 0x10000)) {
        umd = drive->umdDrive;
        ret = 0x80010016;
        if (arg->mode < 4) {
            cmd.mode = arg->mode & 3;
            cmd.unk0 = arg->unk10;
            cmd.unk2 = arg->unk14;
            for (;;) {
                res = sceUmdExecClearCacheInfoCmd(umd, &cmd);
                if (res == 0) {
                    break;
                }
                sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
                res = sceAta_driver_BE07B3A7(umd->sense);
                if (res == 0x80210001) {
                    sceAtaDoSoftResetBit();
                    break;
                }
            }
            ret = res;
        }
    }
end:
    return ret;
#endif
}

s32 func_000036C4(SceUmd9660Drive *drive, void *indata, void *outdata) {
    u8 unused[0x10];
    for (;;) {
        return 0x80010016;
    }
}

s32 func_000037AC(SceUmd9660Drive *drive)
{
	SceUmdDrive *umd = drive->umdDrive;
	u32 buf[4];

	if (sceKernelDipswAll() & 0x10000) {
		func_00003C8C(drive, buf);
		if (buf[2] == 0) {
			umd->unk10 = 0x10;
			return 0x10;
		}
		umd->unk10 = 0x20;
		return 0x20;
	}
	if (sceUmdIsUMD() != 0) {
		umd->unk10 = 0x10;
		return 0x10;
	}
	umd->unk10 = 0x20;
	return 0x20;
}

#if FW_VERSION <= 103
s32 func_00003C8C(SceUmd9660Drive *drive, SceUmdMechaStat *out) {
    u8 sense[0x12];
    SceUmdDrive *umd;
    u32 dipsw;
    s32 ret;
    s32 kind;

    if (drive == NULL || out == NULL) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    dipsw = sceKernelDipswAll();
#if FW_VERSION >= 103
    {
        s32 alarm = sceUmdManSetAlarm(10000000);
        sceUmdMan_driver_43AA300A();
        for (;;) {
            if (sceUmdManGetCommandTimerFlag() == 1) {
                break;
            }
            sceUmdManCheckDeviceReady(umd);
            ret = sceUmdExecReqSenseCmd(umd, sense, 0x12);
            if (ret == 0) {
                break;
            }
        }
        sceUmdManCancelAlarm(alarm);
        sceUmdMan_driver_10089E13();
    }
#else
    do {
        sceUmdManCheckDeviceReady(umd);
        ret = sceUmdExecReqSenseCmd(umd, sense, 0x12);
    } while (ret != 0);
#endif
    ret = sceAta_driver_BE07B3A7((u8 *)umd + 0x28);
    if (ret == (s32)0x80210001) {
        kind = 1;
    } else if (ret == (s32)0x802110A0) {
        kind = 2;
    } else if (ret == (s32)0x802110A1) {
        kind = 3;
    } else if (ret == (s32)0xC0210005) {
        kind = 4;
    } else {
        kind = 10;
    }
    out->f0 = 1;
    out->f4 = 1;
    out->fC = 1;
    out->f8 = 1;
    switch (kind) {
    case 2:
        out->f4 = 1;
        out->fC = 1;
        out->f0 = 1;
        break;
    case 1:
        out->f0 = 1;
        out->f4 = 1;
        if (dipsw & 0x10000) {
            out->fC = 0;
            out->f8 = 0;
        } else {
            if (umd->unk10 == 0x10) {
                out->f8 = 0;
            } else {
                out->f8 = 1;
            }
            if (*(u32 *)((u8 *)umd + 0xC) == 0x10) {
                out->fC = 1;
            } else {
                out->fC = 0;
            }
        }
        break;
    case 3:
        out->f0 = 2;
        out->f4 = 1;
        out->fC = 0;
        out->f8 = 1;
        break;
    case 4:
        out->f0 = 0x80;
        out->f4 = 1;
        if (dipsw & 0x10000) {
            out->fC = 0;
            out->f8 = 0;
        } else {
            if (umd->unk10 == 0x10) {
                out->f8 = 0;
            } else {
                out->f8 = 1;
            }
            if (*(u32 *)((u8 *)umd + 0xC) == 0x10) {
                out->fC = 1;
            } else {
                out->fC = 0;
            }
        }
        break;
    default:
        out->f0 = 0;
        out->f4 = 0;
        if (dipsw & 0x10000) {
            out->fC = 0;
            out->f8 = 0;
        } else {
            if (umd->unk10 == 0x10) {
                out->f8 = 0;
            } else {
                out->f8 = 1;
            }
            if (*(u32 *)((u8 *)umd + 0xC) == 0x10) {
                out->fC = 1;
            } else {
                out->fC = 0;
            }
        }
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umd9660_t780", func_00003C8C);
#endif

s32 func_00003E54(SceUmd9660Drive *drive, void *buf) {
    SceUmdDrive *umd;
#if FW_VERSION >= 103
    s32 alarm;

    if (drive == NULL) {
        goto bad;
    }
    umd = drive->umdDrive;
    if (umd == NULL || buf == NULL) {
bad:
        return 0x80010016;
    }
    alarm = sceUmdManSetAlarm(10000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        if (sceUmdExecMechaStatCmd(umd, 0x10, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
#else
    s32 ret;
    if (drive == NULL) {
        goto bad;
    }
    umd = drive->umdDrive;
    if (umd == NULL || buf == NULL) {
bad:
        ret = 0x80010016;
        goto end;
    }
    for (;;) {
        if (sceUmdExecMechaStatCmd(umd, 0x10, buf) == 0) {
            ret = 0;
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
end:
    return ret;
#endif
}

#if FW_VERSION >= 103
s32 func_00004350(SceUmd9660Drive *drive, u8 *buf, u32 size) {
    u8 unused[0x20];
    SceUmdReadStructureCmd cmd;
    SceUmdDrive *umd;
    s32 alarm;
    s32 ret;

    if (size < 0x800 || buf == NULL) {
        return 0x80010016;
    }
    umd = drive->umdDrive;
    cmd.len = 0x800;
    cmd.unk0 = 0;
    cmd.unkC = 0;
    cmd.unkE = 0;
    cmd.unkD = 0;
    cmd.unkB = 0;
    alarm = sceUmdManSetAlarm(15000000);
    sceUmdMan_driver_43AA300A();
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            break;
        }
        ret = sceUmdExecReadUMDStructureCmd(umd, &cmd, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return ret;
}
#endif

SceUmd9660File *func_00003ED4(void) {
    return D_00007000;
}

SceUmd9660File *func_00003EE0(s32 count, s32 *err) {
    SceUmd9660File *files;
    sceKernelWaitSema(D_00005D90.semaId, 1, NULL);
    files = func_000042A0(count, err);
    if (files == NULL) {
        sceKernelSignalSema(D_00005D90.semaId, 1);
        return NULL;
    }
    sceKernelSignalSema(D_00005D90.semaId, 1);
    return files;
}

s32 func_00003D28(SceIoIob *iob) {
    return umd9660_release_devfd(iob);
}

s32 func_00003F7C(const char *name) {
    s32 ret = 0x80010016;
    if (name != NULL) {
        ret = (strlen(name) < sizeof(g_umd9660Drives[0].name)) ? 0 : UMD9660_ENAMETOOLONG;
    }
    return ret;
}

s32 func_00003FC0(SceUmd9660Drive *drive, void *buf, SceUmdLbnParam *param) {
    if (drive == NULL || buf == NULL || param == NULL) {
        return 0x80010016;
    }
    return func_00002974(drive, buf, param->size, param);
}

s32 func_00004004(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param) {
    if (drive == NULL || buf == NULL || param == NULL) {
        return 0x80010016;
    }
    return func_00002974(drive, buf, size, param);
}

s32 func_00003DEC(SceUmd9660Drive *drive, s32 *out, u32 size) {
    SceUmdDrive *umd;
    s32 ret = 0x80010016;

    if (drive == NULL || out == NULL || size < 4) {
        return ret;
    }
    umd = drive->umdDrive;
    ret = sceUmdManGetPowerStat(umd->ataDrive->driveId);
    umd = sceUmdManGetUmdDrive(umd->ataDrive->driveId);
    *out = umd->unk4;
    return ret;
}

s32 func_000040C8(SceUmd9660Drive *drive, s32 *mode, SceSize size) {
    if (drive == NULL || mode == NULL || size < 4) {
        return 0x80010016;
    }
    return sceUmdManChangePowerMode(drive->umdDrive, *mode);
}

s32 func_00004114(char *desc) {
    s32 ret;

    if (desc == NULL)
        return 0x80010016;
    if (strncmp(desc + 1, "CD001", 5) == 0)
        ret = 0;
    else
        ret = 0x8001B005;
    return ret;
}

s32 func_00003ED0(void *arg0, void *arg1, s32 *unit) {
    g_umd9660Drives[*unit].openCount--;
    if (g_umd9660Drives[*unit].openCount == 0) {
        sceUmdManStop(*unit);
    }
    return 0;
}

s32 func_00003F3C(SceUmd9660Drive *drive, s32 arg1, void *buf) {
    if (drive == NULL || buf == NULL) {
        return 0x80010016;
    }
    return sceUmdManGetInquiry(drive->umdDrive, arg1, buf);
}

s32 func_0000420C(void) {
    if (sceKernelDipswAll() & 0x10000) {
        return sceUmd9660_driver_F42C0AEE();
    }
#if FW_VERSION == 100
    return sceUmdMan_driver_E192C10A()->unk70;
#else
    return sceUmdMan_driver_E192C10A()->unk74;
#endif
}

s32 func_00004250(SceUmdDiscInfo *info) {
    if (sceKernelDipswAll() & 0x10000) {
        info->type = func_000053B4();
        return 0;
    }
    return sceUmdManGetDiscInfo(info);
}

s32 func_000042A8(SceUmdDiscInfo *info) {
    if (sceKernelDipswAll() & 0x10000) {
        info->type = func_000053B4();
        info->unk8 = 0xF;
        return 0;
    }
    return sceUmdManGetDiscInfo4VSH(info);
}

s32 func_00004308(void) {
    return sceUmdRegisterGetUMDInfoCallBack(&func_00004250, &D_00005D80);
}

void func_00004330(void) {
    sceUmdUnRegisterGetUMDInfoCallBack();
}

s32 func_0000434C(SceUmd9660Drive *arg0) {
    return arg0->umdDrive->unkC;
}

s32 func_00004358(SceUmd9660Drive *arg0) {
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        var_v0 = sceUmdManSetReadAheadSize(arg0->umdDrive);
    }
    return var_v0;
}

s32 func_00004024(SceUmd9660Drive *arg0) {
    s32 temp_a1;
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        temp_a1 = (s32)arg0->umdDrive;
        if (temp_a1 != 0) {
            var_v1 = sceUmdManSetEnableReadAhead(temp_a1);
        }
    }
    return var_v1;
}

s32 func_00004064(SceUmd9660Drive *arg0) {
    s32 temp_a1;
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        temp_a1 = (s32)arg0->umdDrive;
        if (temp_a1 != 0) {
            var_v1 = sceUmdManSetDisableReadAhead(temp_a1);
        }
    }
    return var_v1;
}

s32 func_000040A4(SceUmd9660Drive *arg0) {
    s32 temp_a1;
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        temp_a1 = (s32)arg0->umdDrive;
        if (temp_a1 != 0) {
            var_v1 = sceUmdManSetCachedRead(temp_a1);
        }
    }
    return var_v1;
}

s32 func_000040E4(SceUmd9660Drive *arg0) {
    s32 temp_a1;
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        temp_a1 = (s32)arg0->umdDrive;
        if (temp_a1 != 0) {
            var_v1 = sceUmdManSetUnCachedRead(temp_a1);
        }
    }
    return var_v1;
}

s32 func_00004124(SceUmd9660Drive *arg0, s32 arg1) {
    s32 temp_a2;
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        temp_a2 = (s32)arg0->umdDrive;
        if (temp_a2 != 0) {
            var_v1 = sceUmdManValidateUMD(temp_a2, arg1);
        }
    }
    return var_v1;
}

s32 func_000044C0(SceUmd9660Drive *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 == NULL) || (arg0->umdDrive == 0)) {
        var_v1 = 0x80010016;
    }
    return var_v1;
}

#if FW_VERSION >= 103
s32 func_00004A60(void *dst, SceSize size) {
    void *mki = sceUmdManSPKGetMKI();

    if (dst == NULL || mki == NULL) {
        return 0x80010016;
    }
    memcpy(dst, mki, size);
    return 0;
}
#endif

SceUmd9660File *func_000042A0(s32 num, s32 *err) {
    s32 i;

    if ((u32)(num - 1) >= 8) {
        *err = 0x80010016;
        return NULL;
    }
    for (i = 0; i < 8; i++) {
        D_00007000[i].drive = g_umd9660Drives;
        D_00007000[i].state = 1;
        D_00007000[i].iob = NULL;
    }
    return D_00007000;
}

s32 umd9660_release_devfd(SceIoIob *iob) {
    s32 ret = 0;
    s32 i;
    umdifAssert(iob != NULL, "umdif.c", "umd9660_release_devfd", UMD9660_V(0x2E3, 0x2E3, 0x2F0, 0x30F, 0x30E));
    sceKernelWaitSema(D_00005D90.semaId, 1, NULL);
    if (iob == NULL) {
        sceKernelSignalSema(D_00005D90.semaId, 1);
        return 0x80010016;
    }
    for (i = 0; i < D_00005D90.maxFiles; i++) {
        ret = 0x80010002;
        if (D_00007000[i].iob == iob && D_00007000[i].state == 0x80) {
            D_00007000[i].state = 1;
            D_00007000[i].numSectors = 0;
            D_00007000[i].size = 0;
            D_00007000[i].drive = NULL;
            D_00007000[i].iob = NULL;
            sceKernelSignalSema(D_00005D90.semaId, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00005D90.semaId, 1);
    return ret;
}

s32 func_0000438C(SceUmdDrive *umd) {
    u8 buf2[0x10];
    u8 buf[0x50];
    u32 type = umd->ataDrive->unk8;
    if (type == 0xB0) {
        return 0;
    }
    if (type != 0xC0) {
        return 0x80010016;
    }
    return func_00004EE8(umd, buf, buf2);
}

s32 func_000043DC(void) {
    s32 ret;
    ret = sceKernelCreateHeap(1, 0x4000, 1, "SceUmd9660Dvd");
    if (ret < 0) {
        return ret;
    }
    D_00008310 = ret;
    g_umd9660DvdSectorBuf = sceKernelAllocHeapMemory(D_00008310, 0x800);
    if (g_umd9660DvdSectorBuf == NULL) {
        g_umd9660DvdSectorBuf = NULL;
        return 0x8001000C;
    }
    g_umd9660DvdDirBuf = sceKernelAllocHeapMemory(D_00008310, 0x800);
    if (g_umd9660DvdDirBuf == NULL) {
        g_umd9660DvdSectorBuf = NULL;
        g_umd9660DvdDirBuf = NULL;
        sceKernelFreeHeapMemory(D_00008310, g_umd9660DvdDirBuf);
        return 0x8001000C;
    }
#if FW_VERSION >= 102
    sceUmdMan_driver_77E6C03A(func_00005498, 0);
#endif
    return 0;
}

INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005BF0);

s32 sceUmd9660ReadPvd4DVD(const char *name, SceUmdLbnParam *param) {
    s32 ret;
    fordvdAssert(param != NULL, D_00005BF0, "sceUmd9660ReadPvd4DVD", UMD9660_V(0x78, 0x8C, 0x8C, 0x98, 0x9D));
    fordvdAssert(name != NULL, D_00005BF0, "sceUmd9660ReadPvd4DVD", UMD9660_V(0x79, 0x8D, 0x8D, 0x99, 0x9E));
    if (name == NULL || param == NULL) {
        return 0x80010016;
    }
    param->lbn = 0x10;
    param->unk0 = 0;
    param->cmd = 0;
    param->lbnSize = 1;
    param->size = 0x800;
    param->byteSizeFirst = 0;
    param->byteSizeMiddle = 0x800;
    param->byteSizeLast = 0;
    ret = sceIoDevctl(name, 0x1E380C0, param, sizeof(SceUmdLbnParam), g_umd9660DvdSectorBuf, 0x800);
    if (ret < 0) {
        return ret;
    }
    if (strncmp((char *)g_umd9660DvdSectorBuf + 1, D_00005C34, 5) == 0) {
        return 0;
    }
    param->lbn = 0x100;
    param->lbnSize = 1;
    param->unk0 = 0;
    param->cmd = 0;
    param->size = 0x800;
    param->byteSizeMiddle = 0x800;
    param->byteSizeFirst = 0;
    param->byteSizeLast = 0;
    ret = sceIoDevctl(name, 0x1E380C0, param, sizeof(SceUmdLbnParam), g_umd9660DvdSectorBuf, 0x800);
    if (ret < 0) {
        return ret;
    }
    strncmp((char *)g_umd9660DvdSectorBuf + 1, D_00005C34, 5);
    return 0;
}

INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005C14);

INCLUDE_RODATA("nonmatchings/umd9660_t780", D_00005C34);

s32 sceUmd9660ReadRootDir4DVD(const char *name, SceUmdLbnParam *param) {
    s32 ret;
    fordvdAssert(param != NULL, D_00005BF0, "sceUmd9660ReadRootDir4DVD", UMD9660_V(0xDC, 0xF0, 0xF0, 0xFC, 0x101));
    fordvdAssert(name != NULL, D_00005BF0, "sceUmd9660ReadRootDir4DVD", UMD9660_V(0xDD, 0xF1, 0xF1, 0xFD, 0x102));
    if (name == NULL || param == NULL) {
        return 0x80010016;
    }
    param->unk0 = 0;
    param->cmd = 0;
    param->lbn = g_umd9660DvdSectorBuf[0x9E] | (g_umd9660DvdSectorBuf[0x9F] << 8) | (g_umd9660DvdSectorBuf[0xA0] << 16) | (g_umd9660DvdSectorBuf[0xA1] << 24);
    param->lbnSize = 1;
    param->size = 0x800;
    param->byteSizeMiddle = 0x800;
    param->byteSizeFirst = 0;
    param->byteSizeLast = 0;
    ret = sceIoDevctl(name, 0x1E380C0, param, sizeof(SceUmdLbnParam), g_umd9660DvdDirBuf, 0x800);
    if (ret < 0) {
        return ret;
    }
    ret = func_00004C88();
    if (ret != 0) {
        return ret;
    }
    func_00004DDC();
    ret = dvd_get_controlimg_lbn(name);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

extern u8 *D_00008300; /* DVD structure buffer (0x800 bytes) */

/* 24-bit big-endian sector number of the DVD physical format information */
static inline u32 dvdGetSector(const u8 *p, s32 ofs) {
    return ((p[ofs] << 16) | (p[ofs + 1] << 8) | p[ofs + 2]) & 0xFFFFFF;
}

s32 dvd_get_controlimg_lbn(const char *name) {
    SceUmdLbnParam param;
    char fname[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    u32 v;
    u32 psn;
    u32 start;
    u32 sector;
    s32 ret;

    fordvdAssert(name != NULL, D_00005BF0, "dvd_get_controlimg_lbn", UMD9660_V(0x132, 326, 326, 0x132, 0x132));
    if (name == NULL) {
        return 0;
    }
    for (;;) {
        rec = g_umd9660DvdDirBuf + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(fname, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        fname[len] = '\0';
        if (strncmp(fname, "CONT_L0.IMG;1", len) == 0 || strncmp(fname, "CONT_L0.IMG", len) == 0) {
            param.byteSizeLast = 0;
            param.byteSizeFirst = 0;
            param.size = 0x20;
            param.lbn = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            param.lbnSize = 1;
            param.byteSizeLast = 0x20;
            param.byteSizeMiddle = 0;
            D_00008300 = sceKernelAllocHeapMemory(D_00008310, 0x800);
            if (D_00008300 == NULL) {
                D_00008300 = NULL;
                return 0x8001000C;
            }
            ret = sceIoDevctl(name, 0x1E380C0, &param, sizeof(param), D_00008300, param.size);
            if (ret != 0) {
                sceKernelFreeHeapMemory(D_00008310, D_00008300);
                D_00008300 = NULL;
                return ret;
            }
            D_00008340.bookType = D_00008300[0] & 0xF;
            D_00008340.partVersion = D_00008300[0] >> 4;
            D_00008340.trackPath = (D_00008300[2] >> 4) & 1;
            D_00008340.numLayers = (D_00008300[2] >> 5) & 3;
            D_00008340.density = D_00008300[3];
            v = (D_00008300[0x12] << 8) | D_00008300[0x11];
            if (v == 0) {
                D_00008340.regions = 0;
            } else {
#if FW_VERSION >= 102
                if (v & 1) {
                    D_00008340.regions |= 0x1010;
                }
                if (v & 2) {
                    D_00008340.regions |= 0x4020;
                }
                if (v & 4) {
                    D_00008340.regions |= 0x2040;
                }
#else
                if (v & 1) {
                    D_00008340.regions |= 0x10;
                }
                if (v & 2) {
                    D_00008340.regions |= 0x20;
                }
                if (v & 4) {
                    D_00008340.regions |= 0x40;
                }
#endif
                if (v & 8) {
                    D_00008340.regions |= 0x80;
                }
            }
            if (D_00008340.numLayers != 0) {
                if (D_00008340.trackPath != 0) {
                    sector = dvdGetSector(D_00008300, 0xD);
                    start = dvdGetSector(D_00008300, 9);
                    psn = ~sector & 0xFFFFFF;
                    D_00008340.layer0End = sector - 0x30000;
                    D_00008340.lastSector = D_00008340.layer0End + (start - psn) - 1;
                } else {
                    sector = dvdGetSector(D_00008300, 9);
                    D_00008340.layer0End = sector - 0x30000;
                    sector = ~sector & 0xFFFFFF;
                    D_00008340.lastSector = D_00008340.layer0End - sector - 1;
                }
            } else {
                psn = dvdGetSector(D_00008300, 9);
                D_00008340.layer0End = psn - 0x30000;
                D_00008340.lastSector = D_00008340.layer0End;
            }
            sceKernelFreeHeapMemory(D_00008310, D_00008300);
            return 0;
        }
        off += rec[0];
    }
}

s32 func_00004C88(void) {
    char name[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    for (;;) {
        rec = g_umd9660DvdDirBuf + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(name, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        name[len] = '\0';
        if (strncmp(name, "USER_L0.IMG;1", len) == 0 || strncmp(name, "USER_L0.IMG", len) == 0) {
            D_000083C0 = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            return 0;
        }
        off += rec[0];
    }
}

s32 func_00004DDC(void) {
    char name[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    for (;;) {
        rec = g_umd9660DvdDirBuf + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(name, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        name[len] = '\0';
        if (strncmp(name, "USER_L1.IMG;1", len) == 0 || strncmp(name, "USER_L1.IMG", len) == 0) {
            D_000083D0 = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            return 0;
        }
        off += rec[0];
    }
}

s32 func_00004EE8(SceUmdDrive *umd, u8 *buf, void *buf2) {
    struct {
        u8 unk0;
        u8 unk1;
        u16 unk2;
        u16 unk4;
    } *cmd = buf2;
    s32 len;

    fordvdAssert(cmd != NULL, D_00005BF0, "sceUmd9660SetModePage4DVD", UMD9660_V(0x24E, 613, 613, 0x24E, 0x24E));
    fordvdAssert(umd != NULL, D_00005BF0, "sceUmd9660SetModePage4DVD", UMD9660_V(0x24F, 614, 614, 0x24F, 0x24F));
    fordvdAssert(buf != NULL, D_00005BF0, "sceUmd9660SetModePage4DVD", UMD9660_V(0x250, 615, 615, 0x250, 0x250));
    if (cmd == NULL || umd == NULL || buf == NULL) {
        return 0x80010016;
    }
    len = 8;
    cmd->unk4 = len;
    cmd->unk0 = len;
    cmd->unk1 = 0x1A;
    for (;;) {
        if (sceUmdExecModSenseCmd(umd, cmd, buf) == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, (u8 *)umd + 0x28, 0x12);
        sceAtaDisplayReqSense((u8 *)umd + 0x28);
    }
    cmd->unk0 = 8;
    len = (buf[1] | (buf[0] << 8)) + 4;
    cmd->unk1 = 0x5A;
    cmd->unk4 = len;
    for (;;) {
        if (sceUmdExecModSenseCmd(umd, cmd, buf) == 0) {
            return 0;
        }
        sceUmdExecReqSenseCmd(umd, (u8 *)umd + 0x28, 0x12);
        sceAtaDisplayReqSense((u8 *)umd + 0x28);
    }
}

s32 sceUmd9660_driver_DB1AC979(SceUmd9660Drive *drive) {
    SceUmdDrive *umd = drive->umdDrive;
    SceUmdCdSpeedCmd cmd;
    SceUID alarm;
    s32 ret;
    if (drive == NULL) {
        return 0x80010016;
    }
    cmd.unk1 = 1;
    cmd.unk0 = 0;
    cmd.readSpeed = 0x32C8;
    cmd.writeSpeed = 0x32C8;
    alarm = sceUmdManSetAlarm(60000000);
    for (;;) {
        ret = sceUmdExecSetCDSpeedCmd(umd, &cmd);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(umd, umd->sense, 0x12);
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}

s32 func_00004FE4(void) {
    s32 ret;
#if FW_VERSION >= 102
    sceUmdMan_driver_A869CAB3();
#endif
    if (g_umd9660DvdSectorBuf != NULL) {
        sceKernelFreeHeapMemory(D_00008310, g_umd9660DvdSectorBuf);
        g_umd9660DvdSectorBuf = NULL;
    }
    if (g_umd9660DvdDirBuf != NULL) {
        ret = sceKernelFreeHeapMemory(D_00008310, g_umd9660DvdDirBuf);
        if (ret < 0) {
            return ret;
        }
        g_umd9660DvdDirBuf = NULL;
    }
    return sceKernelDeleteHeap(D_00008310);
}

s32 func_000053B4(void) {
    return D_00008340.regions;
}

s32 sceUmd9660_driver_F42C0AEE(void) {
    return D_00008340.lastSector;
}

u8 func_000053CC(void) {
    return D_00008340.bookType;
}

u8 func_000053D8(void) {
    return D_00008340.trackPath;
}

u8 func_000053E4(void) {
    return D_00008340.partVersion;
}

u8 func_000053F0(void) {
    return D_00008340.density;
}

s32 sceUmd9660_driver_2C6C3F4C(void) {
    return D_00008340.layer0End;
}

s32 sceUmd9660_driver_C7CD9CE8(void) {
    return D_000083D0;
}

s32 sceUmd9660_driver_44EF600C(void) {
    return D_000083C0;
}

u32 func_00005420(u32 lbn) {
    s32 off;

    if ((u32)D_00008340.layer0End < lbn) {
        off = lbn - D_00008340.layer0End - 1;
        return D_000083D0 + off;
    }
    return D_000083C0 + lbn;
}

#if FW_VERSION >= 102
s32 func_00005498(void) {
    SceUmdLbnParam param;

    return sceUmd9660ReadPvd4DVD("umd0:", &param);
}
#endif
#endif
