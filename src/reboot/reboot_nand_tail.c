/* compiler[100]: 1.5.1 */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags[150,151]: -O2 -frename-registers -mext -fno-builtin -mno-split-addresses */ /* -fno-builtin: constant string compares stay real strcmp calls */
/* -mext (1.50, 1.51): compiler-generated ext (r_info bytes, `(hi + 0x8000) >> 16`, jump targets), seh and movn in
   sceKernelApplyElfRelSection, sceKernelApplyPspRelSection and func_00006298 */
#include "common.h"
#include "reboot_decls.h"

/* a bit field of a word; the compiler makes ext of it */
#define BITS(val, pos, size) (((u32)(val) << (32 - (pos) - (size))) >> (32 - (size)))

/* ~PSP header */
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

static inline u32 read_u32_unaligned(void *p) {
    u32 val;
    __asm__ volatile("lwr %0, 0(%1)\n\tlwl %0, 3(%1)" : "=&r"(val) : "r"(p) : "memory");
    return val;
}

static inline void write_u32_unaligned(void *p, u32 val) {
    __asm__ volatile("swr %0, 0(%1)\n\tswl %0, 3(%1)" : : "r"(val), "r"(p) : "memory");
}

#if FW_VERSION == 100
s32 func_00003AC8(s32 arg0) {
    D_00014EE4 = arg0;
    return 0;
}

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
        } else if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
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

extern const char D_000150A4[];
extern const char D_000150C4[];

s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;

    if (execInfo == NULL) {
        Kprintf("../loadcore/loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        Kprintf(D_000150A4, D_000150C4, "sceKernelCheckExecFile", 0x52D);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (func_00003DD8((SceHeader *)buf) != 0) {
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_00003BC4_v100((RbPspHeader *)buf, execInfo);
        if (ret != 0) {
            return ret;
        }
        if (execInfo->execSize != 0 && execInfo->isDecrypted == 0) {
            goto done_elf;
        }
        if ((execInfo->execAttribute & 1) != 0) {
            buf = (u8 *)execInfo->topAddr;
            execInfo->isCompressed = 1;
            execInfo->fileBase = buf;
        }
    }
    {
        Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
        Elf32_Phdr *phdr = NULL;
        if (ehdr->e_phoff != 0) {
            phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
        }
        u32 maxAddr = 0;

        execInfo->topAddr = 0xFFFFFFFF;
        execInfo->modCodeSize = 0;
        if ((((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h) == 0x101 && ehdr->e_machine == 8) {
            s32 phnum;
            s32 i;
            if (ehdr->e_type == 2) {
                execInfo->elfType = 3;
            } else if (ehdr->e_type == 0xFFA0 || (u16)(ehdr->e_type + 0x80) < 2) {
                execInfo->elfType = 1;
            }
            phnum = ehdr->e_phnum;
            while (phnum > 0 && phdr->p_type != 1) {
                phdr++;
                phnum--;
            }
            if (phnum > 0 && phdr->p_type == 1) {
                execInfo->isKernelMod = ((u32)~phdr->p_paddr) >> 31;
                if (phdr->p_paddr == phdr->p_vaddr) {
                    execInfo->moduleInfoOffset = 0;
                } else {
                    execInfo->moduleInfoOffset = phdr->p_paddr & 0x7FFFFFFF;
                }
            }
            execInfo->topAddr = phdr->p_vaddr;
            for (i = 0; i < phnum && phdr->p_type == 1; i++, phdr++) {
                if (phdr->p_vaddr < execInfo->topAddr) {
                    execInfo->topAddr = phdr->p_vaddr;
                }
                if (maxAddr < phdr->p_vaddr + phdr->p_memsz) {
                    maxAddr = phdr->p_vaddr + phdr->p_memsz;
                }
            }
            execInfo->modCodeSize = maxAddr - execInfo->topAddr;
        }
    }
done_elf:
    if ((execInfo->modeAttribute & 1) != 0 && execInfo->execSize == 0) {
        return 0;
    }
    if (hasSce == 1) {
        execInfo->execSize += 0x40;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150A4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150C4);

s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (func_00003DD8((SceHeader *)buf) != 0) {
        buf += 0x40;
    }
    if (execInfo->isDecrypted == 0) {
        ret = sceKernelCheckExecFile(buf, execInfo);
        if (ret < 0) {
            return ret;
        }
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_0000402C(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute = execInfo->moduleInfo->modAttribute;
        if (getCop0Reg22() == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x1000) {
                Kprintf("Cannot load plain kernel module\n");
                execInfo->elfType = -1;
                return -1;
            }
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("Cannot load plain VSH module\n");
                execInfo->elfType = -1;
                return -1;
            }
            switch (execInfo->apiType) {
            case 0x11:
            case 0x120:
            case 0x130:
            case 0x131:
            case 0x141:
            case 0x142:
                Kprintf("Cannot load plain USER module ");
                Kprintf(" in API 0x%08x\n", execInfo->apiType);
                return -1;
            }
        }
        break;
    case 3:
        func_00003DFC(buf, execInfo);
        break;
    default:
        break;
    }
    return 0;
}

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
        loadrelelf(buf, execInfo);
        return 0;
    }
    Kprintf(D_00015164, "sceKernelLoadExecutableObject");
    return -1;
}

