/* cflags[201,250,260]: -O2 -frename-registers -mno-split-addresses */
/* compiler[280,281]: 1.9.2 */
/* cflags[280,281]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mno-split-addresses -mext */
/* cflags[152]: -O2 -frename-registers -mno-split-addresses -gstabs -fno-builtin-printf */
/* cflags[151]: -O2 -frename-registers -mno-split-addresses -gstabs -fno-builtin-printf */
/* cflags[150]: -O2 -frename-registers -mno-split-addresses -gstabs -fno-builtin-printf */
/* cflags[100,102,103]: -O2 -mno-split-addresses -fno-builtin-printf */
#include "common.h"
#include "init_decls.h"

void func_00000000(void) {
    s32 i;

    for (i = 0; i < 16; i++)
        D_00002248[i] = -1;
}

#if FW_VERSION >= 260 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/init", D_00001EB8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/init", D_00001DC8);

s32 sceKernelGetChunk(s32 arg0) {
    s32 var_v0;

    if ((u32) arg0 < 0x10U) {
        var_v0 = D_00002248[arg0];
    } else {
        Kprintf(D_00001DC8, "sceKernelGetChunk");
        var_v0 = 0x800200DE;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
s32 sceKernelGetChunk(s32 arg0) {
    s32 var_v0;

    if ((u32) arg0 < 0x10U) {
        var_v0 = D_00002248[arg0];
    } else {
        Kprintf(D_00001EB8, "sceKernelGetChunk");
        var_v0 = 0x800200DE;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/init", sceKernelGetChunk);
#endif

#if FW_VERSION < 250
s32 sceKernelRegisterChunk(u32 chunkId, s32 blockId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = blockId;
        return blockId;
    }
    Kprintf(D_00001DC8, "sceKernelRegisterChunk");
    return 0x800200DE;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
s32 sceKernelRegisterChunk(u32 chunkId, s32 blockId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = blockId;
        return blockId;
    }
    Kprintf(D_00001EB8, "sceKernelRegisterChunk");
    return 0x800200DE;
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/init", sceKernelRegisterChunk);
#endif

#if FW_VERSION < 250
s32 sceKernelReleaseChunk(u32 chunkId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = -1;
        return -1;
    }
    Kprintf(D_00001DC8, "sceKernelReleaseChunk");
    return 0x800200DE;
}
#else
INCLUDE_ASM("nonmatchings/init", sceKernelReleaseChunk);
#endif

#if FW_VERSION == 152
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);

s32 func_0000013C(const char *path, u8 *buf, s32 max) {
    s32 fd;
    s32 total = 0;
    s32 n;
    s32 chunk;

    fd = sceIoOpen(path, 1, 0xABCD);
    if (fd < 0) {
        return 0x80020001;
    }
    chunk = 0x200;
    sceIoLseek(fd, 0, 2);
    sceIoLseek(fd, 0, 0);
    do {
        n = sceIoRead(fd, buf, chunk);
        if (n < 0) {
            break;
        }
        total += n;
        buf += n;
        if (total > max) {
            break;
        }
    } while (n == chunk);
    sceIoClose(fd);
    return total;
}
#elif (FW_VERSION > 152 && FW_VERSION < 250) || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/init", func_0000013C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/init", D_00001B10);

INCLUDE_RODATA("nonmatchings/init", D_00001B14);

INCLUDE_RODATA("nonmatchings/init", D_00001B28);

INCLUDE_RODATA("nonmatchings/init", D_00001B3C);

INCLUDE_RODATA("nonmatchings/init", D_00001B54);

INCLUDE_RODATA("nonmatchings/init", D_00001B6C);

INCLUDE_RODATA("nonmatchings/init", D_00001B8C);

INCLUDE_RODATA("nonmatchings/init", D_00001BA4);

INCLUDE_RODATA("nonmatchings/init", D_00001BB8);

INCLUDE_RODATA("nonmatchings/init", D_00001BD0);

INCLUDE_RODATA("nonmatchings/init", D_00001BE8);

INCLUDE_RODATA("nonmatchings/init", D_00001BFC);

INCLUDE_RODATA("nonmatchings/init", D_00001C14);

INCLUDE_RODATA("nonmatchings/init", D_00001C24);

INCLUDE_RODATA("nonmatchings/init", D_00001C84);

INCLUDE_RODATA("nonmatchings/init", D_00001C8C);

INCLUDE_RODATA("nonmatchings/init", D_00001CA0);

INCLUDE_RODATA("nonmatchings/init", D_00001CA4);

INCLUDE_RODATA("nonmatchings/init", D_00001CA8);

INCLUDE_RODATA("nonmatchings/init", D_00001CF4);

INCLUDE_RODATA("nonmatchings/init", D_00001CF8);

INCLUDE_RODATA("nonmatchings/init", D_00001D2C);

INCLUDE_RODATA("nonmatchings/init", D_00001D40);

INCLUDE_RODATA("nonmatchings/init", D_00001D54);
#endif

#if FW_VERSION == 250 || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/init", func_000000A8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_000004B8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/init", D_00001E44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/init", func_00000208);
#endif

#if FW_VERSION < 150
s32 func_0000013C(u32 arg)
{
    SceInitVshArgs *p;
    s32 id;
    g_init.vshParam.size = 0x24;
    id = sceKernelGetChunk(0);
    if (id > 0) {
        p = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
    } else {
        p = &g_init.vshParam.defArgs;
        p->size = p->unk4 = 0x20;
        p->unk8 = 0;
        p->unkC = 0;
    }
    p->unk14 = arg;
    g_init.vshParam.args = p->size;
    g_init.vshParam.argp = p;
    g_init.vshParam.key = NULL;
    g_init.vshParam.vshmainArgsSize = p->size;
    g_init.vshParam.vshmainArgs = p;
    g_init.vshParam.configFile = "/kd/pspbtcnf.txt";
    g_init.vshParam.unk4 = 0;
    sceKernelExitVSHVSH(&g_init.vshParam);
    return 0;
}

s32 func_000001F0(void)
{
    s32 id = sceKernelGetChunk(0);
    SceInitVshArgs *blk;

    if (id > 0) {
        blk = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
        if (blk->unk10 != 0) {
            Kprintf("init.c:%s:ExitCheck failed 0x%08x\n", "ExitCheck", blk->unk10);
            func_0000013C(blk->unk10);
        }
    }
    return 0;
}

s32 func_00000260(const char *str, u32 *out)
{
    s32 found = 0;
    s32 len = 0;
    s32 base = 10;
    u32 val = 0;
    char c;
    s32 ret;

    while (1) {
        c = *str;
        if (((c == ' ') | (c == '\t')) == 0)
            break;
        str++;
        len++;
    }
    if (c == '0' && ((str[1] == 'x') | (str[1] == 'X'))) {
        base = 16;
        str += 2;
        len += 2;
    }
    while (1) {
        s32 digit;

        c = *str;
        if ((u8)(c - '0') < 10) {
            digit = c - '0';
            found = 1;
        } else if (base == 16) {
            if ((u32)(c - 'A') < 6) {
                digit = c - 0x37;
                found = 1;
            } else if (c == 'a') {
                digit = 10;
                found = 1;
            } else {
                break;
            }
        } else {
            break;
        }
        val = val * base + digit;
        str++;
        len++;
    }
    ret = len;
    *out = val;
    if (found != 1)
        ret = -1;
    return ret;
}

s32 func_00000358(char *dst, const char *src, s32 len)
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
#endif

#if FW_VERSION < 152
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);

s32 func_00000488(const char *path, u8 *buf, s32 max) {
    s32 fd;
    s32 total = 0;
    s32 n;
    s32 chunk;

    fd = sceIoOpen(path, 1, 0xABCD);
    if (fd < 0) {
        Kprintf("init.c:%s:open error(%d), filename %s\n", "read_file", fd, path);
        return 0x80020001;
    }
    chunk = 0x200;
    sceIoLseek(fd, 0, 2);
    sceIoLseek(fd, 0, 0);
    do {
        n = sceIoRead(fd, buf, chunk);
        if (n < 0) {
            Kprintf("init.c:%s:size[error] = 0x%x\n", "read_file", n);
            break;
        }
        total += n;
        buf += n;
        if (total > max)
            break;
    } while (n == chunk);
    sceIoClose(fd);
    return total;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static inline void PowerUnlock(void) {
#if FW_VERSION == 152
    if (g_init.unk174 != 0) {
        if (sceKernelPowerUnlock(0) >= 0) {
            g_init.unk174--;
        }
    }
#else
    s32 ret = sceKernelPowerUnlock(0);

    if (ret < 0) {
        Kprintf("init.c:%s:sceKernelPowerUnlock failed 0x%08x\n", "PowerUnlock", ret);
    }
#endif
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 1.52 drops most of the messages and loads through the BootInitConfig calls */
#if FW_VERSION == 152
#define WARN(...)
#define LOAD_MODULE(path, flags, opt) sceKernelLoadModuleBootInitConfig(path, flags, opt)
#define LOAD_MODULE_BUFFER(size, buf, flags, opt) sceKernelLoadModuleBufferBootInitConfig(size, buf, flags, opt)
#define LOAD_MODULE_BY_ID(fid, flags, opt) sceKernelLoadModuleByIDBootInitConfig(fid, flags, opt)
#else
#define WARN Kprintf
#define LOAD_MODULE(path, flags, opt) sceKernelLoadModule(path, flags, opt)
#define LOAD_MODULE_BUFFER(size, buf, flags, opt) sceKernelLoadModuleBuffer(buf, flags, opt)
#define LOAD_MODULE_BY_ID(fid, flags, opt) sceKernelLoadModuleByID(fid, flags, opt)
#endif

s32 sceIoOpen(const char *file, s32 flags, s32 mode);
s32 sceIoClose(s32 fd);
s32 sceIoRead(s32 fd, void *buf, u32 size);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceKernelLoadModule(const char *path, s32 flags, void *opt);
s32 sceKernelLoadModuleBuffer(void *buf, s32 flags, SceKernelLMOption *opt);
s32 sceKernelLoadModuleByID(s32 fid, s32 flags, SceKernelLMOption *opt);
s32 sceKernelLoadModuleBufferBootInitConfig(u32 size, void *buf, s32 flags, SceKernelLMOption *opt);
s32 sceKernelLoadModuleByIDBootInitConfig(s32 fid, s32 flags, SceKernelLMOption *opt);
s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelStopModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelUnloadModule(s32 modid);
SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, u32 size, void *addr);
s32 sceKernelFreePartitionMemory(SceUID id);
void *memmove(void *dst, const void *src, u32 n);

static inline s32 loadStartAnchor(const char *path) {
    s32 ret, status;

    ret = LOAD_MODULE(path, 0, NULL);
    func_00001330();
    if (ret >= 0) {
        ret = sceKernelStartModule(ret, 0, NULL, &status, NULL);
        if (ret >= 0) {
            return 0;
        }
    }
    WARN("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", ret);
    return 0;
}

#if FW_VERSION == 152
s32 func_00000208(SceKernelBootParam *bootInfo, const char *path, s32 type, s32 mode, s32 unload, u32 argsize, void *argp) {
#else
s32 func_00000248(SceKernelBootParam *bootInfo, const char *path, s32 type, s32 mode, s32 unload, u32 argsize, void *argp) {
#endif
    SceKernelLMOption lmopt;
    s32 status;
    s32 modid = 0;
    s32 ret = 0;
    s32 fd;
    s32 size;
    s32 n;
    SceUID blk;
    void *buf;

    if (argsize == 0) {
        argp = NULL;
    }
    lmopt.position = 0;
    lmopt.access = 1;
    if (type == 2 && bootInfo->modProtId == -1) {
        ret = loadStartAnchor(path);
    } else {
        switch (mode) {
        case 0:
            fd = sceIoOpen(path, 1, 0xABCD);
            if (fd >= 0) {
                lmopt.size = sizeof(lmopt);
                lmopt.position = 0;
                lmopt.access = 1;
                if (type > 0) {
                    lmopt.mpidText = 2;
                    lmopt.mpidData = 2;
                    modid = LOAD_MODULE_BY_ID(fd, 0, &lmopt);
                } else {
                    lmopt.mpidText = 1;
                    lmopt.mpidData = 1;
                    modid = LOAD_MODULE_BY_ID(fd, 0, &lmopt);
                }
                sceIoClose(fd);
                if (modid < 0) {
                    WARN("init.c:%s:error result=0x%08x [%s]\n", "load_start", modid, path);
                    return modid;
                }
                ret = sceKernelStartModule(modid, argsize, argp, &status, NULL);
                if (ret < 0) {
                    WARN("init.c:%s:sceKernelStartModule, modid=0x%08x, res=0x%x\n", "load_start", modid, ret);
                }
            } else {
                Kprintf("init.c:%s:Cannot open file [%s]: 0x%x\n", "load_start", path, fd);
                return fd;
            }
            break;
        case 1:
            modid = LOAD_MODULE(path, 0, NULL);
            if (modid < 0) {
                Kprintf("init.c:%s:sceKernelLoadStartModuleByFileName failed 0x%08x\n", "load_start", modid);
                return modid;
            }
            ret = sceKernelStartModule(modid, argsize, argp, &status, NULL);
            break;
        case 2:
            fd = sceIoOpen(path, 1, 0xABCD);
            if (fd >= 0) {
                size = sceIoLseek(fd, 0, 2);
                sceIoLseek(fd, 0, 0);
                if (type > 0) {
                    lmopt.mpidText = 2;
                    lmopt.mpidData = 2;
                } else {
                    lmopt.mpidText = 1;
                    lmopt.mpidData = 1;
                }
                blk = sceKernelAllocPartitionMemory(lmopt.mpidText, "SceInitMode2Buffer", 1, size, NULL);
                if (blk < 0) {
                    ret = blk;
                    goto done;
                }
                buf = sceKernelGetBlockHeadAddr(blk);
                n = sceIoRead(fd, buf, size);
                if (n != size) {
                    WARN("init.c:%s:sceIoRead failed 0x%x, name[%s]\n", "load_start", n, path);
                } else {
                    modid = LOAD_MODULE_BUFFER(size, buf, 0, &lmopt);
                    if (modid <= 0) {
                        ret = modid;
                    } else {
                        ret = sceKernelStartModule(modid, argsize, argp, &status, NULL);
                        if (ret < 0) {
                            WARN("init.c:%s:sceKernelStartModule, modid=0x%08x, res=0x%x\n", "load_start", modid, ret);
                        }
                    }
                }
                sceKernelFreePartitionMemory(blk);
                sceIoClose(fd);
            } else {
                WARN("init.c:%s:open failed: fd 0x%08x\n", "load_start", fd);
                ret = fd;
            }
            break;
        default:
            WARN("init.c:%s:Unknown mode=%d\n", "load_start", mode);
            ret = 0x80020001;
            break;
        }
    }
done:
    if (unload != 0) {
        if (modid > 0) {
            ret = sceKernelStopModule(modid, 0, NULL, &status, NULL);
            if (ret < 0) {
                WARN("init.c:%s:sceKernelStopModule failed 0x%08x\n", "load_start", ret);
            }
            ret = sceKernelUnloadModule(modid);
            if (ret < 0) {
                WARN("init.c:%s:sceKernelUnloadModule failed 0x%08x\n", "load_start", ret);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00000598(SceKernelBootParam *bi) {
    SceKernelBootProtect *m = &bi->protects[bi->modProtId];
    s32 ret;
    s32 modid;
    s32 status;

    if (m->attr & 2) {
        g_init.mod.attr |= 4;
        /* permuter: *& keeps the load after the store */
        ret = sceKernelLoadModuleWithApitype((const char *)*&m->addr, 0, g_init.apitype, NULL);
    } else
        ret = sceKernelLoadModuleBufferWithApitype((void *)m->addr, 0, g_init.apitype, NULL);
    if (ret < 0) {
        modid = ret;
        Kprintf("init.c:%s:sceKernelLoadModuleXXX failed: 0x%08x\n", "load_start_anchor", ret);
        if (m->attr & 2)
            Kprintf("init.c:%s:anchor filename [%s]\n", "load_start_anchor", m->addr);
        func_0000013C(modid);
        return 0;
    }
    modid = ret;
    if (bi->modArgProtId != -1)
        m = &bi->protects[bi->modArgProtId];
    if (m->partId != 0 && m->size != 0)
        ret = sceKernelStartModule(modid, m->size, sceKernelGetBlockHeadAddr(m->partId), &status, NULL);
    else
        ret = sceKernelStartModule(modid, 0, NULL, &status, NULL);
    if (ret < 0) {
        Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", ret);
        func_0000013C(ret);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000598(const char *path) {
    s32 modid;
    s32 status;
    s32 ret;

    modid = sceKernelLoadModule(path, 0, NULL);
    PowerUnlock();
    if (modid < 0) {
        Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", modid);
    } else {
        ret = sceKernelStartModule(modid, 0, NULL, &status, NULL);
        if (ret < 0)
            Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", ret);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceIoOpen(const char *file, s32 flags, s32 mode);
s32 sceIoClose(s32 fd);
s32 sceKernelLoadModule(const char *path, s32 flags, void *opt);
s32 sceKernelLoadModuleByID(s32 fid, s32 flags, SceKernelLMOption *opt);
s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelStopModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelUnloadModule(s32 modid);

s32 func_00000720(s32 *arg0, const char *path, s32 type, s32 flag, s32 unload, u32 argsize, void *argp) {
    SceKernelLMOption lmopt;
    s32 status;
    s32 modid = 0;
    s32 ret = 0;
    s32 fd;

    if (argsize == 0) {
        argp = NULL;
    }
    lmopt.position = 0;
    lmopt.access = 1;
#if FW_VERSION == 100
    if (type == 2 && arg0[9] != -1) {
        ret = func_00000598(arg0);
#else
    if (type == 2 && arg0[9] == -1) {
        ret = func_00000598(path);
#endif
    } else {
        if (flag == 0) {
            fd = sceIoOpen(path, 1, 0xABCD);
            if (fd < 0) {
                Kprintf("init.c:%s:Cannot open file [%s]: 0x%x\n", "load_start", path, fd);
                return fd;
            }
            lmopt.size = sizeof(lmopt);
            lmopt.position = 0;
            lmopt.access = 1;
            if (type > 0) {
                lmopt.mpidText = 2;
                lmopt.mpidData = 2;
            } else {
                lmopt.mpidText = 1;
                lmopt.mpidData = 1;
            }
            modid = sceKernelLoadModuleByID(fd, 0, &lmopt);
            sceIoClose(fd);
#if FW_VERSION == 100
            if (__builtin_expect(modid < 0, 0)) {
#else
            if (modid < 0) {
#endif
                Kprintf("init.c:%s:error result=0x%08x [%s]\n", "load_start", modid, path);
                return 0;
            }
            modid = sceKernelStartModule(modid, argsize, argp, &status, NULL);
        } else {
            modid = sceKernelLoadModule(path, 0, NULL);
            if (__builtin_expect(modid < 0, 0)) {
                Kprintf("init.c:%s:sceKernelLoadStartModuleByFileName failed 0x%08x\n", "load_start", modid);
                return modid;
            }
            modid = sceKernelStartModule(modid, argsize, argp, &status, NULL);
        }
    }
    if (unload != 0) {
        if (modid > 0) {
            ret = sceKernelStopModule(modid, 0, NULL, &status, NULL);
            if (ret >= 0) {
                ret = sceKernelUnloadModule(modid);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/init", D_0000213C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* returns to the VSH, which shows ERR */
static inline s32 exitToVsh(u32 err) {
    SceInitVshArgs *p;
    s32 id;

    g_init.vshParam.size = 0x24;
    id = sceKernelGetChunk(0);
    if (id > 0) {
        p = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
    } else {
        p = &g_init.vshParam.defArgs;
        p->size = 0x20;
        p->unk4 = 0x20;
        p->unk8 = 0;
        p->unkC = 0;
    }
    p->unk14 = err;
    g_init.vshParam.args = p->size;
    g_init.vshParam.argp = p;
    g_init.vshParam.key = NULL;
    g_init.vshParam.vshmainArgsSize = p->size;
    g_init.vshParam.vshmainArgs = p;
    g_init.vshParam.configFile = "/kd/pspbtcnf.txt";
    g_init.vshParam.unk4 = 0;
#if FW_VERSION == 152
    sceKernelExitVSHKernel(&g_init.vshParam);
#else
    sceKernelExitVSHVSH(&g_init.vshParam);
#endif
    return 0;
}

static inline void exitCheck(void) {
    SceInitVshArgs *p;
    s32 id = sceKernelGetChunk(0);

    if (id > 0) {
        p = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
        if (p->unk10 != 0) {
            WARN("init.c:%s:ExitCheck failed 0x%08x\n", "ExitCheck", p->unk10);
            exitToVsh(p->unk10);
        }
    }
}

/* whether the end of the module image lies above the start of the user partition (6); INFO is filled in */
static inline s32 isMoveNeeded(SceInitBootMod *mod, SceSysmemPartitionInfo *info) {
    info->size = sizeof(*info);
    sceKernelQueryMemoryPartitionInfo(6, info);
    return (((u32)mod->buf + mod->size) & 0x1FFFFFFF) >= info->startAddr;
}

static inline s32 isBackupNeeded(SceInitBootMod *mod, SceSysmemPartitionInfo *info) {
    info->size = sizeof(*info);
    sceKernelQueryMemoryPartitionInfo(6, info);
    return (u32)__builtin_allegrex_ext((u32)mod->buf + mod->size, 0, 29) >= info->startAddr;
}

static inline s32 clearFreeBlock(void)
{
    s32 ret;
    ret = sceKernelFillFreeBlock(1, 0);
    if (ret < 0)
        WARN("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 1, ret);
    ret = sceKernelFillFreeBlock(5, 0);
    if (ret < 0)
        WARN("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 5, ret);
    sceKernelVolatileMemUnlock(0);
    ret = sceKernelFillFreeBlock(2, 0);
    if (ret < 0)
        WARN("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 2, ret);
    memset((void *)0x80010000, 0, 0x4000);
    return ret;
}

s32 func_00001474(SceKernelBootParam *bi);
#endif

#if FW_VERSION == 152
s32 func_00001474(SceKernelBootParam *bi);
s32 func_000015C8(SceKernelBootParam *info);
s32 func_00001650(const char *path);
s32 func_00001764(void *buf);
s32 sceKernelIsDevelopmentToolMode(void);

/* InitThreadEntry */
void func_0000053C(SceSize args, void *argp) {
    SceSysmemPartitionInfo partInfo;
    SceSysmemPartitionInfo fixInfo;
    SceSysmemPartitionInfo backupInfo;
    s32 modStatus;
    SceKernelBootParam *bootInfo;
    SceUID threadId;
    s32 foundMod = 0;
    s32 curMod;
    s32 i;
    void *buf;
    SceInitBootMod *mod;
    SceKernelBootProtect *prot;
    SceUID modId;

    if (args < 8) {
        return;
    }
    threadId = ((SceInitThreadArgs *)argp)->initThreadId;
    bootInfo = ((SceInitThreadArgs *)argp)->bootInfo;
    sceKernelWaitThreadEnd(threadId, NULL);
    printf("devkit version 0x%08x\n", 0x01050200);
    if (bootInfo->buildVersion != 0) {
        printf("build version 0x%08x\n", bootInfo->buildVersion);
    }
    g_init.cbList = g_init.cbEnd = __builtin_alloca(bootInfo->numModules * 8);
    g_init.cbList[0] = 0;
    func_00001BB4(bootInfo);
    switch (bootInfo->bootMode) {
    case 1:
    case 2:
        mod = &bootInfo->modules[bootInfo->numModules - 1];
        g_init.apitype = mod->bootData;
        switch (g_init.apitype) {
        case 0x121:
        case 0x140:
            g_init.appType = 0x110;
            break;
        case 0x110:
        case 0x120:
        case 0x122:
        case 0x130:
        case 0x131:
        case 0x141:
        case 0x142:
            g_init.appType = 0x200;
            break;
        default:
            g_init.appType = 0x100;
            break;
        }
        break;
    case 0:
        mod = &bootInfo->modules[bootInfo->numModules - 1];
        if (mod->attr & 2) {
            g_init.apitype = mod->bootData;
        }
        if (sceKernelIsDevelopmentToolMode() == 0 || sceKernelDipsw(0x1D) == 1) {
            g_init.appType = 0x100;
        } else {
            g_init.appType = 0x200;
        }
        break;
    default:
        g_init.appType = 0x100;
        while (1) {
        }
    }
    if (bootInfo->loadedModules < bootInfo->numModules) {
        curMod = bootInfo->numModules;
        partInfo.size = sizeof(SceSysmemPartitionInfo);
        sceKernelQueryMemoryPartitionInfo(5, &partInfo);
        for (i = bootInfo->loadedModules; i < bootInfo->numModules; i++) {
            if (bootInfo->modules[i].attr & 1) {
                curMod = i;
                break;
            }
        }
        buf = (void *)__builtin_allegrex_ext(partInfo.startAddr, 0, 29);
        for (i = curMod; i < bootInfo->numModules; i++) {
            mod = &bootInfo->modules[i];
            if (isMoveNeeded(mod, &fixInfo)) {
                memmove(buf, mod->buf, mod->size);
                mod->buf = buf;
                buf = (void *)((u32)buf + mod->size);
                buf = (void *)((((u32)buf + 0x3F) >> 6) << 6);
            }
        }
        for (i = bootInfo->numModules - 1; i >= curMod; i--) {
            mod = &bootInfo->modules[i];
            if (mod->attr & 2) {
                s32 protId = bootInfo->modProtId;
                foundMod = 1;
                if (protId != -1) {
                    void *paddr;
                    prot = &bootInfo->protects[protId];
                    paddr = (void *)prot->addr;
                    mod->size = prot->size;
                    mod->buf = paddr;
                    if (prot->attr & 2) {
                        mod->attr |= 4;
                        g_init.fileName = mod->buf;
                    }
                }
                protId = bootInfo->modArgProtId;
                if (protId != -1) {
                    prot = &bootInfo->protects[protId];
                    mod->argPartId = prot->partId;
                    mod->argSize = prot->size;
                }
            }
            if (isBackupNeeded(mod, &backupInfo)) {
                SceUID blockId = sceKernelAllocPartitionMemory(2, "backup area", 1, mod->size, NULL);
                void *addr = (void *)sceKernelGetBlockHeadAddr(blockId);
                memmove(addr, mod->buf, mod->size);
                mod->buf = addr;
                mod->bootData = blockId;
            } else {
                mod->bootData = 0;
            }
        }
        while (bootInfo->loadedModules < bootInfo->numModules) {
            mod = &bootInfo->modules[bootInfo->loadedModules];
            if (mod->bootData != 0) {
                sceKernelFreePartitionMemory(mod->bootData);
            }
            if (mod->attr & 2) {
                memmove(&g_init.mod, mod, sizeof(SceInitBootMod));
                mod = &g_init.mod;
                func_00001474(bootInfo);
                exitCheck();
                if (sceKernelIsDevelopmentToolMode() != 0 && bootInfo->bootMode == 0 && sceKernelApplicationType() == 0x200) {
                    modId = 0x80020001;
                    goto loaded;
                }
                if (g_init.mod.attr & 4) {
                    modId = func_00001650(g_init.mod.buf);
                } else {
                    modId = func_00001764(g_init.mod.buf);
                }
                if (modId < 0) {
                    exitToVsh(modId);
                }
            } else if (mod->attr & 4) {
                modId = sceKernelLoadModuleBootInitBtcnf(mod->buf, 0, NULL);
            } else {
                modId = sceKernelLoadModuleBufferBootInitBtcnf(mod->size, mod->buf, 0, NULL);
            }
        loaded:
            if (mod->attr & 2) {
                clearFreeBlock();
                func_00001330();
            }
            if (modId >= 0) {
                if (mod->argPartId != 0 && mod->argSize != 0) {
                    modId = sceKernelStartModule(modId, mod->argSize, (void *)sceKernelGetBlockHeadAddr(mod->argPartId), &modStatus, NULL);
                } else {
                    modId = sceKernelStartModule(modId, 0, NULL, &modStatus, NULL);
                }
                if (modId < 0) {
                    if (mod->attr & 2) {
                        exitToVsh(modId);
                    }
                }
            }
            if (mod->argPartId != 0) {
                sceKernelFreePartitionMemory(mod->argPartId);
            }
            bootInfo->loadedModules++;
            if (mod->attr & 2) {
                goto done_modules;
            }
        }
    }
done_modules:
    func_00001474(bootInfo);
    func_000015C8(bootInfo);
    if (!foundMod) {
        clearFreeBlock();
    }
    printf("Loading all modules ... Ready\n");
    {
        void (**ops)(s32) = (void (**)(s32))sceKernelDeci2pReferOperations();
        if (ops != NULL) {
            ops[2](2);
        }
    }
    PowerUnlock();
    sceKernelExitDeleteThread(0);
}

s32 sceKernelApplicationType(void) {
    return g_init.appType;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152

s32 func_000015C8(SceKernelBootParam *info);
s32 func_00001784(SceKernelBootParam *info);

void func_000006CC(SceSize args, void *argp) {
    SceSysmemPartitionInfo partInfo;
    SceSysmemPartitionInfo fixInfo;
    SceSysmemPartitionInfo backupInfo;
    s32 modStatus;
    SceKernelBootParam *bootInfo;
    SceUID threadId;
    s32 foundMod = 0;
    s32 curMod;
    s32 i;
    void *buf;
    SceInitBootMod *mod;
    SceKernelBootProtect *prot;
    SceUID modId;
    s32 res;

    if (args < 8) {
        return;
    }
    threadId = ((SceInitThreadArgs *)argp)->initThreadId;
    bootInfo = ((SceInitThreadArgs *)argp)->bootInfo;
    sceKernelWaitThreadEnd(threadId, NULL);
    printf("devkit version 0x%08x\n", FW_VERSION == 150 ? 0x01050001 : 0x01050100);
    if (bootInfo->buildVersion != 0) {
        printf("build version 0x%08x\n", bootInfo->buildVersion);
    }
    g_init.cbList = g_init.cbEnd = __builtin_alloca(bootInfo->numModules * 8);
    g_init.cbList[0] = 0;
    func_00001BB4(bootInfo);
    if (bootInfo->bootMode != 0) {
        if (bootInfo->bootMode <= 2) {
            mod = &bootInfo->modules[bootInfo->numModules - 1];
            g_init.apitype = mod->bootData;
        } else {
            g_init.apitype = 0;
        }
    } else {
        g_init.apitype = 0x220;
    }
    if (args >= 4 && bootInfo->loadedModules < bootInfo->numModules) {
        curMod = bootInfo->numModules;
        partInfo.size = sizeof(SceSysmemPartitionInfo);
        sceKernelQueryMemoryPartitionInfo(5, &partInfo);
        for (i = bootInfo->loadedModules; i < bootInfo->numModules; i++) {
            if (bootInfo->modules[i].attr & 1) {
                curMod = i;
                break;
            }
        }
        buf = (void *)__builtin_allegrex_ext(partInfo.startAddr, 0, 29);
        for (i = curMod; i < bootInfo->numModules; i++) {
            mod = &bootInfo->modules[i];
            if (isMoveNeeded(mod, &fixInfo)) {
                memmove(buf, mod->buf, mod->size);
                mod->buf = buf;
                buf = (void *)((u32)buf + mod->size);
                buf = (void *)((((u32)buf + 0x3F) >> 6) << 6);
            }
        }
        for (i = bootInfo->numModules - 1; i >= curMod; i--) {
            mod = &bootInfo->modules[i];
            if (mod->attr & 2) {
                s32 protId = bootInfo->modProtId;
                foundMod = 1;
                if (protId != -1) {
                    void *paddr;
                    prot = &bootInfo->protects[protId];
                    paddr = (void *)prot->addr;
                    mod->size = prot->size;
                    mod->buf = paddr;
                    if (prot->attr & 2) {
                        mod->attr |= 4;
                        g_init.fileName = mod->buf;
                    }
                }
                protId = bootInfo->modArgProtId;
                if (protId != -1) {
                    prot = &bootInfo->protects[protId];
                    mod->argPartId = prot->partId;
                    mod->argSize = prot->size;
                }
            }
            if (isBackupNeeded(mod, &backupInfo)) {
                SceUID blockId = sceKernelAllocPartitionMemory(2, "backup area", 1, mod->size, NULL);
                void *addr = (void *)sceKernelGetBlockHeadAddr(blockId);
                memmove(addr, mod->buf, mod->size);
                mod->buf = addr;
                mod->bootData = blockId;
            } else {
                mod->bootData = 0;
            }
        }
        while (bootInfo->loadedModules < bootInfo->numModules) {
            mod = &bootInfo->modules[bootInfo->loadedModules];
            if (mod->bootData != 0) {
                sceKernelFreePartitionMemory(mod->bootData);
            }
            if (mod->attr & 2) {
                memmove(&g_init.mod, mod, sizeof(SceInitBootMod));
                mod = &g_init.mod;
                func_00001474(bootInfo);
                exitCheck();
                if (g_init.mod.attr & 4) {
                    modId = sceKernelLoadModuleWithApitype(g_init.mod.buf, 0, g_init.apitype, NULL);
                } else {
                    modId = sceKernelLoadModuleBufferWithApitype(g_init.mod.buf, 0, g_init.apitype, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:LoadModule anchor failed 0x%08x\n", "InitThreadEntry", modId);
                    exitToVsh(modId);
                }
            } else if (mod->attr & 4) {
                modId = sceKernelLoadModuleWithApitype(mod->buf, 0, 0x50, NULL);
            } else {
                modId = sceKernelLoadModuleBufferWithApitype(mod->buf, 0, 0x50, NULL);
            }
            if (mod->attr & 2) {
                res = clearFreeBlock();
                if (res < 0) {
                    Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
                }
                func_00001330();
            }
            if (modId < 0) {
                Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "InitThreadEntry", modId);
            } else {
                if (mod->argPartId != 0 && mod->argSize != 0) {
                    modId = sceKernelStartModule(modId, mod->argSize, (void *)sceKernelGetBlockHeadAddr(mod->argPartId), &modStatus, NULL);
                } else {
                    modId = sceKernelStartModule(modId, 0, NULL, &modStatus, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:sceKernelStartModule failed: 0x%08x\n", "InitThreadEntry", modId);
                    if (mod->attr & 2) {
                        exitToVsh(modId);
                    }
                }
            }
            if (mod->argPartId != 0) {
                sceKernelFreePartitionMemory(mod->argPartId);
            }
            bootInfo->loadedModules++;
            if (mod->attr & 2) {
                goto done_modules;
            }
        }
        if (!foundMod) {
            goto check_cfg;
        }
        goto done_modules;
    }
check_cfg:
    if (g_init.hasFile != 0) {
        bootInfo->modProtId = -1;
        func_00001784(bootInfo);
    }
done_modules:
    func_00001474(bootInfo);
    func_000015C8(bootInfo);
    if (!foundMod) {
        res = clearFreeBlock();
        if (res < 0) {
            Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
        }
    }
    printf("Loading all modules ... Ready\n");
    {
        void (**ops)(s32) = (void (**)(s32))sceKernelDeci2pReferOperations();
        if (ops != NULL) {
            ops[2](2);
        }
    }
    sceKernelExitDeleteThread(0);
    return;
}
#endif

#if FW_VERSION == 151
u32 func_00001070(u32 *arg0) {
    return *arg0 & ~3;
}
#endif

#if FW_VERSION == 150
u32 func_00001078(u32 *arg0) {
    return *arg0 & ~3;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00001088(const char *path) {
    s32 modid, status, ret;

    modid = sceKernelLoadModule(path, 0, NULL);
    func_00001330();
    if (modid < 0) {
        Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", modid);
        return 0;
    }
    ret = sceKernelStartModule(modid, 0, NULL, &status, NULL);
    if (ret < 0) {
        Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "load_start_anchor", ret);
    }
    return 0;
}
#elif FW_VERSION == 152
s32 func_00001088(const char *path) {
    s32 modid, status;

    modid = sceKernelLoadModuleBootInitConfig(path, 0, NULL);
    func_00001330();
    if (modid < 0) {
        return 0;
    }
    sceKernelStartModule(modid, 0, NULL, &status, NULL);
    return 0;
}
#endif

#if FW_VERSION < 150
extern s32 D_000024B0;
extern char D_00002184[];
extern char D_0000213C[];

s32 func_00000908(SceKernelBootParam *bi) {
    u32 i;
    s32 ret;
    s32 pid;
    s32 blk;
    SceKernelBootProtect *m;

    if (D_000024B0 > 0)
        return 0;
    D_000024B0++;
    for (i = 0; i < bi->numProtects; i++) {
        m = &bi->protects[i];
        if ((m->attr & 0xFFFF) == 0x200) {
            if (m->attr & 0x10000) {
                sceKernelFreePartitionMemory(m->partId);
                m->attr &= ~0x10000;
            }
        }

    }
    if (bi->modules != NULL) {
        ret = sceKernelQueryMemoryInfo(bi->modules, &pid, &blk);
        if (ret < 0) {
            Kprintf(D_00002184, "CleanupPhase1", ret);
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blk);
        if (ret < 0)
            Kprintf(D_0000213C, "CleanupPhase1", ret);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/init", D_00002184);

extern char D_0000213C[];
extern char D_00002184[];
s32 sceKernelQueryMemoryInfo(void *addr, SceUID *partId, SceUID *blkId);
s32 sceKernelFreePartitionMemory(SceUID id);

s32 func_00000A5C(SceKernelBootParam *info) {
    SceUID partId;
    SceUID blkId;
    s32 ret;
    u32 i;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 2:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x100:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x200:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 4:
            break;
        }
    }
    if (info->protects != NULL) {
        ret = sceKernelQueryMemoryInfo(info->protects, &partId, &blkId);
        if (ret < 0) {
            Kprintf(D_00002184, "CleanupPhase2", ret);
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blkId);
        if (ret < 0) {
            Kprintf(D_0000213C, "CleanupPhase2", ret);
        }
    }
    sceKernelQueryMemoryInfo(info, &partId, &blkId);
    ret = sceKernelFreePartitionMemory(blkId);
    if (ret < 0) {
        Kprintf("init.c:%s:clear pBoot failed: 0x%x\n", "CleanupPhase2", ret);
    }
    return 0;
}

extern char D_000024F8[0x100];
extern u32 D_000024B4;
extern u32 D_000025F8;
SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, u32 size, void *addr);
void *sceKernelGetBlockHeadAddr(SceUID id);
s32 sceKernelCheckPspConfig(void *buf, s32 size);

s32 func_00000C18(SceKernelBootParam *bootInfo) {
    u32 argVal;
    s32 blockId;
    char *buf;
    char *p;
    char *end;
    s32 len;
    s32 skip = 0;

    blockId = sceKernelAllocPartitionMemory(1, "SceInitUserConfigArea", 1, 0x2000, NULL);
    if (blockId < 0) {
        goto alloc_failed;
    }
    buf = (char *)sceKernelGetBlockHeadAddr(blockId);
    len = func_00000488(g_init.file, (u8 *)buf, 0x1F00);
    len = sceKernelCheckPspConfig(buf, len);
    end = buf + len;
    p = buf;
    while (p < end) {
        while (p < end && *p >= 0x20) {
            p++;
        }
        while (p < end && *p < 0x20) {
            p++;
        }
    }
    p = buf;
    while (p < end) {
        if (*p == '@') {
            p++;
            goto next_line;
        }
        if (*p == '!') {
            p++;
            goto next_line;
        }
        if (*p == '#') {
            goto next_line;
        }
        {
            s32 type = 0;
            s32 flag = 0;
            s32 unload = 0;
            s32 dollar = 0;

            dollar = 0;
            while (1) {
                switch (*p) {
                case '%':
                    type++;
                    p++;
                    continue;
                case '$':
                    dollar++;
                    p++;
                    continue;
                case '+':
                    flag++;
                    p++;
                    continue;
                case '-':
                    unload = 1;
                    p++;
                    continue;
                default:
                    goto end_prefix;
                }
            }
        end_prefix:
            switch (flag) {
            case 0:
            case 1:
            case 2:
                break;
            case 3:
                skip = 1;
                break;
            case 4:
                skip = 0;
                break;
            case 5:
            default:
                goto done;
            }
            if (skip == 0 && flag < 3) {
                s32 doLoad = 0;
                switch (bootInfo->bootMode) {
                case 0:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 1:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 2:
                    if (dollar != 1)
                        doLoad = 1;
                    break;
                default:
                    doLoad = 1;
                    break;
                }
                if (doLoad == 1) {
                    p += func_00000358(D_000024F8, p, 0x100);
                    D_000024B4 = 0;
                    if (func_00000260(p, &argVal) > 0) {
                        D_000024B4 = 4;
                        D_000025F8 = argVal;
                    }
                    if (D_000024F8[0] != 0) {
                        s32 res = func_00000720((s32 *)bootInfo, D_000024F8, type, flag, unload, D_000024B4, &D_000025F8);
                        if (res < 0) {
                            Kprintf("init.c:%s:load_start failed, [%s] res=0x%x, continue\n", "InitConfig", D_000024F8, res);
                        }
                    }
                    if (type == 2) {
                        goto done;
                    }
                }
            }
        }
    next_line:
        while (p < end && *p >= 0x20) {
            p++;
        }
        while (p < end && *p < 0x20) {
            p++;
        }
    }
done:
    if (blockId > 0) {
        sceKernelFreePartitionMemory(blockId);
    }
    return 0;

alloc_failed:
    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "InitConfig", blockId);
    return blockId;
}

SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, u32 size, void *addr);
void *sceKernelGetBlockHeadAddr(SceUID id);
s32 sceKernelQueryBlockSize(void *addr);
void *memmove(void *dst, const void *src, u32 n);

void func_00001008(SceKernelBootParam *info) {
    u32 i;
    SceUID id;
    SceVshChunk *addr;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 1:
            break;
        case 2:
            if (prot->size != 0) {
                SceUID id = sceKernelAllocPartitionMemory(1, "SceInitFileName", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            if (i == (u32)info->modProtId) {
                g_init.fileName = (char *)prot->addr;
            }
            break;
        case 4:
            if (prot->size != 0) {
                id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                    addr->blockSize = sceKernelQueryBlockSize(addr);
                    addr->headerSize = 0x20;
#if FW_VERSION == 100
                    addr->unk10 = 0;
#endif
                    addr->unk14 = 0;
#if FW_VERSION != 100
                    addr->unk18 = 0;
#endif
                    sceKernelRegisterChunk(0, id);
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        case 0x100:
            if (prot->size != 0) {
                SceUID id = sceKernelAllocPartitionMemory(1, "SceInitUserParam", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        }
    }
    if (sceKernelGetChunk(0) < 0) {
        id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, 0x20, NULL);
        if (__builtin_expect(id > 0, 0)) {
            addr = sceKernelGetBlockHeadAddr(id);
            addr->blockSize = sceKernelQueryBlockSize(addr);
            addr->headerSize = 0x20;
            addr->unk8 = 0;
            addr->unkC = 0;
            addr->unk10 = 0;
            addr->unk14 = 0;
#if FW_VERSION != 100
            addr->unk18 = 0;
#endif
            sceKernelRegisterChunk(0, id);
        }
    }
}

s32 func_000012D0(InitModInfo *mod) {
    SceSysmemPartitionInfo info;

    info.size = sizeof(info);
    sceKernelQueryMemoryPartitionInfo(6, &info);
    return ((mod->unk4 + mod->unk8) & 0x1FFFFFFF) >= info.startAddr;
}

s32 func_00001328(void)
{
    s32 ret;
    ret = sceKernelFillFreeBlock(1, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 1, ret);
    ret = sceKernelFillFreeBlock(5, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 5, ret);
    ret = sceKernelFillFreeBlock(2, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 2, ret);
    memset((void *)0x80010000, 0, 0x4000);
    return ret;
}



void func_00001404(SceSize args, void *argp) {
    SceSysmemPartitionInfo partInfo;
    s32 modStatus;
    SceKernelBootParam *bootInfo;
    SceUID threadId;
    s32 foundMod = 0;
    s32 curMod;
    s32 i;
    void *buf;
    SceInitBootMod *mod;
    SceKernelBootProtect *prot;
    SceUID modId;
    s32 res;

    if (args < 8) {
        return;
    }
    threadId = ((SceInitThreadArgs *)argp)->initThreadId;
    bootInfo = ((SceInitThreadArgs *)argp)->bootInfo;
    sceKernelWaitThreadEnd(threadId, NULL);
    printf("devkit version 0x%08x\n", FW_VERSION == 100 ? 0x00100000 : FW_VERSION == 102 ? 0x01000200 : 0x01000300);
    if (bootInfo->buildVersion != 0) {
        printf("build version 0x%08x\n", bootInfo->buildVersion);
    }
    if (args >= 4 && bootInfo->loadedModules < bootInfo->numModules) {
        curMod = bootInfo->numModules;
        partInfo.size = sizeof(SceSysmemPartitionInfo);
        sceKernelQueryMemoryPartitionInfo(5, &partInfo);
        func_00001008(bootInfo);
#if FW_VERSION < 103
        if (bootInfo->bootMode == 1 || bootInfo->bootMode == 2) {
            mod = &bootInfo->modules[bootInfo->numModules - 1];
            g_init.apitype = mod->bootData;
        } else {
            g_init.apitype = 0;
        }
#else
        switch (bootInfo->bootMode) {
        case 0:
            g_init.apitype = 0x220;
            break;
        case 1:
        case 2:
            mod = &bootInfo->modules[bootInfo->numModules - 1];
            g_init.apitype = mod->bootData;
            break;
        default:
            g_init.apitype = 0;
            break;
        }
#endif
        for (i = bootInfo->loadedModules; i < bootInfo->numModules; i++) {
            if (bootInfo->modules[i].attr & 1) {
                curMod = i;
                break;
            }
        }
        buf = (void *)__builtin_allegrex_ext(partInfo.startAddr, 0, 29);
        for (i = curMod; i < bootInfo->numModules; i++) {
            mod = &bootInfo->modules[i];
            if (func_000012D0((InitModInfo *)mod)) {
                memmove(buf, mod->buf, mod->size);
                mod->buf = buf;
                buf = (void *)((u32)buf + mod->size);
                buf = (void *)((((u32)buf + 0x3F) >> 6) << 6);
            }
        }
        for (i = bootInfo->numModules - 1; i >= curMod; i--) {
            mod = &bootInfo->modules[i];
            if (mod->attr & 2) {
                s32 protId = bootInfo->modProtId;
                foundMod = 1;
                if (protId != -1) {
                    void *paddr;
                    prot = &bootInfo->protects[protId];
                    paddr = (void *)prot->addr;
                    mod->size = prot->size;
                    mod->buf = paddr;
                    if (prot->attr & 2) {
                        mod->attr |= 4;
                        g_init.fileName = mod->buf;
                    }
                }
                protId = bootInfo->modArgProtId;
                if (protId != -1) {
                    prot = &bootInfo->protects[protId];
                    mod->argPartId = prot->partId;
                    mod->argSize = prot->size;
                }
            }
            if (func_000012D0((InitModInfo *)mod)) {
                SceUID blockId = sceKernelAllocPartitionMemory(2, "backup area", 1, mod->size, NULL);
                void *addr = (void *)sceKernelGetBlockHeadAddr(blockId);
                memmove(addr, mod->buf, mod->size);
                mod->buf = addr;
                mod->bootData = blockId;
            } else {
                mod->bootData = 0;
            }
        }
        while (bootInfo->loadedModules < bootInfo->numModules) {
            mod = &bootInfo->modules[bootInfo->loadedModules];
            if (mod->bootData != 0) {
                sceKernelFreePartitionMemory(mod->bootData);
            }
            if (mod->attr & 2) {
                memmove(&g_init.mod, mod, sizeof(SceInitBootMod));
                func_00000908(bootInfo);
                func_000001F0();
                mod = &g_init.mod;
                if (g_init.mod.attr & 4) {
                    modId = sceKernelLoadModuleWithApitype(g_init.mod.buf, 0, g_init.apitype, NULL);
                } else {
                    modId = sceKernelLoadModuleBufferWithApitype(g_init.mod.buf, 0, g_init.apitype, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:LoadModule anchor failed 0x%08x\n", "InitThreadEntry", modId);
                    func_0000013C(modId);
                }
            } else if (mod->attr & 4) {
#if FW_VERSION < 103
                modId = sceKernelLoadModule(mod->buf, 0, NULL);
#else
                modId = sceKernelLoadModuleWithApitype(mod->buf, 0, 0x50, NULL);
#endif
            } else {
#if FW_VERSION < 103
                modId = sceKernelLoadModuleBuffer(mod->buf, 0, NULL);
#else
                modId = sceKernelLoadModuleBufferWithApitype(mod->buf, 0, 0x50, NULL);
#endif
            }
            if (mod->attr & 2) {
                res = func_00001328();
                if (res < 0) {
                    Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
                }
#if FW_VERSION != 100
                PowerUnlock();
#endif
            }
            if (modId < 0) {
                Kprintf("init.c:%s:sceKernelLoadModule failed: 0x%08x\n", "InitThreadEntry", modId);
            } else {
                if (mod->argPartId != 0 && mod->argSize != 0) {
                    modId = sceKernelStartModule(modId, mod->argSize, (void *)sceKernelGetBlockHeadAddr(mod->argPartId), &modStatus, NULL);
                } else {
                    modId = sceKernelStartModule(modId, 0, NULL, &modStatus, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:sceKernelStartModule failed: 0x%08x\n", "InitThreadEntry", modId);
                    if (mod->attr & 2) {
                        func_0000013C(modId);
                    }
                }
            }
            if (mod->argPartId != 0) {
                sceKernelFreePartitionMemory(mod->argPartId);
            }
            bootInfo->loadedModules++;
            if (mod->attr & 2) {
                goto done_modules;
            }
        }
        if (!foundMod) {
            goto check_cfg;
        }
        goto done_modules;
    }
check_cfg:
    if (g_init.hasFile != 0) {
        func_00000C18(bootInfo);
    }
done_modules:
    func_00000908(bootInfo);
    func_00000A5C(bootInfo);
    if (!foundMod) {
        res = func_00001328();
        if (res < 0) {
            Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
        }
    }
    printf("Loading all modules ... Ready\n");
    {
        void (**ops)(s32) = (void (**)(s32))sceKernelDeci2pReferOperations();
        if (ops != NULL) {
            ops[2](2);
        }
    }
    sceKernelExitDeleteThread(0);
    return;
}

void func_00001404(SceSize args, void *argp);

#if FW_VERSION == 100
s32 module_bootstart(SceSize args, void *argp) {
#else
s32 func_00001968(SceSize args, void *argp) {
#endif
    SceInitGlobal *g = &g_init;
    s32 thid;
    s32 ret;
    void *thArgs[2];

    g->fileName = NULL;
    g->apitype = 0;
    if (((char **)argp)[14] != NULL) {
        strncpy(g->file, ((char **)argp)[14], 0x100);
        g->hasFile = 1;
    } else
        g->hasFile = 0;
    thid = sceKernelGetThreadId();
    if (thid < 0) {
        Kprintf("init.c:%s:sceKernelGetThreadId failed 0x%08x\n", "InitInit", thid);
        return thid;
    }
    ret = sceKernelCreateThread("SceKernelInitThread", func_00001404, 0x20, 0x4000, 0, NULL);
    thArgs[0] = (void *)thid;
    thArgs[1] = argp;
    ret = sceKernelStartThread(ret, 8, thArgs);
    if (ret != 0)
        Kprintf("init.c:%s:sceKernelStartThread failed 0x%08x\n", "InitInit", ret);
    return 0;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 151
void func_000006CC(SceSize args, void *argp);

s32 module_bootstart(SceSize args, void *argp) {
    SceInitGlobal *g = &g_init;
    s32 thid;
    s32 ret;
    void *thArgs[2];

    g->fileName = NULL;
    g->apitype = 0;
    if (((char **)argp)[14] != NULL) {
        strncpy(g->file, ((char **)argp)[14], 0x100);
        g->hasFile = 1;
    } else {
        g->hasFile = 0;
    }
    g_init.cbList = NULL;
    g_init.cbEnd = NULL;
    thid = sceKernelGetThreadId();
    if (thid < 0) {
        Kprintf("init.c:%s:sceKernelGetThreadId failed 0x%08x\n", "InitInit", thid);
        return thid;
    }
    ret = sceKernelCreateThread("SceKernelInitThread", func_000006CC, 0x20, 0x4000, 0, NULL);
    thArgs[0] = (void *)thid;
    thArgs[1] = argp;
    ret = sceKernelStartThread(ret, 8, thArgs);
    if (ret != 0)
        Kprintf("init.c:%s:sceKernelStartThread failed 0x%08x\n", "InitInit", ret);
    return 0;
}
#elif FW_VERSION == 152
void func_0000053C(SceSize args, void *argp);

s32 module_bootstart(SceSize args, void *argp) {
    SceInitGlobal *g = &g_init;
    s32 thid;
    s32 ret;
    void *thArgs[2];

    g->fileName = NULL;
    g->apitype = 0;
    if (((char **)argp)[14] != NULL) {
        strncpy(g->file, ((char **)argp)[14], 0x100);
        g->hasFile = 1;
    } else {
        g->hasFile = 0;
    }
    g_init.appType = 0x100;
    g_init.unk174 = 1;
    g_init.cbList = NULL;
    g_init.cbEnd = NULL;
    thid = sceKernelGetThreadId();
    if (thid < 0) {
        return thid;
    }
    ret = sceKernelCreateThread("SceKernelInitThread", func_0000053C, 0x20, 0x4000, 0, NULL);
    thArgs[0] = (void *)thid;
    thArgs[1] = argp;
    sceKernelStartThread(ret, 8, thArgs);
    return 0;
}
#elif FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", module_bootstart);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelApplicationType);
#endif

#if FW_VERSION < 201
s32 module_reboot_before(void) {
    return 0;
}

s32 sceKernelInitApitype(void) {
    return g_init.apitype;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelBootFrom);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* PSP_BOOT_DISC / PSP_BOOT_MS / PSP_BOOT_FLASH3 */
s32 sceKernelBootFrom(void) {
    switch (g_init.apitype) {
    case 0x110:
    case 0x120:
    case 0x121:
#if FW_VERSION >= 150
    case 0x122:
#endif
        return 0x20;
    case 0x130:
    case 0x131:
        return 0x30;
    case 0x140:
    case 0x141:
    case 0x142:
        return 0x40;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelInitFileName);
#endif

#if FW_VERSION < 201
char *sceKernelInitFileName(void) {
    return g_init.fileName;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSetInitCallback(s32 (*cb)(s32, s32, s32), s32 pri, s32 *out) {
    if (g_init.cbList == NULL) {
        s32 ret = cb(1, 0, 0);
        if (out != NULL)
            *out = ret;
        return 0;
    } else {
        u32 *cur = g_init.cbEnd;
        SceInitMod *mod;
        cur[0] = (u32)cb + (pri & 3);
        mod = sceKernelFindModuleByAddress((void *)cb);
        cur[1] = (mod != NULL) ? mod->gp : 0;
        g_init.cbEnd += 2;
        g_init.cbEnd[0] = 0;
        return 1;
    }
}

/* calls the registered init callbacks in priority order; the low two bits of an entry are its priority */
s32 func_00001330(void) {
    u32 *list = g_init.cbList;
    u32 *cur;
    u32 v;
    s32 pri;

    for (pri = 0; pri < 4; pri++) {
        cur = list;
        if (pri != 3) {
            goto check;
        }
        for (g_init.cbList = NULL; *cur != 0;) {
            v = *cur;
            if ((v & 3) == pri) {
                if (pri == 3) {
                    ((s32 (*)(void *, s32, s32))(v & ~3))((u8 *)cur + 2, 0, 0);
                } else {
                    ((s32 (*)(void *, s32, s32))(v & ~3))(list, 1, 0);
                }
            }
            cur += 2;
        check:;
        }
        if (pri == 2) {
            while (list < cur) {
                cur -= 2;
                if ((*cur & 3) == 3) {
                    break;
                }
                *cur = 0;
            }
        }
    }
    sceKernelSetSystemStatus(0x20000);
    PowerUnlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_0000297C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001474(SceKernelBootParam *bi) {
    u32 i;
    s32 ret;
    s32 pid;
    s32 blk;
    SceKernelBootProtect *m;

    if (D_00002B30 > 0)
        return 0;
    D_00002B30++;
    for (i = 0; i < bi->numProtects; i++) {
        m = &bi->protects[i];
        if ((m->attr & 0xFFFF) == 0x200) {
            if (m->attr & 0x10000) {
                sceKernelFreePartitionMemory(m->partId);
                m->attr &= ~0x10000;
            }
        }
    }
    if (bi->modules != NULL) {
        ret = sceKernelQueryMemoryInfo(bi->modules, &pid, &blk);
        if (ret < 0) {
#if FW_VERSION < 152
            Kprintf(D_000029C4, "CleanupPhase1", ret);
#endif
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blk);
#if FW_VERSION < 152
        if (ret < 0)
            Kprintf(D_0000297C, "CleanupPhase1", ret);
#endif
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_000029C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000015C8(SceKernelBootParam *info) {
    SceUID partId;
    SceUID blkId;
    s32 ret;
    u32 i;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 2:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x100:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x200:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 4:
            break;
        }
    }
    if (info->protects != NULL) {
        ret = sceKernelQueryMemoryInfo(info->protects, &partId, &blkId);
        if (ret < 0) {
#if FW_VERSION < 152
            Kprintf(D_000029C4, "CleanupPhase2", ret);
#endif
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blkId);
#if FW_VERSION < 152
        if (ret < 0) {
            Kprintf(D_0000297C, "CleanupPhase2", ret);
        }
#endif
    }
    sceKernelQueryMemoryInfo(info, &partId, &blkId);
    ret = sceKernelFreePartitionMemory(blkId);
#if FW_VERSION < 152
    if (ret < 0) {
        Kprintf("init.c:%s:clear pBoot failed: 0x%x\n", "CleanupPhase2", ret);
    }
#endif
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern char D_00002B78[0x100];
extern u32 D_00002B34;
extern u32 D_00002C78;

s32 look_ctype_table(s32);
s32 sceKernelCheckPspConfig(void *buf, s32 size);
s32 func_00001E80(const char *str, u32 *out);

/* copies the file name at SRC (after blanks) to DST; returns the characters used */
static inline s32 copyFileName(char *dst, const char *src, s32 len) {
    s32 i;

    for (i = 0; i < len; i++, src++) {
        if (*src == ' ' || *src == '\t')
            continue;
        break;
    }
    goto check;
    do {
        if (!((look_ctype_table(*src) & 7) || *src == '.' || *src == '/' || *src == ':' || *src == '-' || *src == '_')) {
            break;
        }
        *dst++ = *src++;
        i++;
    check:;
    } while (i < len);
    *dst = '\0';
    return i;
}

s32 func_00001784(SceKernelBootParam *bootInfo) {
    u32 argVal;
    s32 blockId;
    char *buf;
    char *p;
    char *end;
    s32 len;
    s32 skip = 0;

    blockId = sceKernelAllocPartitionMemory(1, "SceInitUserConfigArea", 1, 0x2000, NULL);
    if (blockId < 0) {
        goto alloc_failed;
    }
    buf = (char *)sceKernelGetBlockHeadAddr(blockId);
    len = func_00000488(g_init.file, (u8 *)buf, 0x1F00);
    len = sceKernelCheckPspConfig(buf, len);
    p = buf;
    end = p + len;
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
    p = buf;
    while (p < end) {
        if (*p == '@') {
            p++;
            goto next_line;
        }
        if (*p == '!') {
            p++;
            goto next_line;
        }
        if (*p == '#') {
            goto next_line;
        }
        {
            s32 type = 0;
            s32 flag = 0;
            s32 unload = 0;
            s32 dollar = 0;

            while (1) {
                switch (*p) {
                case '%':
                    type++;
                    p++;
                    continue;
                case '$':
                    dollar++;
                    p++;
                    continue;
                case '+':
                    flag++;
                    p++;
                    continue;
                case '-':
                    unload = 1;
                    p++;
                    continue;
                default:
                    goto end_prefix;
                }
            }
        end_prefix:
            switch (flag) {
            case 0:
            case 1:
            case 2:
                break;
            case 3:
                skip = 1;
                break;
            case 4:
                skip = 0;
                break;
            case 5:
            default:
                goto done;
            }
            if (skip == 0 && flag < 3) {
                s32 doLoad = 0;
                switch (bootInfo->bootMode) {
                case 0:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 1:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 2:
                    if (dollar != 1)
                        doLoad = 1;
                    break;
                default:
                    doLoad = 1;
                    break;
                }
                if (doLoad == 1) {
                    p += copyFileName(D_00002B78, p, 0x100);
                    D_00002B34 = 0;
                    if (func_00001E80(p, &argVal) > 0) {
                        D_00002B34 = 4;
                        D_00002C78 = argVal;
                    }
                    if (D_00002B78[0] != 0) {
                        s32 res = func_00000248(bootInfo, D_00002B78, type, flag, unload, D_00002B34, &D_00002C78);
                        if (res < 0) {
                            Kprintf("init.c:%s:load_start failed, [%s] res=0x%x, continue\n", "InitConfig", D_00002B78, res);
                        }
                    }
                    if (type == 2) {
                        goto done;
                    }
                }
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
    if (blockId > 0) {
        sceKernelFreePartitionMemory(blockId);
    }
    return 0;

alloc_failed:
    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "InitConfig", blockId);
    return blockId;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelQueryBlockSize(void *addr);

void func_00001BB4(SceKernelBootParam *info) {
    u32 i;
    SceUID id;
    SceVshChunk *addr;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 1:
            break;
        case 2:
            if (prot->size != 0) {
                id = sceKernelAllocPartitionMemory(1, "SceInitFileName", 1, prot->size, NULL);
                if (id > 0) {
                    void *src;

                    addr = sceKernelGetBlockHeadAddr(id);
                    src = (void *)prot->addr;
                    memmove(addr, src, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    WARN("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            if (i == (u32)info->modProtId) {
                g_init.fileName = (char *)prot->addr;
            }
            break;
        case 0x100:
            if (prot->size != 0) {
                id = sceKernelAllocPartitionMemory(1, "SceInitUserParam", 1, prot->size, NULL);
                if (id > 0) {
                    void *src;

                    addr = sceKernelGetBlockHeadAddr(id);
                    src = (void *)prot->addr;
                    memmove(addr, src, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    WARN("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        case 4:
            if (prot->size != 0) {
                id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, prot->size, NULL);
                if (id > 0) {
                    void *src;

                    addr = sceKernelGetBlockHeadAddr(id);
                    src = (void *)prot->addr;
                    memmove(addr, src, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                    addr->blockSize = sceKernelQueryBlockSize(addr);
                    addr->headerSize = 0x20;
                    addr->unk14 = 0;
                    addr->unk18 = 0;
                    sceKernelRegisterChunk(0, id);
                } else {
                    WARN("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        }
    }
    id = sceKernelGetChunk(0);
    if (id < 0) {
        id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, 0x20, NULL);
        if (id > 0) {
            SceVshChunk *chunk = sceKernelGetBlockHeadAddr(id);

            chunk->blockSize = sceKernelQueryBlockSize(chunk);
            chunk->headerSize = 0x20;
            chunk->unk8 = 0;
            chunk->unkC = 0;
            chunk->unk10 = 0;
            chunk->unk14 = 0;
            chunk->unk18 = 0;
            sceKernelRegisterChunk(0, id);
        }
    }
}
#endif

#if FW_VERSION == 152
s32 func_00001650(const char *path) {
    s32 ret;

    switch (g_init.apitype) {
    case 0x110:
        ret = sceKernelLoadModuleForLoadExecForUser(path, 0, NULL);
        break;
    case 0x120:
        ret = sceKernelLoadModuleForLoadExecVSHDisc(path, 0, NULL);
        break;
    case 0x121:
        ret = sceKernelLoadModuleForLoadExecVSHDiscUpdater(path, 0, NULL);
        break;
    case 0x122:
        if (sceKernelIsToolMode() == 0) {
            ret = 0x800200D1;
        } else {
            ret = sceKernelLoadModuleForLoadExecVSHDiscDebug(path, 0, NULL);
        }
        break;
    case 0x140:
        ret = sceKernelLoadModuleForLoadExecVSHMs1(path, 0, NULL);
        break;
    case 0x141:
        ret = sceKernelLoadModuleForLoadExecVSHMs2(path, 0, NULL);
        break;
    case 0x142:
        ret = sceKernelLoadModuleForLoadExecVSHMs3(path, 0, NULL);
        break;
    default:
        ret = 0x800200D1;
        break;
    }
    return ret;
}

s32 func_00001764(void *buf) {
    s32 ret = 0x800200D1;

    switch ((u32)g_init.apitype) {
    case 0x130:
        ret = sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlan(buf, 0, NULL);
        break;
    case 0x131:
        if (sceKernelIsToolMode() != 0) {
            ret = sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlanDebug(buf, 0, NULL);
        }
        break;
    case 0x200:
        ret = sceKernelLoadModuleBufferForExitVSHKernel(buf, 0, NULL);
        break;
    case 0x210:
        ret = sceKernelLoadModuleBufferForExitGame(buf, 0, NULL);
        break;
    case 0x220:
        ret = sceKernelLoadModuleBufferForExitVSHVSH(buf, 0, NULL);
        break;
    default:
        ret = 0x800200D1;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00001E80(const char *str, u32 *out)
{
    s32 found = 0;
    s32 len = 0;
    s32 base = 10;
    u32 val = 0;
    char c;
    s32 ret;

    while (1) {
        c = *str;
        if (((c == ' ') | (c == '\t')) == 0)
            break;
        str++;
        len++;
    }
    if (c == '0' && ((str[1] == 'x') | (str[1] == 'X'))) {
        base = 16;
        str += 2;
        len += 2;
        goto loop;
    }
loop:
    {
        s32 digit;

        c = *str;
        if ((u8)(c - '0') < 10) {
            digit = c - '0';
            found = 1;
        } else if (base == 16) {
            if ((u32)(c - 'A') < 6) {
                digit = c - 0x37;
                found = 1;
            } else if (c == 'a') { /* reproduces original 1.50/1.51 source */
                digit = 10;
                found = 1;
            } else {
                goto done;
            }
        } else {
            goto done;
        }
        val = val * base + digit;
        str++;
        len++;
        goto loop;
    }
done:
    ret = len;
    *out = val;
    if (found != 1)
        ret = -1;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/init", func_00000584);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 sceKernelApplicationType(void) {
    return D_00002520;
}
#endif

#if FW_VERSION >= 250
s32 sceKernelStartIntrLogging(void) {
    return 0;
}

s32 sceKernelShowIntrHandlerInfo(void) {
    return 0;
}

s32 sceKernelShowIntrMaskTime(void) {
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_00000E1C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_00000E40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", module_bootstart);
#endif

#if FW_VERSION == 201
s32 module_reboot_before(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelInitApitype(void) {
    return D_000023B0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", InitForKernel_48348387);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/init", sceKernelBootFrom);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/init", func_00000FCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
char *sceKernelInitFileName(void) {
    return D_000023D4;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", sceKernelSetInitCallback);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", func_000003F0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/init", func_00000388);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", func_0000061C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", func_000002C8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", func_00001078);

INCLUDE_ASM("nonmatchings/init", func_000011D0);

INCLUDE_ASM("nonmatchings/init", func_000012E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", func_00001430);
#endif

#if FW_VERSION >= 280
s32 func_00001208(void) {
    s32 temp_s0;

    sceKernelFillFreeBlock(1, 0);
    sceKernelFillFreeBlock(5, 0);
    sceKernelVolatileMemUnlock(0);
    temp_s0 = sceKernelFillFreeBlock(2, 0);
    sceKernelFillFreeBlock(8, 0);
    sceKernelFillFreeBlock(0xA, 0);
    memset(0x80010000, 0, 0x4000);
    return temp_s0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/init", func_000013A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/init", func_00001750);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/init", func_00001678);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/init", func_000016C4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", func_000017D8);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", func_00001614);
#endif
