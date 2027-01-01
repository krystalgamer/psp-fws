/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303]: -O2 -mext */
/* cflags[310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -mext */
/* cflags[100-151,201-303]: -O2 */
#include "common.h"
#include "k1.h"
#include "registry_decls.h"

#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

#if FW_VERSION < 150
s32 regCreateFile(const char *name) {
    char *path;
    s32 fd;

    path = regAlloc(0x108);
    if (path == NULL)
        return 0;
    sprintf(path, D_000066DC, D_00006F8C, name);
    fd = sceIoOpen(path, 0x203, 0xFFF);
    regFree(path);
    if (fd < 0)
        goto fail;
    return fd;
fail:
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 regCreateFile(const char *name) {
    char *path;
    s32 fd;

    path = regAlloc(0x108);
    if (path == NULL)
        return 0;
    sprintf(path, D_000066DC, D_00006F8C, name);
    fd = sceIoOpen(path, 0x203, 0xFFF);
    regFree(path);
    sceIoDevctl(D_00006F8C, 0x5802, NULL, 0, NULL, 0);
    if (fd < 0)
        goto fail;
    return fd;
fail:
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/regio", regCreateFile);
#endif

#if FW_VERSION < 330
s32 regOpenFile(const char *name) {
    char *path;
    s32 fd;

    path = regAlloc(0x108);
    if (path == NULL)
        return 0x80082712;
    sprintf(path, D_000066DC, D_00006F8C, name);
    fd = sceIoOpen(path, 3, 0);
#if FW_VERSION >= 201
    memset(path, 0, 0x108);
#endif
    regFree(path);
    return fd;
}
#else
INCLUDE_ASM("nonmatchings/regio", regOpenFile);
#endif

#if FW_VERSION == 150
s32 regCloseFile(s32 arg0) {
    s32 ret = -1;

    if (sceIoClose(arg0) >= 0) {
        ret = sceIoDevctl(&D_00006F8C, 0x5802, NULL, 0U, NULL, 0U);
        if (ret < 0) {
            ret = 0x80084E2B;
        } else {
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 regCloseFile(s32 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (sceIoClose(arg0) >= 0) {
        var_v1 = (sceIoDevctl(&D_00006F8C, 0x5802, NULL, 0U, NULL, 0U) >= 0) ? 0 : 0x80084E2B;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 regCloseFile(s32 arg0) {
    return -(sceIoClose(arg0) < 0);
}

s32 regRemoveFile(const char *name) {
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_000066DC, D_00006F8C, name);
    if (sceIoRemove(path) < 0) {
        ret = -5;
        goto end;
    }
    ret = 0;
end:
    if (path != NULL)
        regFree(path);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 regRemoveFile(const char *name) {
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_000066DC, D_00006F8C, name);
    if (sceIoRemove(path) < 0) {
        ret = -5;
        goto end;
    }
    ret = sceIoDevctl(D_00006F8C, 0x5802, NULL, 0, NULL, 0);
    if (ret < 0)
        ret = 0x80084E2B;
    else
        ret = 0;
end:
    if (path != NULL)
        regFree(path);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/regio", regRemoveFile);
#endif

#if FW_VERSION >= 282
s32 func_00006674(s32 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (sceIoClose(arg0) >= 0) {
        var_v1 = (sceIoDevctl(&D_00006F8C, 0x5802, NULL, 0U, NULL, 0U) >= 0) ? 0 : 0x80084E2B;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/regio", func_000066D0);
#endif

#if FW_VERSION >= 150
s32 regWriteFile(void *buf, s32 size, s32 count, s32 fd, s32 *nwritten) {
    s32 len = size * count;
    s32 n = sceIoWrite(fd, buf, len);

    *nwritten = n;
    if (n < len)
        return -6;
    n = sceIoIoctl(fd, 0x5001, NULL, 0, NULL, 0);
    return __builtin_allegrex_min(n, 0);
}
#else
s32 regWriteFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_v0;
    u32 temp_lo;

    temp_lo = arg1 * arg2;
    temp_v0 = sceIoWrite(arg3, arg0, temp_lo);
    *arg4 = temp_v0;
    return (-((temp_v0 < (s32) temp_lo) == 0) & 6) - 6;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 regReadFile(void *buf, s32 size, s32 count, s32 fd, s32 *nread) {
    s32 len = size * count;
    s32 n = sceIoRead(fd, buf, len);

    *nread = n;
    return (n < len) ? ((n == 0) ? 1 : -8) : 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/regio", regReadFile);
#endif

#if FW_VERSION < 150
s32 regReadFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_v0;
    u32 temp_lo;

    temp_lo = arg1 * arg2;
    temp_v0 = sceIoRead(arg3, arg0, temp_lo);
    *arg4 = temp_v0;
    return (((temp_v0 < (s32) temp_lo) == 0) * 8) - 8;
}
#endif

#if FW_VERSION < 282
s32 regSeekFile(s32 fd, s32 offset, s32 whence) {
    return ((s32)sceIoLseek(fd, offset, func_000061B4(whence)) < 0) ? -9 : 0;
}
#else
s32 regSeekFile(s32 fd, s32 offset, s32 whence) {
    return ((s32)sceIoLseek(fd, offset, func_00006998(whence)) < 0) ? -9 : 0;
}
#endif

#if FW_VERSION < 310
s32 regStatFile(const char *name, u32 *size) {
    SceRegIoStat st;
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_000066DC, D_00006F8C, name);
    if (sceIoGetstat(path, &st) < 0) {
        ret = -10;
        goto end;
    }
    size[0] = st.st_size; size[1] = 0;
    ret = 0;
end:
    if (path != NULL) {
#if FW_VERSION >= 201
        memset(path, 0, 0x108);
#endif
        regFree(path);
    }
    return ret;
}
#else
s32 regStatFile(const char *name, u32 *size) {
    SceRegIoStat st;
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_000066DC, D_00006F8C, name);
    if (sceIoGetstat(path, &st) < 0) {
        ret = -10;
        goto end;
    }
    size[0] = st.st_size; size[1] = 0;
    ret = 0;
end:
    if (path != NULL) {
        memset(path, 0, 0x108);
        regFree(path);
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 func_000061B4(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/regio", D_00006F8C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/regio", D_000066DC);
#else
s32 func_00006998(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/regio", D_00006F8C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/regio", D_000066DC);
#endif

#if FW_VERSION < 150
s32 regHeapInit(s32 arg0, s32 size) {
    s32 ret;

    g_vplId = -1;
    g_vplMaxUsed = -1;
    g_vplId = sceKernelCreateVpl("reg", 1, 0, size, NULL);
    ret = g_vplId;
    if (g_vplId >= 0) {
        g_vplMaxUsed = 0;
        ret = 0;
    }
    return ret;
}
#else
s32 regHeapInit(s32 arg0, s32 size) {
    s32 ret;

    g_vplId = -1;
    g_vplMaxUsed = -1;
    g_vplId = sceKernelCreateVpl("SceRegMemBlock", 1, 0, size, NULL);
    ret = g_vplId;
    if (g_vplId >= 0) {
        g_vplMaxUsed = 0;
        ret = 0;
    }
    return ret;
}
#endif

void regHeapDelete(void) {
    if (g_vplId >= 0) {
        sceKernelDeleteVpl(g_vplId);
        g_vplId = -1;
    }
}

void *regAlloc(s32 size) {
    void *ptr = NULL;
    SceRegVplInfo info;
    s32 used;

    if (sceKernelTryAllocateVpl(g_vplId, size, &ptr) < 0)
        return NULL;
    info.size = sizeof(info);
    if (sceKernelReferVplStatus(g_vplId, &info) == 0) {
        used = info.poolSize - info.freeSize;
        if (g_vplMaxUsed < used)
            g_vplMaxUsed = used;
    }
    return ptr;
}

void regFree(void *ptr) {
    sceKernelFreeVpl(g_vplId, ptr);
}