void func_00005210(u32 *src, u32 *dst, u32 size);
void func_00005290(u32 *p, s32 n);
s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize);
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize);

s32 loadrelelf_new(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
extern s32 g_useNewLoader; /* name inferred, as in loadcore */

s32 loadrelelf(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;
    s32 bssSize = 0;
    void *bssAddr = NULL;

    if (g_useNewLoader != 0) {
        return loadrelelf_new(buf, execInfo);
    }
    ehdr = (Elf32_Ehdr *)buf;
    shdr = NULL;
    phdr = NULL;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    topAddr = execInfo->topAddr;
    execInfo->topAddr = topAddr; /* written back as in loadrelelf_new; the optimiser drops the store */
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += topAddr;
    }
    execInfo->unk2C += topAddr;
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + topAddr);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + topAddr);
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[1].p_memsz > phdr[1].p_filesz) {
            bssSize = phdr[1].p_memsz - phdr[1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[1].p_filesz);
        }
        if ((u32)buf >= execInfo->topAddr && (u32)buf < execInfo->topAddr + phdr[1].p_filesz) {
            func_00005210((u32 *)ehdr, (u32 *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        func_00005210((u32 *)(buf + phdr[1].p_offset), (u32 *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00015164, "loadrelelf");
        Kprintf(D_000150A4, D_000150C4, "loadrelelf", 0x7FC);
        sceKernelAssert(0, 0);
        break;
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[i - 1].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection((u32 *)topAddr, (u32 *)topAddr, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(topAddr, topAddr, (SceElf32Rel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        func_00005290(bssAddr, bssSize >> 2);
    }
    return 0;
}

s32 loadrelelf_new(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    u32 segVaddr[4];
    u32 segSrc[4];
    u32 segSize[4];
    void *bssAddr = NULL;
    s32 bssSize = 0;
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Phdr *phdr = NULL;
    Elf32_Shdr *shdr = NULL;
    s32 nph;
    s32 nSeg;
    s32 i;

    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    {
        u32 off = phdr->p_offset;
        u32 top = execInfo->topAddr;
        u32 filesz = phdr->p_filesz;
        segSrc[0] = (u32)(buf + off);
        segVaddr[0] = top;
        segSize[0] = filesz;
    }
    nSeg = 1;
    while (nSeg < nph && phdr[nSeg].p_type == 1) {
        u32 vaddr = phdr[nSeg].p_vaddr;
        u32 off = phdr[nSeg].p_offset;
        u32 filesz = phdr[nSeg].p_filesz;
        segVaddr[nSeg] = vaddr + (u32)execInfo->topAddr;
        segSrc[nSeg] = (u32)(buf + off);
        segSize[nSeg] = filesz;
        nSeg++;
    }
    execInfo->numSegments = nSeg;
    execInfo->segmentAddr[0] = segVaddr[0];
    execInfo->segmentSize[0] = segSize[0];
    {
        s32 j;
        for (j = 1; j < 4; j++) {
            if (j < nSeg) {
                execInfo->segmentAddr[j] = segVaddr[j];
                execInfo->segmentSize[j] = segSize[j];
            } else {
                execInfo->segmentAddr[j] = 0;
                execInfo->segmentSize[j] = 0;
            }
        }
    }
    execInfo->topAddr = segVaddr[0];
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += segVaddr[0];
    }
    execInfo->unk2C += segVaddr[0];
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + segVaddr[0]);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + segVaddr[0]);
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[shdr[i].sh_info].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection(segVaddr, segSrc, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(segVaddr[0], (u32)(buf + phdr->p_offset), (SceElf32Rel *)((u8 *)shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[nSeg - 1].p_memsz > phdr[nSeg - 1].p_filesz) {
            bssSize = phdr[nSeg - 1].p_memsz - phdr[nSeg - 1].p_filesz;
            bssAddr = (void *)((u32)execInfo->topAddr + phdr[nSeg - 1].p_vaddr + phdr[nSeg - 1].p_filesz);
        }
        execInfo->moduleInfo = (SceModuleInfo *)((u32)execInfo->topAddr - phdr->p_offset + execInfo->moduleInfoOffset);
        for (i = 0; i < nSeg; i++) {
            func_00005210((u32 *)segSrc[i], (u32 *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00015164, "loadrelelf_new");
        Kprintf(D_000150A4, D_000150C4, "loadrelelf_new", 0x8C8);
        sceKernelAssert(0, 0);
        break;
    }
    if (bssSize != 0) {
        func_00005290((u32 *)bssAddr, bssSize >> 2);
    }
    return 0;
}

s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf("../loadcore/loadelf.c:%s:internal error !\n", "sceKernelApplyElfRelSection");
            {
                const char *f = D_000150C4;
                Kprintf(D_000150A4, f, "sceKernelApplyElfRelSection", 0x909);
            }
            sceKernelAssert(0, 0);
        }
        addr = (u32 *)(rel->r_offset + dataAddr);
        switch (rel->r_type) {
        case 0:
            break;
        case 1:
            val = *addr + textAddr;
            *addr = (*addr & 0xFFFF0000) | (val & 0xFFFF);
            break;
        case 2:
            val = read_u32_unaligned(addr);
            val += textAddr;
            write_u32_unaligned(addr, val);
            break;
        case 4:
            val = *addr;
            val = (val & 0x03FFFFFF) << 2;
            val |= (u32)addr & 0xF0000000;
            val += textAddr;
            *addr = (*addr & 0xFC000000) | ((val << 4) >> 6);
            break;
        case 5: {
            u32 insn = *addr;
            val = insn << 16;
            val += *(s16 *)(rel[1].r_offset + dataAddr);
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | ((((val >> 15) + 1) >> 1) & 0xFFFF);
            break;
        }
        case 6:
            val = *addr + textAddr;
            *addr = (*addr & 0xFFFF0000) | (val & 0xFFFF);
            break;
        case 0xFA: {
            s32 off;
            val = rel[1].r_offset;
            val += textAddr;
            val = (((val >> 15) + 1) >> 1) & 0xFFFF;
            do {
                u32 insn = *addr;
                off = ((s32)(insn << 16) >> 14);
                *addr = (insn & 0xFFFF0000) | val;
                addr = (u32 *)((u32)addr + off);
            } while (off != 0);
            rel++;
            i++;
            break;
        }
        default:
            break;
        }
    }
    return 0;
}

s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    s32 j;
    s32 step;
    u32 val;
    u32 insn;
    u32 *addr;
    u32 base;
    u32 ofs;
    u32 ofsBase;
    u32 type;
    u32 hi;

    for (i = 0; i < count; i += step, rel += step) {
        ofsBase = rel->r_ofsBase;
        ofs = rel->r_offset;
        addr = (u32 *)(ofs + segData[ofsBase]);
        base = segAddr[rel->r_addrBase];
        type = rel->r_type;
        step = 1;
        switch (type) {
        case 0:
            break;
        case 1:
            insn = read_u32_unaligned(addr);
            val = insn + base;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        case 2:
            insn = read_u32_unaligned(addr);
            write_u32_unaligned(addr, insn + base);
            break;
        case 4:
            insn = read_u32_unaligned(addr);
            val = (insn & 0x03FFFFFF) << 2;
            val |= (ofs + segAddr[ofsBase]) & 0xF0000000;
            val += base;
            insn &= 0xFC000000;
            write_u32_unaligned(addr, insn | ((val << 4) >> 6));
            break;
        case 5:
            /* a run of HI16 relocations shares the LO16 that follows it */
            hi = read_u32_unaligned(addr) << 16;
            for (j = i + 1; j < count && rel[step].r_type == 5; j++) {
                addr = (u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]);
                read_u32_unaligned(addr);
                step++;
            }
            hi += (s16)read_u32_unaligned((u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]));
            hi += base;
            hi = (((hi >> 15) + 1) >> 1) & 0xFFFF;
            for (j = 0; j < step; j++) {
                addr = (u32 *)(rel[j].r_offset + segData[rel[j].r_ofsBase]);
                insn = read_u32_unaligned(addr);
                write_u32_unaligned(addr, (insn & 0xFFFF0000) | hi);
            }
            break;
        case 6:
            insn = read_u32_unaligned(addr);
            val = insn + base;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        }
    }
    return 0;
}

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
extern const char D_00014FF4[];
extern const char D_00015000[];
extern const char D_0001500C[];
extern const char D_00015050[];

