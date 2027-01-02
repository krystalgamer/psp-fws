/* cflags[102,103,150,152]: -O2 -fno-builtin */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
#include "common.h"
#include "lflash_fatfmt_decls.h"

#if FW_VERSION == 340
void func_00000000_v340(void) {

}
#endif

#if FW_VERSION == 330
void func_00000000_v330(void) {

}
#endif

#if FW_VERSION < 201
void func_00000000(void) {
    D_00001AF0 = 0;
    bzero(D_00001B20, 0x44);
    D_00001AE0 = 4;
    D_00001AF4 = 0;
    D_00001AF6 = 0;
    D_00001AF8 = 0;
    D_00001AFA = 0;
    D_00001AFC = 0;
    D_00001AFE = 0;
    D_00001B00 = 0;
    D_00001B02 = 0;
    D_00001B04 = 0;
    D_00001B06 = 0;
    D_00001B08 = 0;
    D_00001B64 = 0;
    bzero(D_00001B68, 0xB);
    bzero(D_00001B74, 8);
    D_00001AE4 = 1;
    D_00001B0C = 0;
    D_00001B10 = 0;
    D_00001B14 = 0;
    D_00001B18 = 0;
    D_00001B1C = NULL;
}

s32 func_000000EC(s32 fd, s32 blkno, s32 nblk) {
    s64 pos = (s32)(blkno << D_00001BBC);
    s32 len = nblk << D_00001BBC;
    s64 r;
    s32 w;

    if (D_00001AF0)
        Kprintf("%s: blkno=0x%08x nblk=0x%08x\n", "write_sector", blkno, nblk);
    r = sceIoLseek(fd, pos, 0);
    if (pos != r) {
        Kprintf("-> seek error (blkno=%d) (r=%d)\n", blkno, (s32)r);
        return -1;
    }
    w = sceIoWrite(fd, D_00001B1C, len);
    if (len != w) {
        Kprintf("-> write error (blkno=%d,nblk=%d) (r=%d)\n", blkno, nblk, w);
        return -1;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_00000000);

INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000000EC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_0000130C);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001310);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001330);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001348);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001360);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001848);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_0000138C);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013A4);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013B4);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013BC);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013C4);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013D8);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013E8);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_000013F8);

INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_00000188);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_0000020C);
#endif

