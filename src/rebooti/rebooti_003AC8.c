/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -mno-split-addresses */
#include "common.h"
#include "rebooti_decls.h"

s32 func_00003AC8(s32 arg0) {
    D_00015464 = arg0;
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00012F58);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00012FE8);

s32 func_00003AD8(u32 *hdr, s32 size) {
    s32 ret = 0;
    s32 r;
    s32 once;

    if (*hdr != 0x5053507E) {
        /* permuter */
        once = 0;
        do {
            ret = size;
        } while (once);
        return size;
    }
    if (D_00015464 == NULL) {
        Kprintf("../loadcore/loadelf.c:%s:SCE_KERNEL_ERROR_LIBRARY_NOT_YET_LINKED\n", "sceKernelCheckPspConfig");
        return 0x8002013A;
    }
    r = ((s32 (*)(u32 *, s32, s32 *))D_00015464)(hdr, size, &ret);
    if (r < 0) {
        Kprintf("../loadcore/loadelf.c:%s:ch 0x%08x\n", "sceKernelCheckPspConfig", hdr);
        Kprintf("../loadcore/loadelf.c:%s:0x%x and 0x%x, res %d[0x%08x]\n", "sceKernelCheckPspConfig", size, ret, r, r);
    }
    return ret;
}

void func_00003BB4(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0) {
        execInfo->isDecrypted = 1;
        return;
    }
    execInfo->isDecrypted = 0;
}

