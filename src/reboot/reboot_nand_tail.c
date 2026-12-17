/* compiler[100]: 1.5.1 */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags[150,151]: -O2 -frename-registers -mno-split-addresses */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
s32 func_00003AC8(s32 arg0) {
    D_00014EE4 = arg0;
    return 0;
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014E18);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014EA8);

s32 func_00004B70(u32 *hdr, s32 arg1) {
    s32 ret = 0;
    s32 res;

    if (*hdr != 0x5053507E) {
        if (getCop0Reg22() == 0)
            Kprintf("Cannot handle plain psp configuration file.\n");
        res = -1;
        ret = res;
    } else if (D_00014EE4 == NULL) {
        res = 0x8002013A;
    } else {
        ((s32 (*)(u32 *, s32, s32 *))D_00014EE4)(hdr, arg1, &ret);
        res = ret;
    }
    return res;
}

void func_00003B50(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0) {
        execInfo->isDecrypted = 1;
        return;
    }
    execInfo->isDecrypted = 0;
}

s32 func_00003B68(s32 arg0, SceLoadCoreExecFileInfo *arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0x8002013A;
    if (D_00014EE4 != NULL) {
        temp_v0 = D_00014EE4(arg0, arg1->execSize);
        func_00003B50(arg1, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

typedef struct {
    u32 magic;
    u16 modAttribute;
    u16 compAttribute;
    u8 pad8[0x1F];
    s8 nSegments;
    u32 elfSize;
    u32 pspSize;
    u32 bootEntry;
    s32 modInfoOffset;
    u32 bssSize;
    s16 segAlign[4];
    u32 segAddr[4];
    u32 segSize[4];
} RbPspHeader;

static __inline__ void rbCalcCodeSize(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    s32 i;

    execInfo->elfType = 1;
    execInfo->modCodeSize = 0;
    for (i = 0; i < hdr->nSegments; i++)
        execInfo->modCodeSize = execInfo->modCodeSize + hdr->segSize[i] + hdr->segAlign[i];
}

s32 func_00003BC4_v100(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    u32 newSize;
    s32 ret;

    execInfo->isDecrypted = 0;
    if ((u32)hdr & 0x3F)
        return 0;
    if (hdr->magic == 0x5053507E) {
        execInfo->execSize = hdr->pspSize;
        execInfo->modInfoAttribute = hdr->modAttribute;
        execInfo->decSize = hdr->elfSize;
        execInfo->execSize = hdr->pspSize;
        execInfo->execAttribute = hdr->compAttribute;
        execInfo->entryAddr = hdr->bootEntry;
        if (hdr->modInfoOffset < 0) {
            execInfo->isKernelMod = 0;
            execInfo->moduleInfoOffset = hdr->modInfoOffset & 0x7FFFFFFF;
        } else {
            execInfo->isKernelMod = 1;
            execInfo->moduleInfoOffset = hdr->modInfoOffset;
        }
        execInfo->bssSize = hdr->bssSize;
        if (execInfo->modeAttribute & 1) {
            rbCalcCodeSize(hdr, execInfo);
        } else if ((execInfo->execAttribute & 1) && execInfo->topAddr == NULL) {
            rbCalcCodeSize(hdr, execInfo);
        } else {
            ret = ((s32 (*)(RbPspHeader *, SceLoadCoreExecFileInfo *, u32 *))func_00003B68)(hdr, execInfo, &newSize);
            if (ret < 0)
                return ret;
            if (ret == 0x8002013A) {
                if (D_00014EE4 == NULL)
                    return 0;
                ret = ((s32 (*)(RbPspHeader *, u32, u32 *))D_00014EE4)(hdr, execInfo->execSize, &newSize);
                func_00003B50(execInfo, ret);
                return ret;
            }
            if (ret == 0)
                return 0;
            return ret;
        }
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}

s32 func_00003DD8(SceHeader *hdr) {
    s32 size;

    size = 0;
    if (hdr->magic == 0x4543537E) {
        size = hdr->size;
    }
    return size;
}

extern const char D_00014FF4[];
extern const char D_00015000[];
extern const char D_0001500C[];
extern const char D_00015050[];

void func_00003DFC(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    } else {
        Kprintf(D_0001500C, D_00015050);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->unk2C = 0;
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    execInfo->exportsInfo = (void *)-1;
    execInfo->exportsSize = 0;
    execInfo->importsInfo = (void *)-1;
    execInfo->importsSize = 0;
    execInfo->strtab = (char *)(buf + shoff);
    for (i = 0; i < ehdr->e_shnum; i++) {
        if (func_00001F84(execInfo->strtab + shdr[i].sh_name, ".rodata.sceModuleInfo") == 0) {
            execInfo->moduleInfo = (SceModuleInfo *)shdr[i].sh_addr;
            break;
        }
    }
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00001F84(name, D_00014FF4) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00001F84(name, D_00015000) == 0) {
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}

void func_0000402C(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr = NULL;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->exportsInfo = (void *)-1;
    execInfo->importsInfo = (void *)-1;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->strtab = (char *)(buf + shoff);
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00001F84(name, D_00014FF4) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00001F84(name, D_00015000) == 0) {
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014FF4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015000);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_0001500C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015050);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_000041DC);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150A4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150C4);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_0000447C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015164);

extern char D_00015164[];

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (func_00003DD8((SceHeader *)buf) != 0) {
        buf += 0x40;
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_00004680(buf, execInfo);
        return 0;
    }
    Kprintf(D_00015164, "sceKernelLoadExecutableObject");
    return -1;
}

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004680);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004984);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004DA0);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004FDC);

void func_00005210(u32 *src, u32 *dst, u32 size) {
    u32 *end;
    u32 *p;

    if (dst == src)
        return;
    if (dst < src) {
        end = src + (size >> 2);
        while (src < end)
            *dst++ = *src++;
    } else {
        p = src + (size >> 2);
        dst += size >> 2;
        while (src < p)
            *--dst = *--p;
    }
}

void func_00005290(u32 *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 151
s32 func_00004B70(u32 *hdr, s32 arg1) {
    s32 ret = 0;
    s32 res;

    if (*hdr != 0x5053507E) {
        if (getCop0Reg22() == 0)
            Kprintf("Cannot handle plain psp configuration file.\n");
        res = -1;
        ret = res;
    } else if (D_00017334 == NULL) {
        res = 0x8002013A;
    } else {
        ((s32 (*)(u32 *, s32, s32 *))D_00017334)(hdr, arg1, &ret);
        res = ret;
    }
    return res;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004BE8);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004E18);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014FF4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015000);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_0001500C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015050);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004FC4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150A4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150C4);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_0000526C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015164);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00005518);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_000059A8);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00005BD4);
#endif

#if FW_VERSION == 150 || FW_VERSION == 151
s32 func_00005E10(s32 arg0) {
    D_00017334 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00005E20);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00005EAC);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00006298);
#endif
