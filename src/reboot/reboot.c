/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[150,151]: -O2 -frename-registers -mext -fno-builtin -mno-split-addresses -g */ /* -fno-builtin: func_00000AF4 passes the key to a real strcmp call, as in loadexec */
/* -mext (1.50, 1.51): func_000011B4 has compiler-generated ext for the flag tests (ext $t8,$t1,3,1), as prnt has.
   -g (1.50, 1.51): func_00000784 clears a global right before a jal whose delay slot is a nop; only the block label
   that -g keeps stops the store from filling it. */
/* cflags[100]: -O2 -mno-split-addresses */
#include "common.h"
#include "k1.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
s32 FlashInitialize(void) {
#else
static inline s32 FlashInitialize(void) {
#endif
    if (func_00006FA4(0) < 0) {
        Kprintf("flash.c:%s:sceBootLfatfsMount failed\n", "FlashInitialize");
        return 0x80020001;
    }
    return 0;
}

typedef struct BootLoadFile {
    const char *path;
    u32 buf;
    s32 size;
} BootLoadFile;

extern s32 D_00017120;
extern u32 D_00016DE0;
s32 func_000070A4(const char *path);
s32 func_000072BC(u32 buf, s32 size);

s32 sceKernelBootLoadFileFlash(BootLoadFile *info) {
    s32 ret;
    s32 total = 0;
    s32 chunk = 0x8000;
    s32 n;

    if (D_00017120 == 0) {
        D_00017120 = 1;
        ret = FlashInitialize();
        if (ret < 0) {
            Kprintf("flash.c:%s:flash initialize failed: 0x%08x\n", "sceKernelBootLoadFileFlash", ret);
            return ret;
        }
    }
    ret = func_000070A4(info->path);
    if (ret < 0) {
        Kprintf("flash.c:%s:sceBootLfatOpen failed 0x%08x [%s]\n", "sceKernelBootLoadFileFlash", ret, info->path);
        info->size = 0;
        return ret;
    }
    D_00016DE0 = ((D_00016DE0 + 0x3F) >> 6) << 6;
    info->buf = D_00016DE0;
    do {
        n = func_000072BC(D_00016DE0, chunk);
        total += n;
        D_00016DE0 += n;
    } while (n >= chunk);
    info->size = total;
    ret = func_0000725C();
    if (ret < 0) {
        Kprintf("flash.c:%s:sceBootLfatClose failed 0x%08x\n", "sceKernelBootLoadFileFlash", ret);
        return ret;
    }
    return 0;
}

#if FW_VERSION >= 150
s32 func_0000015C(void) {
    return FlashInitialize();
}
#endif

/* module to load */
typedef struct RebootEntry {
    u32 nameOffset;
    u8 *buf;
    u32 size;
    void *loadAddr;
    u32 unk10;
    u32 unk14;
    u32 unk18[2];
} RebootEntry;

typedef struct RebootParam {
    void *memBase;
    u32 memSize;
    u32 nLoad;
    u32 count;          /* 0x0C */
    RebootEntry *list;  /* 0x10 */
    u32 unk14;          /* 0x14 */
    u32 unk18;
    u32 unk1C;
    unsigned long unk20;
    u32 unk24[2];
    u32 unk2C;          /* 0x2C */
    u32 unk30;
    u32 unk34;
    char *unk38;        /* 0x38 */
} RebootParam;

extern const char D_0001484C[];
extern const char D_0001486C[];

/* start parameter of sysmem */
typedef struct {
    u32 unk0;
    void *unk4;
    u32 memSize;        /* 0x08 */
    u32 part0Addr;      /* 0x0C: memory partitions */
    u32 part0Size;      /* 0x10 */
    u32 part1Addr;      /* 0x14 */
    u32 part1Size;      /* 0x18 */
    u32 part2Addr;      /* 0x1C */
    u32 part2Size;      /* 0x20 */
    void *part3Addr;    /* 0x24 */
    u32 part3Size;      /* 0x28 */
    u32 unk2C;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u32 flags;          /* 0x3C */
    u32 unk40;
    u32 unk44;
    unsigned long unk48;
    void (*callback)(void *p, s32 c);       /* 0x4C */
    u32 unk50;          /* size of the second module */
    unsigned long nextParam; /* 0x54: parameter of the second module */
} RbSysMemParam;

typedef struct {
    u32 unk0[0x10];
    void *importsInfo; /* 0x40 */
    u32 importsSize;   /* 0x44 */
    void *stackTop;    /* 0x48 */
    void *execInfo0;   /* 0x4C */
    void *execInfo1;   /* 0x50 */
    u32 unk54[4];
    void *decryptFn;   /* 0x64 */
} RbSysParam;

extern u32 g_bootFlags; /* name inferred: set by "!d" in the boot configuration */
s32 kactivate(RebootParam *bootParam, s32 idx, RbSysParam *sysParam);
extern RbSysMemParam D_00019100;
extern RbSysParam D_0001927C;
extern u32 D_0001712C;

typedef struct RebootArg {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    char *strC;   /* 0x0C */
    u32 unk10;
    u32 unk14;
    char *str18;  /* 0x18 */
    char *str1C;  /* 0x1C */
    u32 flags;    /* 0x20 */
} RebootArg;

typedef struct RebootState {
    RebootArg arg;       /* 0x000 */
    char bufC[0x100];    /* 0x024 */
    char buf18[0x100];   /* 0x124 */
    char buf1C[0x100];   /* 0x224 */
} RebootState;

extern RebootState D_00018BDC;

void func_000044D0(void *p, s32 c);
s32 func_00000450(u32 *, char *, char *, char *);
s32 bootprx(RebootParam *);
char *strncpy(char *, const char *, u32);

#if FW_VERSION == 100
#define REBOOT_DEBUG_LED(code) do { \
    u32 _cpuid; \
    __asm__ volatile("mfc0 %0, $22" : "=r"(_cpuid)); \
    if (_cpuid == 0) { \
        *(volatile u32 *)0xB0000000 = (code); \
    } else { \
        *(volatile u32 *)0xBFC00400 = (code); \
    } \
} while (0)
#else
#define REBOOT_DEBUG_LED(code)
#endif