#if FW_VERSION < 201
s32 func_00000204(s32 fd) {
    s32 root_sectors;
    u32 max_clusters;
    s32 fat_type;
    s32 fat_bytes;
    s32 total_fat_sectors;
    s32 data_clusters;
    s32 fat_start;
    s32 root_start;
    FatBPB *bpb;
    FatExtBPB *ext;
    s32 rem;
    s32 off;
    s32 n;
    s32 f;

    root_sectors = (D_00001AFC * 32) / D_00001AF4;
    max_clusters = (D_00001B0C - D_00001AF8 - root_sectors + D_00001AF6 - 1) / D_00001AF6;
    fat_type = 0xFFF;
    for (;;) {
        switch (fat_type) {
        case 0xFFF:
            fat_bytes = ((s32)(max_clusters * 3 + 1)) / 2;
            break;
        case 0xFFFF:
            fat_bytes = max_clusters * 2;
            break;
        case 0xFFFFFFF:
            fat_bytes = max_clusters * 4;
            break;
        default:
            Kprintf("-> internal error\n");
            return -1;
        }
        D_00001B02 = (((u32)fat_bytes + D_00001B10 - 1) / D_00001B10) * D_00001AF6;
        total_fat_sectors = D_00001B02 * D_00001AFA;
        data_clusters = (D_00001B0C - (D_00001AF8 + total_fat_sectors + root_sectors)) / D_00001AF6;
        if (data_clusters < 0xFF5) {
            if (fat_type == 0xFFF)
                break;
        } else if (data_clusters <= 0xFFF4) {
            if (fat_type == 0xFFFF)
                break;
        } else {
            if (fat_type == 0xFFFFFFF)
                break;
        }
        if (fat_type == 0xFFF) {
            fat_type = 0xFFFF;
        } else if (fat_type == 0xFFFF) {
            fat_type = 0xFFFFFFF;
        } else {
            Kprintf("-> internal error\n");
            return -1;
        }
    }
    fat_start = D_00001AF8;
    root_start = fat_start + total_fat_sectors;
    Kprintf(".");
    bzero(D_00001B1C, D_00001B10);
    bpb = (FatBPB *)D_00001B1C;
    bpb->jmp[0] = 0xEB;
    bpb->jmp[1] = 0x00;
    bpb->jmp[2] = 0x90;
    bcopy("FATFMT-0", bpb->oem, 8);
    bpb->bytesPerSec = D_00001AF4;
    bpb->secPerClus = D_00001AF6;
    bpb->rsvdSecCnt = D_00001AF8;
    bpb->numFats = D_00001AFA;
    bpb->rootEntCnt = D_00001AFC;
    bpb->totSec16 = D_00001AFE;
    bpb->media = D_00001B00;
    bpb->fatSz16 = D_00001B02;
    bpb->secPerTrk = D_00001B04;
    bpb->numHeads = D_00001B06;
    if (fat_type == 0xFFF) {
        if (D_00001B08 > 0xFFFF) {
            Kprintf("-> invalid hiddens (%d) for FAT12\n", D_00001B08);
            return -1;
        }
        bpb->hidd.hiddSec16 = D_00001B08;
        bpb->totSec32 = D_00001AE0;
        ext = (FatExtBPB *)((FatBPB *)D_00001B1C + 1);
        bcopy("FAT12   ", ext->filSysType, 8);
    } else if (fat_type == 0xFFFF) {
        bpb->hidd.hiddSec32 = D_00001B08;
        bpb->totSec32 = D_00001AE0;
        ext = (FatExtBPB *)((FatBPB *)D_00001B1C + 1);
        bcopy("FAT16   ", ext->filSysType, 8);
    } else {
        Kprintf("-> FAT32 is not yet supported\n");
        return -1;
    }
    ext->drvNum = 0x80;
    ext->bootSig = 0x29;
    ext->volId = D_00001B64;
    bcopy(D_00001B68, ext->volLab, 11);
    {
        u8 *sig = (u8 *)D_00001B1C + D_00001AF4;
        sig[-2] = 0x55;
        sig[-1] = 0xAA;
    }
    Kprintf(".");
    if (func_000000EC(fd, 0, D_00001AE4 ? D_00001AF6 : 1) < 0)
        return -1;
    Kprintf(".");
    for (rem = D_00001B02, off = 0; rem > 0; rem -= n, off += n) {
        n = rem;
        if (D_00001AF6 < rem)
            n = D_00001AF6;
        bzero(D_00001B1C, D_00001B10);
        if (off == 0) {
            ((u8 *)D_00001B1C)[0] = D_00001B00;
            ((u8 *)D_00001B1C)[1] = ((u8 *)D_00001B1C)[2] = 0xFF;
            if (fat_type == 0xFFFF) {
                ((u8 *)D_00001B1C)[3] = 0xFF;
            } else if (fat_type == 0xFFFFFFF) {
                ((u8 *)D_00001B1C)[3] = ((u8 *)D_00001B1C)[7] = 0x0F;
                ((u8 *)D_00001B1C)[4] = ((u8 *)D_00001B1C)[5] = ((u8 *)D_00001B1C)[6] = 0xFF;
            }
        }
        for (f = 0; f < D_00001AFA; f++) {
            if (func_000000EC(fd, fat_start + D_00001B02 * f + off, n) < 0)
                return -1;
        }
    }
    Kprintf(".");
    bzero(D_00001B1C, D_00001B10);
    for (rem = root_sectors; rem > 0; rem -= n) {
        n = rem;
        if (D_00001AF6 < rem)
            n = D_00001AF6;
        if (func_000000EC(fd, root_start, n) < 0)
            return -1;
    }
    Kprintf(".\n");
    return 0;
}
#elif FW_VERSION < 330
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_00000204);
#endif

#if FW_VERSION < 201
s32 func_000007B0(u32 val) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if ((1U << i) == val)
            return i;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000007B0);
#endif

#if FW_VERSION < 201
s32 func_000007E0(const char *str, s32 *out) {
    const char *s = str;
    s32 base = 10;
    s32 neg = 0;
    s32 val;

    while (*s == '-') {
        neg ^= 1;
        s++;
    }
    if (*s == '0' && s[1] != '\0') {
        base = 8;
        s++;
        if (*s == 'x') {
            s++;
            base = 16;
        }
    }
    if (*s == '\0')
        goto err;
    val = 0;
    while (*s != '\0') {
        s32 d;
        if (*s >= '0' && *s <= '9')
            d = *s - '0';
        else if (*s >= 'a' && *s <= 'f')
            d = *s - 'a' + 10;
        else
            goto err;
        if (d >= base)
            goto err;
        val = val * base + d;
        s++;
    }
    if (neg)
        val = -val;
    *out = val;
    return 0;
err:
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000007E0);
#endif

#if FW_VERSION >= 350
s32 func_000007F8(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001724);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001728);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001734);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001740);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001744);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001764);