void func_00004BE8(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)((u8 *)ehdr + ehdr->e_shoff);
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
    execInfo->strtab = (char *)((u8 *)ehdr + shoff);
    for (i = 0; i < ehdr->e_shnum; i++) {
        if (strcmp(execInfo->strtab + shdr[i].sh_name, ".rodata.sceModuleInfo") == 0) {
            execInfo->moduleInfo = (SceModuleInfo *)shdr[i].sh_addr;
            break;
        }
    }
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (strcmp(name, D_00014FF4) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (strcmp(name, D_00015000) == 0) {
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

void func_00004E18(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Shdr *shdr = NULL;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)((u8 *)ehdr + ehdr->e_shoff);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->exportsInfo = (void *)-1;
    execInfo->importsInfo = (void *)-1;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->strtab = (char *)((u8 *)ehdr + shoff);
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (strcmp(name, D_00014FF4) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (strcmp(name, D_00015000) == 0) {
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

extern const char D_000150A4[];
extern const char D_000150C4[];

s32 func_00006298(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo);

static inline void loadelfAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_000150A4, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline u32 getSceHeaderSize(u8 *buf) {
    if (((SceHeader *)buf)->magic == 0x4543537E)
        return ((SceHeader *)buf)->size;
    return 0;
}

s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr;
    u32 maxAddr;

    if (execInfo == NULL) {
        Kprintf("../loadcore/loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        loadelfAssert(0, D_000150C4, "sceKernelCheckExecFile", 0x53C + FW_VERSION - 150);
        return 0x80020001;
    }
    if (getSceHeaderSize(buf) != 0) {
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_00006298((RbPspHeader *)buf, execInfo);
        if (ret != 0)
            return ret;
        if (execInfo->execSize != 0 && execInfo->isDecrypted == 0)
            goto done_elf;
        if ((execInfo->execAttribute & 1) != 0) {
            buf = (u8 *)execInfo->topAddr;
            execInfo->isCompressed = 1;
            execInfo->fileBase = buf;
        }
    }
    ehdr = (Elf32_Ehdr *)buf;
    phdr = NULL;
    execInfo->topAddr = -1;
    execInfo->modCodeSize = 0;
    maxAddr = 0;
    if (ehdr->e_phoff != 0)
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    if (((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h == 0x101 && ehdr->e_machine == 8) {
        s32 phnum;
        s32 i;

        if (ehdr->e_type == 2)
            execInfo->elfType = 3;
        else if (ehdr->e_type == 0xFFA0 || (u16)(ehdr->e_type + 0x80) < 2)
            execInfo->elfType = 1;
        phnum = ehdr->e_phnum;
        while (phnum > 0 && phdr->p_type != 1) {
            phdr++;
            phnum--;
        }
        if (phnum > 0 && phdr->p_type == 1) {
            execInfo->isKernelMod = ((u32)~phdr->p_paddr) >> 31;
            if (phdr->p_paddr != phdr->p_vaddr) {
                execInfo->moduleInfoOffset = __builtin_allegrex_ext(phdr->p_paddr, 0, 31);
            } else {
                execInfo->moduleInfoOffset = 0;
            }
        }
        execInfo->topAddr = phdr->p_vaddr;
        for (i = 0; i < phnum && phdr->p_type == 1; i++, phdr++) {
            if (phdr->p_vaddr < execInfo->topAddr)
                execInfo->topAddr = phdr->p_vaddr;
            if (maxAddr < phdr->p_vaddr + phdr->p_memsz)
                maxAddr = phdr->p_vaddr + phdr->p_memsz;
        }
        execInfo->modCodeSize = maxAddr - execInfo->topAddr;
    }
done_elf:
    if ((execInfo->modeAttribute & 1) != 0 && execInfo->execSize == 0)
        return 0;
    if (hasSce == 1)
        execInfo->execSize += 0x40;
    return 0;
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150A4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150C4);

s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;
    u32 cpuid;

    if (getSceHeaderSize(buf) != 0)
        buf += 0x40;
    if (execInfo->isDecrypted == 0) {
        ret = sceKernelCheckExecFile(buf, execInfo);
        if (ret < 0)
            return ret;
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_00004E18(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute |= execInfo->moduleInfo->modAttribute;
        __asm__ volatile("mfc0 %0, $22" : "=r"(cpuid));
        if (cpuid == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x1000) {
                Kprintf("Cannot load plain kernel module\n");
                execInfo->elfType = -1;
                return 0x80020148;
            }
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("Cannot load plain VSH module\n");
                execInfo->elfType = -1;
                return 0x80020148;
            }
            switch (execInfo->apiType) {
            case 0x11:
            case 0x20:
            case 0x21:
            case 0x30:
            case 0x50:
            case 0x120:
            case 0x121:
            case 0x130:
            case 0x131:
            case 0x140:
            case 0x141:
            case 0x142:
            case 0x210:
            case 0x220:
                Kprintf("Cannot load plain USER module ");
                Kprintf(" in API 0x%08x\n", execInfo->apiType);
                return 0x80020148;
            }
        }
        break;
    case 3:
        func_00004BE8(buf, execInfo);
#if FW_VERSION >= 151
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute |= execInfo->moduleInfo->modAttribute;
        if ((s32)execInfo->topAddr < 0) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x1000) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x800) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x400) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        switch (execInfo->apiType) { /* the refused types share the default result; the list is inferred from the compare tree */
        case 0x110:
        case 0x122:
            return 0;
        case 0x120:
            if (execInfo->isDecrypted == 0)
                return 0x80020148;
            break;
        case 0x0:
        case 0x10:
        case 0x11:
        case 0x20:
        case 0x21:
        case 0x30:
        case 0x50:
        case 0x100:
        case 0x121:
        case 0x130:
        case 0x131:
        case 0x140:
        case 0x141:
        case 0x142:
        case 0x200:
        case 0x210:
        case 0x220:
        default:
            return 0x80020148;
        }
#else
        break;
#endif
    default:
        break;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015164);

extern const char D_00015164[];

s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize);
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize);

