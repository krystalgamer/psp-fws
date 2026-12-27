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

#if FW_VERSION < 330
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

INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000007E0);

#if FW_VERSION >= 350
s32 func_000007F8(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION < 300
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

INCLUDE_ASM("nonmatchings/lflash_fatfmt", func_000009A8);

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