static inline void rebootClearStatusLow(void) {
    u32 sr;
    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= ~0x1F;
    __asm__ volatile("mtc0 %0, $12" : : "r"(sr));
}

s32 sceKernelReboot(RebootParam *param, RebootArg *arg, u32 unk2) {
    u32 p2c;

    REBOOT_DEBUG_LED(0x01300000);
    rebootClearStatusLow();
    REBOOT_DEBUG_LED(0x01300001);

    p2c = param->unk2C;
    if (p2c & 0x40000000) {
        func_00001CD0(p2c, 0);
    } else {
        func_00001CD0(0, 0);
    }
    func_000040CC();
    func_00001C14(func_000044D0);
    func_00001C64(func_000043FC);
    func_00001CA4(func_0000441C);
    func_00001CC0(1);
    if (func_00001CE8(0x1E) == 1) {
        func_00001D20(0xC);
    }

    REBOOT_DEBUG_LED(0x01300002);
    REBOOT_DEBUG_LED(0x01300003);
    memset(&D_00018BDC.arg, 0, sizeof(RebootArg));
    memcpy(&D_00018BDC.arg, arg, sizeof(RebootArg));
    REBOOT_DEBUG_LED(0x01300004);
    REBOOT_DEBUG_LED(0x01300005);
    REBOOT_DEBUG_LED(0x01300006);

    if (arg->strC != NULL) {
        strncpy(D_00018BDC.bufC, arg->strC, 0x100);
        D_00018BDC.arg.strC = D_00018BDC.bufC;
    } else {
        D_00018BDC.arg.strC = NULL;
    }
    if (arg->str18 != NULL) {
        strncpy(D_00018BDC.buf18, arg->str18, 0x100);
        D_00018BDC.arg.str18 = D_00018BDC.buf18;
    } else {
        D_00018BDC.arg.str18 = NULL;
    }
    if (arg->str1C != NULL) {
        strncpy(D_00018BDC.buf1C, arg->str1C, 0x100);
        D_00018BDC.arg.str1C = D_00018BDC.buf1C;
    } else {
        D_00018BDC.arg.str1C = NULL;
    }

    arg = &D_00018BDC.arg;
    if (D_00018BDC.arg.flags & 0x10000) {
        const char *s1 = NULL;
        const char *s2 = NULL;
        if (&D_00018BDC.arg != NULL) {
            if (D_00018BDC.arg.strC != NULL) {
                s1 = D_00018BDC.arg.strC;
            }
            if (arg != NULL && arg->str18 != NULL) {
                s2 = arg->str18;
            }
        }
        if (s2 == NULL && s1 == NULL) {
            s1 = "game";
        }
        param->unk14 = 0x89000000;
        func_00000450(param, s1, s2, D_00018BDC.arg.str1C);
        {
            RebootEntry *e = param->list;
            e += param->count;
            e[-1].unk14 = unk2;
        }
    } else {
        param->unk38 = D_00018BDC.arg.str1C;
    }

    bootprx(param);
    return 0;
}

s32 module_bootstart(void) {
    return 0;
}

void sceKernelRegisterAssertHandler(void (*arg0)(s32)) {
    D_00017124 = arg0;
}

#if FW_VERSION == 100
void sceKernelAssert(s32 test, u32 lvl) {
    u32 cur = ((u32)func_00001D14() & 0x300) >> 8;

    if (test != 0) {
        return;
    }
    if (lvl < cur) {
        if (D_00017124 != NULL) {
            D_00017124(0);
            return;
        }
        Kprintf("There is no assert handler, stop\n");
        for (;;) {
        }
    }
    Kprintf("assertion ignore (level %d >= %d)\n", lvl, cur);
}
#else
void sceKernelAssert(s32 test, s32 lvl) {
    s32 cur = __builtin_allegrex_ext(func_00001D14(), 8, 2);

    if (test != 0) {
        return;
    }
    if (lvl < cur) {
        if (D_00017124 != NULL) {
            D_00017124(0);
            return;
        }
        Kprintf("There is no assert handler, stop\n");
        for (;;) {
        }
    }
    Kprintf("assertion ignore (level %d >= %d)\n", lvl, cur);
}
#endif

#if FW_VERSION == 100
s32 func_00000554(char *dst, const char *src, s32 len)
{
    s32 i;

    for (i = 0; i < len; i++, src++) {
        if (*src == ' ' || *src == '\t')
            continue;
        break;
    }
    for (; i < len; i++) {
        if ((look_ctype_table(*src) & 7) || *src == '.' || *src == '/' || *src == ':' || *src == '-' || *src == '_') {
            *dst++ = *src++;
            continue;
        }
        break;
    }
    *dst = '\0';
    return i;
}