static inline void copySegment(unsigned long *src, unsigned long *dst, u32 size) {
    unsigned long *end;
    unsigned long *p;
    unsigned long *q;

    if (dst == src)
        return;
    if (dst < src) {
        end = src + (size >> 2);
        while (src < end)
            *dst++ = *src++;
    } else {
        q = dst + (size >> 2);
        p = src + (size >> 2);
        while (src < p)
            *--q = *--p;
    }
}

static inline void clearWords(unsigned long *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}

s32 loadrelelf_new(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    u32 segVaddr[4];
    u32 segSrc[4];
    u32 segSize[4];
    void *bssAddr = NULL;
    s32 bssSize = 0;
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr = NULL;
    Elf32_Shdr *shdr = NULL;
    s32 nph;
    s32 nSeg;
    s32 i;

    ehdr = (Elf32_Ehdr *)buf;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    segVaddr[0] = execInfo->topAddr;
    segSrc[0] = (u32)(buf + phdr->p_offset);
    segSize[0] = phdr->p_filesz;
    nSeg = 1;
    while (nSeg < nph && phdr[nSeg].p_type == 1) {
        segVaddr[nSeg] = phdr[nSeg].p_vaddr + execInfo->topAddr;
        segSrc[nSeg] = (u32)(buf + phdr[nSeg].p_offset);
        segSize[nSeg] = phdr[nSeg].p_filesz;
        nSeg++;
    }
    execInfo->numSegments = nSeg;
    execInfo->segmentAddr[0] = segVaddr[0];
    execInfo->segmentSize[0] = segSize[0];
    {
        s32 j;
        for (j = 1; j < 4; j++) {
            if (j < nSeg) {
                execInfo->segmentAddr[j] = segVaddr[j];
                execInfo->segmentSize[j] = segSize[j];
            } else {
                execInfo->segmentAddr[j] = 0;
                execInfo->segmentSize[j] = 0;
            }
        }
    }
    execInfo->topAddr = segVaddr[0];
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += segVaddr[0];
    }
    execInfo->unk2C += segVaddr[0];
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + segVaddr[0]);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + segVaddr[0]);
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[shdr[i].sh_info].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection(segVaddr, segSrc, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(segVaddr[0], (u32)(buf + phdr->p_offset), (u8 *)shdr[i].sh_offset + (u32)buf, shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[nSeg - 1].p_memsz > phdr[nSeg - 1].p_filesz) {
            bssSize = phdr[nSeg - 1].p_memsz - phdr[nSeg - 1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[nSeg - 1].p_vaddr + phdr[nSeg - 1].p_filesz);
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr->p_offset + execInfo->moduleInfoOffset);
        for (i = 0; i < nSeg; i++) {
            copySegment((unsigned long *)segSrc[i], (unsigned long *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00015164, "loadrelelf_new");
        loadelfAssert(0, D_000150C4, "loadrelelf_new", FW_VERSION == 150 ? 0x807 : 0x853);
        break;
    }
    if (bssSize != 0) {
        clearWords((unsigned long *)bssAddr, (u32)(bssSize + 3) >> 2);
    }
    return 0;
}

s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf("../loadcore/loadelf.c:%s:internal error !\n", "sceKernelApplyElfRelSection");
            {
                const char *f = D_000150C4;
                Kprintf(D_000150A4, f, "sceKernelApplyElfRelSection", FW_VERSION == 150 ? 0x848 : 0x894);
            }
            sceKernelAssert(0, 0);
        }
        addr = (u32 *)(rel->r_offset + dataAddr);
        switch (rel->r_type) {
        case 0:
            break;
        case 1: {
            u32 insn = *addr;
            val = (s16)insn;
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | (val & 0xFFFF);
            break;
        }
        case 2:
            val = read_u32_unaligned(addr);
            val += textAddr;
            write_u32_unaligned(addr, val);
            break;
        case 4:
            val = *addr;
            val = BITS(val, 0, 26) << 2;
            val |= (u32)addr & 0xF0000000;
            val += textAddr;
            *addr = (*addr & 0xFC000000) | BITS(val, 2, 26);
            break;
        case 0xFA: {
            s32 off;
            val = rel[1].r_offset;
            val += textAddr;
            val = BITS((val >> 15) + 1, 1, 16);
            do {
                u32 insn = *addr;
                off = ((s32)(insn << 16) >> 14);
                *addr = (insn & 0xFFFF0000) | val;
                addr = (u32 *)((u32)addr + off);
            } while (off != 0);
            rel++;
            i++;
            break;
        }
        case 5: {
            u32 insn = *addr;
            val = insn << 16;
            val += *(s16 *)(rel[1].r_offset + dataAddr);
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | BITS((val >> 15) + 1, 1, 16);
            break;
        }
        case 6: {
            u32 insn = *addr;
            val = (s16)insn;
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | (val & 0xFFFF);
            break;
        }
        default:
            break;
        }
    }
    return 0;
}