INCLUDE_RODATA("nonmatchings/lflash_fatfmt", D_00001770);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000008D0);
#endif

#if FW_VERSION < 300
s32 func_000008D0(void) {
    Kprintf("Usage: fatfmt [<option>]... <blkdev>\n");
    Kprintf("  <option>:\n");
    Kprintf("    -debug  display debug info\n");
    Kprintf("    -c <N>  sector/cluster\n");
    Kprintf("    -r <N>  reserved_sector\n");
    Kprintf("    -n <N>  number of fats\n");
    Kprintf("    -e <N>  rootdir entries\n");
    Kprintf("    -m <N>  media\n");
    Kprintf("    -u <N>  sector/track\n");
    Kprintf("    -h <N>  heads\n");
    Kprintf("    -o <N>  hiddens\n");
    Kprintf("    -I <N>  volume ID\n");
    Kprintf("    -L <S>  volume label\n");
    Kprintf("    -O <S>  OEM name\n");
    Kprintf("    -s <N>  file system size\n");
    Kprintf("    -[no]cluster_align     set/reset cluster alignment\n");
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_000009A8(s32 argc, char **argv) {
    s32 unused[4];
    s32 v;
    s32 retry;
    s32 fd;
    s32 r;
    s32 intr;
    s32 vpl;

    retry = 0;
    func_00000000();
    argc--;
    argv++;
    while (argc > 0 && (*argv)[0] == '-') {
        if (strcmp("-debug", *argv) == 0) {
            D_00001AF0++;
        } else if (strcmp("-c", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001AF6 = v;
        } else if (strcmp("-r", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001AF8 = v;
        } else if (strcmp("-n", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001AFA = v;
        } else if (strcmp("-e", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001AFC = v;
        } else if (strcmp("-m", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B00 = v;
        } else if (strcmp("-u", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B04 = v;
        } else if (strcmp("-h", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B06 = v;
        } else if (strcmp("-o", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B08 = v;
        } else if (strcmp("-I", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B64 = v;
        } else if (strcmp("-L", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0)
                return func_000008D0();
            {
                char *s = *argv;
                if ((u32)(v = strlen(s)) > 11)
                    v = 11;
                bcopy(s, D_00001B68, v);
            }
        } else if (strcmp("-O", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0)
                return func_000008D0();
            {
                char *s = *argv;
                if ((u32)(v = strlen(s)) > 8)
                    v = 8;
                bcopy(s, D_00001B74, v);
            }
        } else if (strcmp("-s", *argv) == 0) {
            argc--;
            argv++;
            if (argc <= 0 || func_000007E0(*argv, &v) != 0)
                return func_000008D0();
            D_00001B0C = v;
        } else if (strcmp("-cluster_align", *argv) == 0) {
            D_00001AE4 = 1;
        } else if (strcmp("-nocluster_align", *argv) == 0) {
            D_00001AE4 = 0;
        } else {
            return func_000008D0();
        }
        argc--;
        argv++;
    }
    if (argc != 1)
        return func_000008D0();

    Kprintf(".");
    Kprintf(".");
retry_open:
    fd = sceIoOpen(*argv, 0x803, 0);
    if (fd < 0) {
        if (fd == (s32)0x80020321) {
            if (retry++ < 10) {
                Kprintf(".");
                sceKernelDelayThread(500000);
                goto retry_open;
            }
        }
        Kprintf("open(%s) -> %d\n", *argv, fd);
        return 1;
    }
    Kprintf("\n");
    r = sceIoIoctl(fd, 0x3D001, NULL, 0, D_00001B20, 0x44);
    if (r < 0) {
        Kprintf("-> ioctl(PARAM) -> %d\n", r);
        goto close_err;
    }
    {
        #define param ((LflashParam *)D_00001B20)
        if (param->blockSize != (1U << param->blockShift) || param->blockShift < 9 || param->blockShift > 12) {
            Kprintf("-> invalid bsize/bshift (%d/%d)\n", param->blockSize, param->blockShift);
            goto close_err;
        }
        D_00001AF4 = param->blockSize;
        if (D_00001AF6 == 0)
            D_00001AF6 = 32;
        D_00001B14 = func_000007B0(D_00001AF6);
        if (D_00001B14 >= 8) {
            Kprintf("-> invalid sector_per_cluster (%d)\n", D_00001AF6);
            goto close_err;
        }
        D_00001B18 = (1U << D_00001B14) - 1;
        D_00001B10 = D_00001AF6 * D_00001AF4;
        if (D_00001AF8 == 0)
            D_00001AF8 = 1;
        if (D_00001AF8 == 0) {
            Kprintf("-> invalid reserved sector (%d)\n", D_00001AF8);
            goto close_err;
        }
        if (D_00001AE4)
            D_00001AF8 = (D_00001AF8 + D_00001B18) & ~D_00001B18;
        if (D_00001AFA == 0)
            D_00001AFA = 2;
        if (D_00001AFA < 2) {
            Kprintf("-> invalid fats (%d)\n", D_00001AFA);
            goto close_err;
        }
        if (D_00001AFC == 0)
            D_00001AFC = 512;
        if (D_00001AFC == 0) {
            Kprintf("-> invalid rootdir entries (%d)\n", D_00001AFC);
            goto close_err;
        }
        if (D_00001AE4) {
            v = (((D_00001AFC * 32) >> param->blockShift) + D_00001B18) & ~D_00001B18;
            D_00001AFC = (v << param->blockShift) >> 5;
        }
        if (D_00001B0C == 0) {
            D_00001B0C = param->totalBlocks;
        } else if (D_00001B0C < (u32)(D_00001AF6 * 5) || D_00001B0C > param->totalBlocks) {
            Kprintf("-> invalid blocks (%d)\n", D_00001B0C);
            goto close_err;
        }
        {
            u32 blks = D_00001B0C;
            if (blks <= 0xFFFF)
                D_00001AFE = blks;
            else
                D_00001AE0 = blks;
        }
        if (D_00001B00 == 0)
            D_00001B00 = 0xF8;
        if (D_00001B00 != 0xF0 && D_00001B00 < 0xF8) {
            Kprintf("-> invalid media (0x%x)\n", D_00001B00);
            goto close_err;
        }
        if (D_00001B04 == 0)
            D_00001B04 = 32;
        if (D_00001B06 == 0)
            D_00001B06 = 64;
        if (D_00001B08 == 0) {
            if (sceIoIoctl(fd, 0x554D5302, NULL, 0, &D_00001B08, 4) != 0)
                D_00001B08 = 0;
        }
        if (D_00001B64 == 0)
            D_00001B64 = 0;
        if (D_00001B68[0] == 0)
            bcopy("NO NAME", D_00001B68, 11);
        for (v = 0; (u32)v < 11; v++) {
            if (D_00001B68[v] == 0) {
                for (; (u32)v < 11; v++)
                    D_00001B68[v] = ' ';
            }
        }
        if (D_00001B74[0] == 0)
            bcopy("FATFMT-0", D_00001B74, 8);
        for (v = 0; (u32)v < 8; v++) {
            if (D_00001B74[v] == 0) {
                for (; (u32)v < 8; v++)
                    D_00001B74[v] = ' ';
            }
        }
        intr = sceKernelCpuSuspendIntr();
        vpl = sceKernelCreateVpl("SceLflashFatFmt", 1, 0x101, D_00001B10 * 2, NULL);
        D_00001B1C = NULL;
        if (vpl > 0) {
            if (sceKernelTryAllocateVpl(vpl, D_00001B10, &D_00001B1C) < 0)
                D_00001B1C = NULL;
        }
        sceKernelCpuResumeIntr(intr);
        if (D_00001B1C != NULL) {
            func_00000204(fd);
            intr = sceKernelCpuSuspendIntr();
            sceKernelDeleteVpl(vpl);
            sceKernelCpuResumeIntr(intr);
        } else {
            Kprintf("AllocSysMemory failed\n");
        }
    }
close_err:
    sceIoClose(fd);
    return 1;
}
#undef param
#else
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000009A8);
#endif

#if FW_VERSION < 201
s32 func_0000131C(char *str, char **argv, s32 maxArgs) {
    char *saveptr;
    s32 n = 0;

    while (n <= maxArgs) {
        argv[n] = strtok_r(str, " \t", &saveptr);
        str = NULL;
        if (argv[n] == NULL)
            break;
        n++;
    }
    if (n > maxArgs) {
        puts("Too man args");
        return 0;
    }
    return n;
}

s32 func_00001408(char *cmdline) {
    char *argv[32];
    s32 argc;

    argv[0] = "fatfmt";
    argc = func_0000131C(cmdline, &argv[1], 31) + 1;
    return sceLflashFatfmtStartFatfmt(argc, argv);
}

s32 sceLflashFatfmtStartFatfmt(s32 argc, char **argv) {
    return (s32)func_000009A8(argc, argv);
}
#else
#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_0000131C);

INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_00001408);
#endif

void sceLflashFatfmtStartFatfmt(void) {
    func_000009A8();
}
#endif

s32 module_start(void) {
    return 0;
}