u32 func_00000684(char **pp) {
    char *p = *pp;
    u32 v = 0;
    s32 c;

    while (*p == ' ' || *p == '\t') {
        p++;
    }
    if (*p == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }
    for (;;) {
        c = *p++;
        if ((u32)(c - '0') < 10) {
            c -= '0';
        } else if ((u32)(c - 'a') < 6) {
            c -= 'a' - 10;
        } else if ((u32)(c - 'A') < 6) {
            c -= 'A' - 10;
        } else {
            break;
        }
        v = v * 16 + c;
    }
    p--;
    *pp = p;
    return v;
}

s32 func_00000768(void *arg0) {
    return sceKernelBootLoadFileFlash((BootLoadFile *)arg0);
}

typedef struct {
    void *path;
    void *buf;
    u32 size;
} SceRebootBtcnfEntry;

typedef struct {
    void *path;   /* 0x00 */
    void *buf;    /* 0x04 */
    u32 size;     /* 0x08 */
    u32 unkC;     /* 0x0C */
    u32 flags;    /* 0x10 */
    void *unk14;  /* 0x14 */
    u32 unk18;    /* 0x18 */
    u32 unk1C;    /* 0x1C */
} SceRebootMod100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;             /* 0x0C */
    SceRebootMod100 *modules;    /* 0x10 */
    u32 unk14;                   /* 0x14 */
    s32 unk18;                   /* 0x18 */
} SceRebootBoot100;

extern char D_00016BA8[];
extern char D_00016D24[];
extern SceRebootBtcnfEntry D_00016EA4;
u32 func_00004B70(void *buf, u32 size);

s32 func_00000784(SceRebootBoot100 *param, SceRebootBtcnfEntry *info) {
    u32 next_addr = 0;
    char *p;
    char *end;
    SceRebootMod100 *mod;

    p = (char *)info->buf;
    info->size = func_00004B70(p, info->size);
    end = p + info->size;
    while (p < end) {
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }

    p = (char *)info->buf;
    param->num_modules = 0;
    mod = param->modules;
    while (p < end) {
        if (*p == '@') {
            p++;
        } else if (*p == '!') {
            p++;
            if (*p == 'd') {
                p++;
                g_bootFlags = func_00000684(&p);
            }
        } else if (*p != '#') {
            s32 pct;
            D_00016BA8[0] = '\0';
            pct = 0;
            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += func_00000554(D_00016BA8, p, 0x100);
            if (pct == 2 && param->unk18 == 2) {
                mod->path = D_00016BA8;
                mod->buf = (u32 *)next_addr;
                mod->size = 0;
                mod->flags |= 2;
                param->num_modules++;
                mod++;
            } else {
                D_00016EA4.path = D_00016BA8;
                D_00016EA4.size = 0;
                if (func_00000768(&D_00016EA4) == 0) {
                    mod->path = D_00016EA4.path;
                    mod->size = D_00016EA4.size;
                    mod->flags = 0;
                    next_addr = (u32)D_00016EA4.buf + mod->size * 4;
                    next_addr = ((next_addr + 0x3F) >> 6) << 6;
                    mod->buf = D_00016EA4.buf;
                    mod->unk14 = 0;
                    mod->unk18 = 0;
                    mod->unk1C = 0;
                    switch (pct) {
                    case 0:
                        mod->flags = 0;
                        break;
                    case 2:
                        mod->flags = 2;
                        /* fallthrough */
                    case 1:
                        mod->flags |= 1;
                        break;
                    default:
                        mod->flags = 0;
                        break;
                    }
                    param->num_modules++;
                    mod++;
                }
            }
        }
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }
    return 0;
}

s32 func_00000AF4(SceRebootBtcnfEntry *info, const char *key, char *out1, char *out2) {
    s32 found1 = 0;
    s32 found2 = 0;
    char *p;
    char *end;

    p = (char *)info->buf;
    info->size = func_00004B70(p, info->size);
    end = p + info->size;
    while (p < end) {
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }

    p = (char *)info->buf;
    while (p < end) {
        if (*p != '#') {
            s32 pct = 0;
            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += func_00000554(D_00016D24, p, 0x100);
            if (strcmp(D_00016D24, key) == 0) {
                if (pct != 0) {
                    if (found2 == 0) {
                        p += func_00000554(out2, p, 0x100);
                        found2 = 1;
                    }
                } else {
                    if (found1 == 0) {
                        p += func_00000554(out1, p, 0x100);
                        found1 = 1;
                    }
                }
                if (found1 && found2)
                    break;
            }
        }
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }
    return 0;
}
#endif

#if 1
extern void func_0000477C(void);
#endif

#if 1
extern char D_00016EB0[];
#endif

#if 1
extern char D_00016AA8[];
#endif

#if 1
typedef struct {
    const char *path;
    u32 unk4;
    u32 size;
    u32 unkC;
} RebootFileInfo;
#endif

/* 1.00 calls the file loader through the wrapper func_00000768 */
#if FW_VERSION == 100
#define BOOT_LOAD_FILE(info) func_00000768(info)
#else
#define BOOT_LOAD_FILE(info) sceKernelBootLoadFileFlash((BootLoadFile *)(info))
#endif