s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    s32 j;
    s32 step;
    u32 val;
    u32 insn;
    u32 *addr;
    u32 base;
    u32 ofs;
    s32 ofsBase;
    u32 type;
    u32 info;
    s32 addrBase;
    u32 hi;

    for (i = 0; i < count; i += step, rel += step) {
        step = 1;
        info = rel->r_info;
        type = rel->r_type;
        ofsBase = BITS(info, 8, 8);
        addrBase = info >> 16;
        ofs = rel->r_offset;
        addr = (u32 *)(ofs + segData[ofsBase]);
        base = segAddr[addrBase];
        switch (type) {
        case 0:
            break;
        case 1:
            insn = read_u32_unaligned(addr);
            val = base + (s16)insn;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        case 2:
            insn = read_u32_unaligned(addr);
            write_u32_unaligned(addr, insn + base);
            break;
        case 4:
            insn = read_u32_unaligned(addr);
            val = BITS(insn, 0, 26) << 2;
            val |= (ofs + segAddr[ofsBase]) & 0xF0000000;
            val += base;
            insn &= 0xFC000000;
            write_u32_unaligned(addr, insn | BITS(val, 2, 26));
            break;
        case 5:
            /* a run of HI16 relocations shares the LO16 that follows it */
            hi = read_u32_unaligned(addr) << 16;
            for (j = i + 1; j < count && rel[step].r_type == 5; j++) {
                addr = (u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]);
                read_u32_unaligned(addr);
                step++;
            }
            hi += (s16)read_u32_unaligned((u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]));
            hi += base;
            hi = BITS((hi >> 15) + 1, 1, 16);
            for (j = 0; j < step; j++) {
                addr = (u32 *)(rel[j].r_offset + segData[rel[j].r_ofsBase]);
                insn = read_u32_unaligned(addr);
                write_u32_unaligned(addr, (insn & 0xFFFF0000) | hi);
            }
            break;
        case 6:
            insn = read_u32_unaligned(addr);
            val = base + (s16)insn;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00003AC8(s32 arg0) {
    D_00017334 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150
extern s32 g_useNewLoader; /* name inferred, as in loadcore */
s32 loadrelelf(u8 *buf, SceLoadCoreExecFileInfo *execInfo);

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (getSceHeaderSize(buf) != 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 1:
    case 2:
        loadrelelf(buf, execInfo);
        break;
    case 0:
    case -1:
    default:
        Kprintf(D_00015164, "sceKernelLoadExecutableObject");
        return -1;
    }
    return 0;
}