s32 func_00003BCC(s32 arg0, SceLoadCoreExecFileInfo *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0x8002013A;
    if (D_00015464 != NULL) {
        temp_v0 = D_00015464(arg0, arg1->execSize);
        if (temp_v0 >= 0) {

        } else {
            Kprintf("../loadcore/loadelf.c:%s:ch 0x%08x\n", "PspUncompress", arg0);
            Kprintf("../loadcore/loadelf.c:%s:size 0x%x and 0x%x, res %d[0x%08x]\n", "PspUncompress", arg1->execSize, *arg2, temp_v0, temp_v0);
        }
        func_00003BB4(arg1, temp_v0);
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

s32 func_00003C8C(RbPspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    u32 newSize;
    s32 ret;

    execInfo->isDecrypted = 0;
    if ((u32)hdr & 0x3F) {
        Kprintf("../loadcore/loadelf.c:%s:no align\n", "CheckPspCompress");
        return 0;
    }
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
            ret = ((s32 (*)(RbPspHeader *, SceLoadCoreExecFileInfo *, u32 *))func_00003BCC)(hdr, execInfo, &newSize);
            if (ret < 0) {
                Kprintf("../loadcore/loadelf.c:%s:PspUncompress failed: 0x%08x\n", "CheckPspCompress", ret);
                return ret;
            }
            if (ret == 0x8002013A) {
                if (D_00015464 != NULL) {
                    ret = ((s32 (*)(RbPspHeader *, u32, u32 *))D_00015464)(hdr, execInfo->execSize, &newSize);
                    func_00003BB4(execInfo, ret);
                    return ret;
                }
                Kprintf("../loadcore/loadelf.c:%s:Cannot Get Length\n", "CheckPspCompress");
                return 0;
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

s32 func_00003ED8(SceHeader *hdr) {
    s32 size;

    size = 0;
    if (hdr->magic == 0x4543537E) {
        size = hdr->size;
    }
    return size;
}

extern const char D_000131A8[];
extern const char D_000131B4[];
extern const char D_000131C0[];
extern const char D_00013204[];

void func_00003EFC(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    } else {
        Kprintf(D_000131C0, D_00013204);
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
        if (func_00001F84(name, D_000131A8) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00001F84(name, D_000131B4) == 0) {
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

void func_0000412C(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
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
        if (func_00001F84(name, D_000131A8) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00001F84(name, D_000131B4) == 0) {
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

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_000131A8);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_000131B4);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_000131C0);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00013204);

extern const char D_0001331C[];
extern const char D_0001333C[];

s32 func_000042DC(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;

    if (execInfo == NULL) {
        const char *f = D_0001333C;
        Kprintf("../loadcore/loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        Kprintf(D_0001331C, f, "sceKernelCheckExecFile", 0x52D);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (func_00003ED8((SceHeader *)buf) != 0) {
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_00003C8C((RbPspHeader *)buf, execInfo);
        if (ret != 0) {
            Kprintf("../loadcore/loadelf.c:%s:compression header error: res=0x%08x\n", "sceKernelCheckExecFile", ret);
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
        } else {
            Kprintf("../loadcore/loadelf.c:%s:NOT ELF\n", "sceKernelCheckExecFile");
            if ((execInfo->modeAttribute & 1) == 0) {
                Kprintf("../loadcore/loadelf.c:%s:NOT PSP ELF\n", "sceKernelCheckExecFile");
                Kprintf("../loadcore/loadelf.c:%s:filepos 0x%08x [%c %c %c %c]\n",
                        "sceKernelCheckExecFile", buf,
                        ((char *)buf)[0], ((char *)buf)[1], ((char *)buf)[2], ((char *)buf)[3]);
            }
        }
    }
done_elf:
    if ((execInfo->modeAttribute & 1) == 0 || execInfo->execSize != 0) {
        if (hasSce == 1) {
            execInfo->execSize += 0x40;
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_0001331C);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_0001333C);

s32 func_000042DC(u8 *buf, SceLoadCoreExecFileInfo *execInfo);

s32 func_00004608(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (func_00003ED8((SceHeader *)buf) != 0) {
        buf += 0x40;
    }
    if (execInfo->isDecrypted == 0) {
        ret = func_000042DC(buf, execInfo);
        if (ret < 0) {
            Kprintf("../loadcore/loadelf.c:%s:sceKernelCheckExecFile failed: 0x%08x\n", "sceKernelProbeExecutableObject", ret);
            return ret;
        }
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_0000412C(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute = execInfo->moduleInfo->modAttribute;
        if (getCop0Reg22() == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("***** WARNING: ");
                Kprintf("Cannot load plain VSH module");
                Kprintf(" *****\n");
            }
            switch (execInfo->apiType) {
            case 0x11:
            case 0x120:
            case 0x121:
            case 0x130:
            case 0x131:
            case 0x141:
            case 0x142:
                Kprintf("***** WARNING: ");
                Kprintf("Cannot load plain USER module");
                Kprintf(" in API 0x%08x ", execInfo->apiType);
                Kprintf(" *****\n");
                break;
            }
        }
        break;
    case 3:
        func_00003EFC(buf, execInfo);
        break;
    default:
        break;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00013430);

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (func_00003ED8((SceHeader *)buf) != 0) {
        buf += 0x40;
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_0000482C(buf, execInfo);
        return 0;
    }
    Kprintf(D_00013430, "sceKernelLoadExecutableObject");
    return -1;
}

extern const char D_0001331C[];
extern const char D_0001333C[];
void func_0000546C(u32 *src, u32 *dst, u32 size);
void func_000054EC(u32 *p, s32 n);
s32 func_00004F4C(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize);
s32 func_000051D4(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize);

s32 func_00004B30(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
extern s32 D_00014FA4;

s32 func_0000482C(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;
    s32 bssSize = 0;
    void *bssAddr = NULL;

    if (D_00014FA4 != 0) {
        return func_00004B30(buf, execInfo);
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
    topAddr = (u32)*(void **)&execInfo->topAddr; /* PUN-EXCEPTION: user-approved; the original loads topAddr again below, and gcse keeps both loads only if this read has another type */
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
            func_0000546C((u32 *)ehdr, (u32 *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        func_0000546C((u32 *)(buf + phdr[1].p_offset), (u32 *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00013430, "loadrelelf");
        Kprintf(D_0001331C, D_0001333C, "loadrelelf", 0x7FC);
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
            func_000051D4((u32 *)topAddr, (u32 *)topAddr, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            func_00004F4C(topAddr, topAddr, (SceElf32Rel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        func_000054EC(bssAddr, bssSize >> 2);
    }
    return 0;
}

s32 func_00004B30(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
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
            func_000051D4(segVaddr, segSrc, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            func_00004F4C(segVaddr[0], (u32)(buf + phdr->p_offset), (SceElf32Rel *)((u8 *)shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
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
            func_0000546C((u32 *)segSrc[i], (u32 *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00013430, "loadrelelf_new");
        Kprintf(D_0001331C, D_0001333C, "loadrelelf_new", 0x8C8);
        sceKernelAssert(0, 0);
        break;
    }
    if (bssSize != 0) {
        func_000054EC((u32 *)bssAddr, bssSize >> 2);
    }
    return 0;
}

static inline u32 read_u32_unaligned(void *p) {
    u32 val;
    __asm__ volatile("lwr %0, 0(%1)\n\tlwl %0, 3(%1)" : "=&r"(val) : "r"(p) : "memory");
    return val;
}

static inline void write_u32_unaligned(void *p, u32 val) {
    __asm__ volatile("swr %0, 0(%1)\n\tswl %0, 3(%1)" : : "r"(val), "r"(p) : "memory");
}

extern const char D_00013508[];
extern const char D_00013548[];

s32 func_00004F4C(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf("../loadcore/loadelf.c:%s:internal error !\n", "sceKernelApplyElfRelSection");
            {
                const char *f = D_0001333C;
                Kprintf(D_0001331C, f, "sceKernelApplyElfRelSection", 0x909);
            }
            sceKernelAssert(0, 0);
        }
        if ((((Elf32_Rel *)rel)->r_info >> 8) != 0) {
            Kprintf(D_00013548, "sceKernelApplyElfRelSection", ((Elf32_Rel *)rel)->r_info >> 8, 0);
        }
        addr = (u32 *)(rel->r_offset + dataAddr);
        {
            s32 type = rel->r_type;
            switch (type) {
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
                Kprintf(D_00013508, "sceKernelApplyElfRelSection", type);
                break;
            }
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00013508);

INCLUDE_RODATA("nonmatchings/rebooti_003AC8", D_00013548);

s32 func_000051D4(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize) {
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
        default:
            Kprintf(D_00013508, "sceKernelApplyPspRelSection");
            break;
        }
    }
    return 0;
}

void func_0000546C(u32 *src, u32 *dst, u32 size) {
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

void func_000054EC(u32 *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}