#if FW_VERSION < 151
s32 func_00000450(u32 *arg0, char *arg1, char *arg2, char *arg3) {
    RebootFileInfo info;
    s32 ret;

    func_00003AC8(func_0000477C);
    if (arg1 != NULL) {
        info.path = "/kd/pspcnf_tbl.txt";
        if (BOOT_LOAD_FILE(&info) >= 0 && info.size != 0) {
            char *p = D_00016AA8;
            info.path = arg1;
            D_00016EB0[0] = 0;
            D_00016AA8[0] = 0;
            if (func_00000AF4((void *)&info, arg1, D_00016EB0, p) >= 0) {
                arg2 = D_00016EB0;
                arg0[0x38 / 4] = (u32)p;
                goto load;
            }
        }
    }
    if (arg2 == NULL) {
        arg2 = "/kd/pspbtcnf_game.txt";
    }
    arg0[0x38 / 4] = (u32)arg3;
load:
    info.path = arg2;
    ret = BOOT_LOAD_FILE(&info);
    if (ret < 0) {
        return ret;
    }
    func_00000784(arg0, (void *)&info);
    return 0;
}
#else
s32 func_00000450(u32 *arg0, char *arg1, char *arg2, char *arg3) {
    RebootFileInfo info;
    s32 ret;

    func_00003AC8(func_0000477C);
    if (arg1 != NULL) {
        info.path = "/kd/pspcnf_tbl.txt";
        if (_binary_tmp_assets_151_reboot_elf_header_bin_start(&info) >= 0 && info.size != 0) {
            char *p = D_00016AA8;
            info.path = arg1;
            D_00016EB0[0] = 0;
            D_00016AA8[0] = 0;
            if (func_00000AF4((void *)&info, arg1, D_00016EB0, p) >= 0) {
                arg2 = D_00016EB0;
                arg0[0x38 / 4] = (u32)p;
                goto load;
            }
        }
    }
    if (arg2 == NULL) {
        arg2 = "/kd/pspbtcnf_game.txt";
    }
    arg0[0x38 / 4] = (u32)arg3;
load:
    info.path = arg2;
    ret = _binary_tmp_assets_151_reboot_elf_header_bin_start(&info);
    if (ret < 0) {
        return ret;
    }
    func_00000784(arg0, (void *)&info);
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00000E4C(u32 entry, s32 argSize, void *argp, u32 sp) {
    sp -= 0x40;
    /* switch to the new stack and jump to the module entry */
    __asm__ volatile(
        ".set noreorder\n\t"
        "move $2, %0\n\t"
        "move $4, %1\n\t"
        "move $5, %2\n\t"
        "jr $2\n\t"
        "move $29, %3\n\t"
        ".set reorder"
        : : "r"(entry), "r"(argSize), "r"(argp), "r"(sp) : "$2");
}
#else
/* fill in the start parameters of sysmem and of the reboot module and start both.
   The same function as in 1.00; there it follows kactivate in the binary, from 1.50 on it comes before it. */
s32 bootprx(RebootParam *param) {
    RebootEntry *sysmem;
    RebootEntry *next;
    u32 flags;
    s32 intr;

    D_00019100.unk4 = param->memBase;
    D_00019100.part0Size = 0x300000;
    D_00019100.part1Size = 0x100000;
    D_00019100.part2Size = 0x400000;
    D_00019100.unk34 = 3;
    D_00019100.unk30 = 0;
    D_00019100.unk38 = 6;
    flags = param->unk2C | g_bootFlags;
    D_00019100.part0Addr = (u32)param->memBase;
    D_00019100.part1Addr = 0x88300000;
    D_00019100.part2Addr = 0x08400000;
    D_00019100.flags = flags;
    D_00019100.unk2C = 0;
    D_00019100.part3Addr = (void *)0x08800000;
    sysmem = &param->list[0];
    if (flags & 0x400) {
        param->memSize = 0x03800000;
        D_00019100.part3Size = 0x03000000;
    } else {
        param->memSize = 0x02000000;
        D_00019100.part3Size = 0x01800000;
    }

    sysmem->loadAddr = param->memBase;
    next = &sysmem[1];
    D_00019100.memSize = param->memSize;
    D_00019100.unk40 = D_0001712C;
    D_00019100.unk44 = param->unk1C;
    D_00019100.unk48 = param->unk20;
    D_00019100.unk50 = next->size;
    D_00019100.nextParam = (unsigned long)&D_0001927C;
    D_00019100.callback = func_000044D0;

    intr = func_00002C2C();
    kactivate(param, 0, (RbSysParam *)&D_00019100);
    next->loadAddr = (u8 *)D_0001927C.unk0[10];
    kactivate(param, 1, &D_0001927C);
    func_00002C58(intr);

    Kprintf(D_0001484C, D_0001486C, "bootprx", 0x2B8);
    sceKernelAssert(0, 0);
    return 0;
}

/* switch to the new stack and jump to the module entry; the new $sp is computed in $2 and lost, as the asm does
   not tell the compiler that it uses $2 */
static inline void callWithStack(u32 entry, s32 argSize, void *argp, u32 sp) {
    sp -= 0x40;
    __asm__ volatile(
        ".set noreorder\n\t"
        "move $2, %0\n\t"
        "move $4, %1\n\t"
        "move $5, %2\n\t"
        "jr $2\n\t"
        "move $29, %3\n\t"
        ".set reorder"
        : : "r"(entry), "r"(argSize), "r"(argp), "r"(sp));
}

void func_00000700(u32 entry, s32 argSize, void *argp, u32 sp) {
    callWithStack(entry, argSize, argp, sp);
}

typedef struct {
    char *path;
    void *buf;
    s32 size;
} RebootFile;

extern char D_0001917C[];
u32 func_00004B70(void *buf, u32 size);

/* copies the word at SRC to DST, skipping leading blanks; returns how far the source advanced */
static inline s32 getToken(char *dst, const char *src, s32 len)
{
    s32 i;

    for (i = 0; i < len; i++) {
        if (*src == ' ' || *src == '\t')
            src++;
        else
            break;
    }
    goto check;
    do {
        if (!((look_ctype_table(*src) & 7) || *src == '.' || *src == '/' || *src == ':' || *src == '-' || *src == '_'))
            break;
        *dst++ = *src++;
        i++;
    check:;
    } while (i < len);
    *dst = '\0';
    return i;
}

/* modules of the boot configuration file (pspbtcnf) */
typedef struct {
    void *path;   /* 0x00 */
    void *buf;    /* 0x04 */
    u32 size;     /* 0x08 */
    u32 unkC;     /* 0x0C */
    u32 flags;    /* 0x10 */
    void *unk14;  /* 0x14 */
    u32 unk18;    /* 0x18 */
    u32 unk1C;    /* 0x1C */
} RebootMod;

typedef struct {
    u32 unk0[3];
    s32 num_modules;    /* 0x0C */
    RebootMod *modules; /* 0x10 */
    u32 unk14;
    s32 unk18;          /* 0x18 */
} RebootBootParam;

extern char D_00019000[];
extern RebootFile D_000192FC;
u32 func_000010CC(char **pp);


static inline s32 loadFile(RebootFile *file) {
    return sceKernelBootLoadFileFlash((BootLoadFile *)file);
}
s32 func_00000784(RebootBootParam *param, RebootFile *info)
{
    u32 next_addr;
    char *p;
    char *end;
    RebootMod *mod;

    p = (char *)info->buf;
    info->size = func_00004B70(p, info->size);
    end = p + info->size;
    next_addr = 0;
    while (p < end) {
        goto check_text;
        do {
            p++;
        check_text:;
        } while (p < end && *p >= 0x20);
    skip_eol:
        if (p >= end)
            break;
        if (*p < 0x20) {
            p++;
            goto skip_eol;
        }
    }

    p = (char *)info->buf;
    param->num_modules = 0;
    mod = param->modules;
    if (p >= end)
        goto done;
    do {
        if (*p == '@') {
            p++;
            goto next_line;
        } else if (*p == '!') {
            p++;
            if (*p == 'd') {
                p++;
                g_bootFlags = func_000010CC(&p);
            }
        } else if (*p != '#') {
            s32 pct;
            D_00019000[0] = '\0';
            pct = 0;
            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += getToken(D_00019000, p, 0x100);
            if (pct == 2 && param->unk18 == 2) {
                mod->path = D_00019000;
                mod->buf = (u32 *)next_addr;
                mod->size = 0;
                mod->flags |= 2;
                param->num_modules++;
                mod++;
            } else {
                D_000192FC.path = D_00019000;
                D_000192FC.size = 0;
                if (loadFile(&D_000192FC) == 0) {
                    mod->path = D_000192FC.path;
                    mod->size = D_000192FC.size;
                    mod->buf = D_000192FC.buf;
                    next_addr = (u32)mod->buf + mod->size * 4;
                    next_addr = ((next_addr + 0x3F) >> 6) << 6;
                    mod->flags = 0;
                    mod->unk14 = 0;
                    mod->unk18 = 0;
                    mod->unk1C = 0;
                    switch (pct) {
                    case 2:
                        mod->flags = 2;
                        /* fallthrough */
                    case 1:
                        mod->flags |= 1;
                        break;
                    case 0:
                    default:
                        mod->flags = 0;
                        break;
                    }
                    param->num_modules++;
                    mod++;
                }
            }
        }
    next_line:
        if (p < end && *p >= 0x20) {
            p++;
            goto next_line;
        }
        goto check_eol;
        do {
            p++;
        check_eol:
            if (p >= end)
                return 0;
        } while (*p < 0x20);
    } while (1);
done:
    return 0;
}

s32 func_00000AF4(RebootFile *info, const char *key, char *conf, char *path)
{
    s32 foundConf = 0;
    s32 foundPath = 0;
    char *p;
    char *end;

    p = (char *)info->buf;
    info->size = func_00004B70(p, info->size);
    end = p + info->size;
    while (p < end) {
        goto check_text;
        do {
            p++;
        check_text:;
        } while (p < end && *p >= 0x20);
    skip_eol:
        if (p < end && *p < 0x20) {
            p++;
            goto skip_eol;
        }
    }

    p = (char *)info->buf;
    while (p < end) {
        if (*p != '#') {
            s32 pct = 0;

            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += getToken(D_0001917C, p, 0x100);
            if (strcmp(D_0001917C, key) == 0) {
                if (pct != 0) {
                    if (foundPath)
                        goto check_done;
                    p += getToken(path, p, 0x100);
                    foundPath = 1;
                } else {
                    if (foundConf)
                        goto check_done;
                    p += getToken(conf, p, 0x100);
                    foundConf = 1;
                }
            check_done:
                if (foundConf && foundPath)
                    goto done;
            }
        }
    next_line:
        if (p < end && *p >= 0x20) {
            p++;
            goto next_line;
        }
    next_eol:
        if (p < end && *p < 0x20) {
            p++;
            goto next_eol;
        }
    }
done:
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/reboot", D_0001484C);

INCLUDE_RODATA("nonmatchings/reboot", D_0001486C);

typedef struct {
    SceLoadCoreExecFileInfo info;
    u8 pad[0xC0 - sizeof(SceLoadCoreExecFileInfo)];
} RbExecFileInfo;

extern RbExecFileInfo D_00019408[2];
s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
void func_00003F18(void);
void func_00003B48(void);
#if FW_VERSION == 100
void func_00000E4C(u32 entry, s32 argSize, void *argp, u32 sp);
#endif

s32 kactivate(RebootParam *bootParam, s32 idx, RbSysParam *sysParam) {
    u32 args[12];
    SceLoadCoreExecFileInfo *info = &D_00019408[idx].info;
    RebootEntry *mod = &bootParam->list[idx];
    u8 *buf = mod->buf;
    s32 ret;

    info->modeAttribute = 0;
    info->apiType = 0;
    sceKernelCheckExecFile(buf, info);
    ret = sceKernelProbeExecutableObject(buf, info);
    if (ret < 0) {
        Kprintf("../loadexec/boot.c:%s:sceKernelProbeExecutableObject failed 0x%08x\n", "kactivate", ret);
    } else if (info->elfType == 1) {
        s32 ok = (info->topAddr == 0);
        if (!ok) {
            Kprintf(D_0001484C, D_0001486C, "kactivate", 0x224);
            sceKernelAssert(ok, 0);
        }
        if ((info->modInfoAttribute & 0x1000) != 0) {
            info->topAddr = mod->loadAddr;
        } else {
            Kprintf("../loadexec/boot.c:%s:nModule %d, nLoad %d\n", "kactivate", idx, bootParam->count);
            Kprintf(D_0001484C, D_0001486C, "kactivate", 0x22A);
            sceKernelAssert(0, 0);
        }
    } else {
        Kprintf(D_0001484C, D_0001486C, "kactivate", 0x22E);
        sceKernelAssert(0, 0);
    }
    sceKernelLoadExecutableObject(buf, info);
    if (idx == 1) {
        sysParam->importsInfo = info->importsInfo;
        sysParam->importsSize = info->importsSize;
        sysParam->execInfo0 = &D_00019408[0];
        sysParam->execInfo1 = &D_00019408[1];
        sysParam->decryptFn = func_0000477C;
    }
    func_00003F18();
    func_00003B48();
    bootParam->nLoad = 2;
    if (idx == 0) {
        ((void (*)(s32, void *))info->entryAddr)(4, sysParam);
    } else if (idx == 1) {
        args[0] = (u32)bootParam;
        args[1] = (u32)sysParam;
#if FW_VERSION == 100
        func_00000E4C(info->entryAddr, 8, args, (u32)sysParam->stackTop);
#else
        callWithStack(info->entryAddr, 8, args, (u32)sysParam->stackTop);
        /* evidence: 0xFC8 (1.50) holds a nop between the stack switch's `move $sp` delay slot and the `j` to the
           return, which the compiler never emits there; func_00000700, the same asm out of line, has none */
        __asm__ volatile("nop");
#endif
    } else {
        Kprintf(D_0001484C, D_0001486C, "kactivate", 0x25D);
        sceKernelAssert(0, 0);
    }
    return 0;
}

#if FW_VERSION == 100
/* fill in the start parameters of sysmem and of the reboot module and start both */
s32 bootprx(RebootParam *param) {
    RebootEntry *sysmem;
    RebootEntry *next;
    u32 flags;
    s32 intr;

    D_00019100.unk4 = param->memBase;
    D_00019100.part0Size = 0x300000;
    D_00019100.part1Size = 0x100000;
    D_00019100.part2Size = 0x400000;
    D_00019100.unk34 = 3;
    D_00019100.unk30 = 0;
    D_00019100.unk38 = 6;
    flags = param->unk2C | g_bootFlags;
    D_00019100.part0Addr = (u32)param->memBase;
    D_00019100.part1Addr = 0x88300000;
    D_00019100.part2Addr = 0x08400000;
    D_00019100.flags = flags;
    D_00019100.unk2C = 0;
    D_00019100.part3Addr = (void *)0x08800000;
    sysmem = &param->list[0];
    if (flags & 0x400) {
        param->memSize = 0x03800000;
        D_00019100.part3Size = 0x03000000;
    } else {
        param->memSize = 0x02000000;
        D_00019100.part3Size = 0x01800000;
    }

    sysmem->loadAddr = param->memBase;
    next = &sysmem[1];
    D_00019100.memSize = param->memSize;
    D_00019100.unk40 = D_0001712C;
    D_00019100.unk44 = param->unk1C;
    D_00019100.unk48 = param->unk20;
    D_00019100.unk50 = next->size;
    D_00019100.nextParam = (unsigned long)&D_0001927C;
    D_00019100.callback = func_000044D0;

    intr = func_00002C2C();
    kactivate(param, 0, (RbSysParam *)&D_00019100);
    next->loadAddr = (u8 *)D_0001927C.unk0[10];
    kactivate(param, 1, &D_0001927C);
    func_00002C58(intr);

    Kprintf(D_0001484C, D_0001486C, "bootprx", 0x2B8);
    sceKernelAssert(0, 0);
    return 0;
}

SceKernelPutchar func_00001290(void) {
    return D_00017134;
}
#else
u32 func_000010CC(char **pp) {
    char *p = *pp;
    u32 v = 0;
    s32 c;

    while (*p == ' ' || *p == '\t') {
        p++;
    }
    if (*p == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }
    for (;;) {
        c = *p++;
        if ((u32)(c - '0') < 10) {
            c -= '0';
        } else if ((u32)(c - 'a') < 6) {
            c -= 'a' - 10;
        } else if ((u32)(c - 'A') < 6) {
            c -= 'A' - 10;
        } else {
            break;
        }
        v = v * 16 + c;
    }
    p--;
    *pp = p;
    return v;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define isdigit(c) ((u8)((c) - '0') < 10)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

static inline s32 isUserAddr(const void *p) {
    return ((u32)p >> 31) ^ 1;
}

/* the formatter behind Kprintf; USER: called for a user program, which may not print kernel strings */
s32 func_000011B4(s16 *work, const char *fmt_arg, __builtin_va_list ap, s32 user) {
    char numbuf[21];
    s32 count;
    u32 uval = 0;
    unsigned long long uqval = 0;
    s32 base = 10;
    s32 dprec;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 n;
    s32 flags;
    s32 prec;
    char ch;
    char *str;
    const char *fmt;
    SceKernelPutchar putc;

    if (func_00001CE8(12) == 0) {
        return 0;
    }
    putc = D_00017134;
    work[0] = 1;
    work[1] = 0;
    if (putc == NULL) {
        return 0;
    }
    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(work, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;; fmt++) {
        ch = *fmt;
        if (ch == '\0') {
            putc(work, 0x201);
            return count;
        }
        if (ch != '%') {
            putc(work, ch);
            count++;
            continue;
        }

        flags = 0;
        prec = -1;
        dprec = 0;
        width = 0;
        sign = 0;

rflag:
        switch (*++fmt) {
        case ' ':
            if (sign == 0) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= 0x08;
            goto rflag;
        case '*':
            width = va_arg(ap, s32);
            if (width >= 0) {
                goto rflag;
            }
            width = -width;
            /* fallthrough */
        case '-':
            flags |= 0x10;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                n = 0;
                while (isdigit(*fmt)) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
                if ((s8)*fmt < 0) {
                    break;
                }
            } while (isdigit(*fmt));
            fmt--;
            width = n;
            goto rflag;
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            if (flags & 0x01) {
                flags &= ~0x01;
                flags |= 0x02;
            } else {
                flags |= 0x01;
            }
            goto rflag;
        case 'c':
            str = numbuf;
            numbuf[0] = (char)va_arg(ap, s32);
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            if (flags & 0x02) {
                uqval = va_arg(ap, long long);
                if ((long long)uqval < 0) {
                    uqval = -uqval;
                    sign = '-';
                }
                goto qnumber;
            }
            uval = (u32)SARG();
            if ((s32)uval < 0) {
                uval = -uval;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & 0x01) {
                *va_arg(ap, s32 *) = count;
            } else if (flags & 0x04) {
                *va_arg(ap, s16 *) = (s16)count;
            } else {
                *va_arg(ap, s32 *) = count;
            }
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 8;
            } else {
                uval = UARG();
                base = 8;
            }
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = "(null)";
            }
            if (user && k1IsUserMode() && !isUserAddr(str)) {
                return 0x800200D3;
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_00002B0C(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = func_00002A90(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 10;
            } else {
                uval = UARG();
                base = 10;
            }
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 16;
                if ((flags & 0x08) && uqval != 0) {
                    flags |= 0x40;
                }
            } else {
                uval = UARG();
                base = 16;
                if ((flags & 0x08) && uval != 0) {
                    flags |= 0x40;
                }
            }
nosign:
            sign = 0;
            if (flags & 0x02)
                goto qnumber;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + sizeof(numbuf);
            if (uval != 0 || dprec != 0) {
                do {
                    *--str = digits[uval % (u32)base];
                    uval /= (u32)base;
                } while (uval != 0);
                digits = "0123456789abcdef";
                if ((flags & 0x08) && base == 8 && *str != '0') {
                    *--str = '0';
                }
            }
            len = (s32)((numbuf + sizeof(numbuf)) - str);
            break;
qnumber:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + sizeof(numbuf);
            if (uqval != 0 || dprec != 0) {
                do {
                    *--str = digits[uqval % base];
                    uqval /= base;
                } while (uqval != 0);
                digits = "0123456789abcdef";
                if ((flags & 0x08) && base == 8 && *str != '0') {
                    *--str = '0';
                }
            }
            len = (s32)((numbuf + sizeof(numbuf)) - str);
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 realsz = len;
            s32 fld;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            if (sign != 0) {
                putc(work, sign);
            }
            if (flags & 0x40) {
                putc(work, '0');
                putc(work, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(work, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(work, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(work, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        continue;
emit_default:
        putc(work, *fmt);
        count++;
    }

done:
    putc(work, 0x201);
    return count;
}
#undef va_arg
#undef isdigit
#undef UARG
#undef SARG

/* Kprintf for callers outside the kernel */
s32 func_00001AAC(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)fmt < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    __builtin_va_start(ap, fmt);
    oldIntr = func_00002C2C();
    if (D_00016DE4 != NULL) {
        ret = D_00016DE4(D_00016DE8, fmt, ap, 1);
    }
    func_00002C58(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 intr;
    s32 ret = 0;

    __builtin_va_start(ap, fmt);
    intr = func_00002C2C();
    if (D_00016DE4 != NULL) {
        ret = D_00016DE4(D_00016DE8, fmt, ap, 0);
    }
    func_00002C58(intr);
    return ret;
}

SceKernelPutchar func_00001C08(void) {
    return D_00017134;
}
#endif

void func_00001C14(SceKernelPutchar arg0) {
    D_00017134 = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    D_00016DE4 = arg0;
    D_00016DE8 = arg1;
}

#if FW_VERSION == 100
void *func_000012BC(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

s32 func_000012F4(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define isdigit(c) ((u8)((c) - '0') < 10)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 func_00001328(s16 *work, const char *fmt_arg, __builtin_va_list ap) {
    char numbuf[21];
    s32 n;
    s32 count;
    s32 dprec;
    s32 flags;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 prec;
    char ch;
    u32 base;
    char *str;
    u32 uval;
    const char *fmt;
    SceKernelPutchar putc;

    if (func_00001CE8(12) == 0) {
        return 0;
    }
    putc = D_00017134;
    work[0] = 1;
    work[1] = 0;
    if (putc == NULL) {
        return 0;
    }
    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(work, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            putc(work, 0x201);
            return count;
        }
        if (ch != '%') {
            putc(work, ch);
            count++;
            fmt++;
            continue;
        }

        flags = 0;
        prec = -1;
        dprec = 0;
        width = 0;
        sign = 0;

rflag:
        switch (*++fmt) {
        case ' ':
            if (sign == 0) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= 0x08;
            goto rflag;
        case '*':
            width = va_arg(ap, s32);
            if (width >= 0) {
                goto rflag;
            }
            width = -width;
            /* fallthrough */
        case '-':
            flags |= 0x10;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                n = 0;
                while (isdigit(*fmt)) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
                if ((s8)*fmt < 0) {
                    break;
                }
            } while (isdigit(*fmt));
            fmt--;
            width = n;
            goto rflag;
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            flags |= 0x01;
            goto rflag;
        case 'c':
            numbuf[0] = (char)va_arg(ap, s32);
            str = numbuf;
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            uval = (u32)SARG();
            if ((s32)uval < 0) {
                uval = -uval;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & 0x01) {
                *va_arg(ap, s32 *) = count;
            } else if (flags & 0x04) {
                *va_arg(ap, s16 *) = (s16)count;
            } else {
                *va_arg(ap, s32 *) = count;
            }
            fmt++;
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            uval = UARG();
            base = 8;
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = "(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_000012BC(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = func_000012F4(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            uval = UARG();
            base = 10;
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            uval = UARG();
            base = 16;
            if ((flags & 0x08) && uval != 0) {
                flags |= 0x40;
            }
nosign:
            sign = 0;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            {
                str = numbuf + sizeof(numbuf);
                if (uval != 0 || dprec != 0) {
                    do {
                        *--str = digits[uval % base];
                        uval /= base;
                    } while (uval != 0);
                    digits = "0123456789abcdef";
                    if ((flags & 0x08) && base == 8 && *str != '0') {
                        *--str = '0';
                    }
                }
                len = (s32)((numbuf + sizeof(numbuf)) - str);
            }
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 realsz = len;
            s32 fld;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            if (sign != 0) {
                putc(work, sign);
            }
            if (flags & 0x40) {
                putc(work, '0');
                putc(work, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(work, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(work, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(work, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        fmt++;
        continue;
emit_default:
        putc(work, *fmt);
        count++;
        fmt++;
    }

done:
    putc(work, 0x201);
    return count;
}
#undef va_arg
#undef isdigit

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 intr;
    s32 ret = 0;

    intr = func_00002C2C();
    __builtin_va_start(ap, fmt);
    if (D_00016DE4 != NULL) {
        ret = D_00016DE4(D_00016DE8, fmt, ap);
    }
    func_00002C58(intr);
    return ret;
}

s32 func_00001AE0(void) {
    if (D_00017138 != NULL) {
        return D_00017138();
    }
    return 0x80020001;
}
#else
s32 func_00001C34(s32 a0, s32 a1, s32 a2) {
    if (D_00017138 != NULL) {
        return ((s32 (*)(s32, s32, s32))D_00017138)(a0, a1, a2);
    }
    return 0x80020001;
}
#endif

s32 func_00001C64(s32 arg0) {
    D_00017138 = arg0;
    return 0;
}

#if FW_VERSION == 100
s32 func_00001C74(void) {
    s32 (*f)(void) = D_0001713C;
    if (f != NULL) {
        return f();
    }
    return 0x80020001;
}
#else
s32 func_00001C74(s32 a0, s32 a1, s32 a2) {
    if (D_0001713C != NULL) {
        return ((s32 (*)(s32, s32, s32))D_0001713C)(a0, a1, a2);
    }
    return 0x80020001;
}
#endif

s32 func_00001CA4(s32 (*arg0)(void)) {
    D_0001713C = arg0;
    return 0;
}