s32 loadrelelf(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    s32 bssSize = 0;
    void *bssAddr = NULL;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;

    if (g_useNewLoader != 0) {
        return loadrelelf_new(buf, execInfo);
    }
    ehdr = (Elf32_Ehdr *)buf;
    shdr = NULL;
    phdr = NULL;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    topAddr = execInfo->topAddr;
    execInfo->topAddr = topAddr; /* written back as in loadrelelf_new; the optimiser drops the store */
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += topAddr;
    }
    execInfo->unk2C += topAddr;
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + topAddr);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + topAddr);
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[1].p_memsz > phdr[1].p_filesz) {
            bssSize = phdr[1].p_memsz - phdr[1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[1].p_filesz);
        }
        if ((u32)buf >= execInfo->topAddr && (u32)buf < execInfo->topAddr + phdr[1].p_filesz) {
            copySegment((unsigned long *)ehdr, (unsigned long *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        copySegment((unsigned long *)(buf + phdr[1].p_offset), (unsigned long *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00015164, "loadrelelf");
        Kprintf(D_000150A4, D_000150C4, "loadrelelf", FW_VERSION == 150 ? 0x76A : 0x7B6);
        sceKernelAssert(0, 0);
        break;
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[i - 1].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection((u32 *)topAddr, (u32 *)topAddr, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(topAddr, topAddr, (SceElf32Rel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        clearWords((u32 *)bssAddr, (u32)(bssSize + 3) >> 2);
    }
    return 0;
}

/* the address range that the segments of a ~PSP file span */
static inline void calcCodeSize(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    u32 end;
    s32 i;

    if (execInfo->execAttribute & 2)
        execInfo->elfType = 3;
    else
        execInfo->elfType = 1;
    execInfo->topAddr = hdr->segAddr[0];
    execInfo->modCodeSize = 0;
    end = 0;
    for (i = 0; i < hdr->nSegments; i++) {
        if (hdr->segAddr[i] < execInfo->topAddr)
            execInfo->topAddr = hdr->segAddr[i];
        if (end < hdr->segAddr[i] + hdr->segSize[i])
            end = hdr->segAddr[i] + hdr->segSize[i];
    }
    execInfo->modCodeSize = end - execInfo->topAddr;
}

static inline void setDecrypted(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0)
        execInfo->isDecrypted = 1;
    else
        execInfo->isDecrypted = 0;
}

static inline s32 decryptFile(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo, u32 *newSize) {
    s32 ret;

    if (D_00017334 != NULL) {
        ret = ((s32 (*)(RbPspHeader *, u32, u32 *))D_00017334)(hdr, execInfo->execSize, newSize);
        setDecrypted(execInfo, ret);
    } else {
        ret = 0x8002013A;
    }
    return ret;
}

s32 func_00006298(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo)
{
    u32 buf[4];
    s32 ret;

    execInfo->isDecrypted = 0;
    if (((u32)hdr & 0x3F) != 0)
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
            execInfo->moduleInfoOffset = BITS(hdr->modInfoOffset, 0, 31);
        } else {
            execInfo->isKernelMod = 1;
            execInfo->moduleInfoOffset = hdr->modInfoOffset;
        }
        execInfo->bssSize = hdr->bssSize;
        if (execInfo->modeAttribute & 1) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        ret = decryptFile(hdr, execInfo, buf);
        if (ret < 0)
            return ret;
        if (ret == 0x8002013A) {
            if (D_00017334 == NULL)
                return 0;
            ret = ((s32 (*)(RbPspHeader *, u32, u32 *))D_00017334)(hdr, execInfo->execSize, buf);
            setDecrypted(execInfo, ret);
        } else if (ret == 0) {
            return 0;
        }
        return ret;
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}
#endif
