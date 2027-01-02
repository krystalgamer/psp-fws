/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303]: -O2 -mext */
/* cflags[310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[103,150,152,201,250,260,271,282,300,301,302,303]: -O2 */
#include "common.h"
#include "k1.h"
#include "k1_buf.h"
#include "likely.h"
#include "registry_decls.h"

#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceRegInit(void) {
    s32 id;
    u32 oldK1;

    oldK1 = shiftK1();
    g_semaId = -1;
    g_openMode = 0;
    g_hiveCount = 0;
    g_hiveHead = NULL;
    g_hiveTail = NULL;
    g_catCount = 0;
    g_catHead = NULL;
    g_catTail = NULL;
    g_initialized = 0;
    id = sceKernelCreateSema("SceRegBlockAPI", 0, 1, 1, NULL);
    if (id < 0)
        return 0x80082732;
    g_semaId = id;
    if (regHeapInit(0, 0x8000) < 0)
        return 0x8008272B;
    g_initialized = 1;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 310)
s32 sceRegInit(void) {
    s32 id;
    u32 oldK1;

    oldK1 = shiftK1();
    g_semaId = -1;
    g_openMode = 0;
    g_hiveCount = 0;
    g_hiveHead = NULL;
    g_hiveTail = NULL;
    g_catCount = 0;
    g_catHead = NULL;
    g_catTail = NULL;
    g_initialized = 0;
    id = sceKernelCreateSema("SceRegBlockAPI", 0, 1, 1, NULL);
    if (id < 0)
        return 0x80082732;
    g_semaId = id;
    if (regHeapInit(0, 0x8000) < 0)
        return 0x8008272B;
    g_initialized = 1;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/registry", D_00006D40);

INCLUDE_RODATA("nonmatchings/registry", D_00006D44);

INCLUDE_RODATA("nonmatchings/registry", D_00006D5C);

INCLUDE_RODATA("nonmatchings/registry", D_00006D74);

INCLUDE_RODATA("nonmatchings/registry", D_00006D8C);

INCLUDE_RODATA("nonmatchings/registry", D_00006DA4);

INCLUDE_RODATA("nonmatchings/registry", D_00006DB4);

INCLUDE_RODATA("nonmatchings/registry", D_00006DDC);

INCLUDE_RODATA("nonmatchings/registry", D_00006DE4);

INCLUDE_RODATA("nonmatchings/registry", D_00006EA4);

INCLUDE_RODATA("nonmatchings/registry", D_00006EB4);

INCLUDE_RODATA("nonmatchings/registry", D_00006F7C);

INCLUDE_RODATA("nonmatchings/registry", D_00006FA0);

INCLUDE_RODATA("nonmatchings/registry", D_00006FB8);

INCLUDE_RODATA("nonmatchings/registry", D_00006FDC);

INCLUDE_RODATA("nonmatchings/registry", D_00006FE0);
#endif

#if FW_VERSION >= 310
s32 sceRegInit(void) {
    s32 temp_v0;
    s32 var_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    D_0000706C = -1;
    g_openMode = 0;
    g_hiveCount = 0;
    g_hiveHead = 0;
    g_hiveTail = 0;
    g_catCount = 0;
    g_catHead = 0;
    g_catTail = 0;
    g_initialized = 0;
    temp_v0 = sceKernelCreateMutex("SceRegBlockAPI", 0U, 0, NULL);
    if (temp_v0 >= 0) {
        D_0000706C = temp_v0;
        if (regHeapInit(0, 0x8000) >= 0) {
            g_initialized = 1;
            setK1(temp_s0);
            var_v0 = 0;
        } else {
            sceKernelDeleteMutex(D_0000706C);
            setK1(temp_s0);
            var_v0 = 0x8008272B;
        }
    } else {
        setK1(temp_s0);
        var_v0 = 0x8008273D;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 sceRegExit(void) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (g_initialized == 0) {
        ret = 0x8008272C;
        goto end;
    }
    if (g_semaId > 0) {
        sceKernelDeleteSema(g_semaId);
        g_semaId = -1;
    }
    regHeapDelete();
    g_openMode = 0;
    g_initialized = 0;
    setK1(oldK1);
    ret = 0;
end:
    return ret;
}
#else
#if FW_VERSION < 150
s32 sceRegExit(void) {
    SceRegHive *h;
    s32 i;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (g_initialized == 0) {
        ret = 0x8008272C;
        goto end;
    }
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (h->openCount != 0) {
            regCloseFile(h->iregFd);
            regCloseFile(h->dregFd);
        }
        h = h->next;
    }
    if (g_semaId > 0) {
        sceKernelDeleteSema(g_semaId);
        g_semaId = -1;
    }
    regHeapDelete();
    g_openMode = 0;
    g_initialized = 0;
    setK1(oldK1);
    ret = 0;
end:
    return ret;
}
#else
#if FW_VERSION < 282
s32 sceRegExit(void) {
    SceRegHive *h;
    s32 i;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (g_initialized == 0) {
        ret = 0x8008272C;
        goto end;
    }
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (h->openCount != 0) {
            regCloseFile(h->iregFd);
            regCloseFile(h->dregFd);
        }
        h = h->next;
    }
    if (g_semaId > 0) {
        sceKernelDeleteSema(g_semaId);
        g_semaId = -1;
    }
    regHeapDelete();
    g_openMode = 0;
    g_initialized = 0;
    setK1(oldK1);
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/registry", sceRegExit);
#endif
#endif

s32 module_reboot_before(void) {
    sceRegExit();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
s32 module_reboot_phase(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        break;
    case 2:
        sceKernelWaitSema(g_semaId, 1, NULL);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 module_reboot_phase(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        break;
    case 2:
        sceKernelLockMutex(D_0000706C, 1, NULL);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceRegOpenRegistry(SceRegParam *param, s32 mode, s32 *handle) {
    const char *ireg;
    const char *dreg;
    s32 index;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto fail;
    }
    ireg = NULL;
    dreg = NULL;
    regGetFileNames(param->regType, &ireg, &dreg);
    ret = regCheckFiles(param, ireg, dreg);
    if (ret == 0x80082731)
        goto fail;
    if (mode == 1) {
        if (ret != 0) {
            ret = regCreateHive(param, ireg, dreg);
            if (ret != 0)
                goto fail;
            g_openMode = mode;
        }
        ret = regOpenHive(param, ireg, dreg, &index);
    } else if (mode == 2) {
        if (ret != 0)
            goto fail;
        ret = regOpenHive(param, ireg, dreg, &index);
    } else {
        ret = 0x80084E27;
    }
    if (ret != 0)
        goto fail;
    *handle = index;
    goto end;
fail:
    *handle = -1;
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceRegOpenRegistry(SceRegParam *param, s32 mode, s32 *handle) {
    const char *ireg = NULL;
    const char *dreg = NULL;
    s32 index;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto fail;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(param) == 0) || (k1IsUserMode() && IS_USER_ADDR(handle) == 0);
    if (ret != 0) {
        ret = 0x8008273B;
        goto fail;
    }
    regGetFileNames(param->regType, &ireg, &dreg);
    ret = regCheckFiles(ireg, dreg);
    if (ret == 0x80082731)
        goto fail;
    if (mode == 1) {
        if (ret != 0) {
            ret = regCreateHive(param, ireg, dreg);
            if (ret != 0)
                goto fail;
            g_openMode = mode;
        }
        ret = regOpenHive(param, ireg, dreg, &index);
    } else if (mode == 2) {
        if (ret != 0)
            goto fail;
        ret = regOpenHive(param, ireg, dreg, &index);
    } else {
        ret = 0x80084E27;
    }
    if (ret != 0)
        goto fail;
    *handle = index;
    goto end;
fail:
    *handle = -1;
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/registry", sceRegOpenRegistry);
#endif

#if FW_VERSION == 100
s32 sceRegCloseRegistry(s32 index) {
    SceRegHive *h;
    SceRegHive *prev;
    s32 i;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (regGetHive(index) == NULL) {
        ret = 0x80082715;
        goto end;
    }
    ret = regFlushHive(index);
    if (ret != 0)
        goto end;
    h = g_hiveHead;
    prev = NULL;
    for (i = 0; i < g_hiveCount; i++) {
        if (i == index)
            break;
        prev = h;
        h = h->next;
    }
    if (h->openCount != 0) {
        h->openCount--;
    } else {
        g_openMode = 0;
        h->unk0 = 1;
        ret = regCloseFile(h->iregFd);
        if (ret != 0)
            goto end;
        ret = regCloseFile(h->dregFd);
        if (ret != 0)
            goto end;
        if (--g_hiveCount == 0)
            g_hiveHead = NULL;
        else if (prev == NULL)
            g_hiveHead = h->next;
        else
            prev->next = h->next;
        regFree(h->ireg);
        regFree(h);
    }
    ret = 0;
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceRegCloseRegistry(s32 index) {
    SceRegHive *h;
    SceRegHive *prev;
    SceRegCatNode *node;
    SceRegCatNode *next;
    s32 i;
    s32 j;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (regGetHive(index) == NULL) {
        ret = 0x80082715;
        goto end;
    }
    ret = regFlushHive(index);
    if (ret != 0)
        goto end;
    h = g_hiveHead;
    prev = NULL;
    for (i = 0; i < g_hiveCount; i++) {
        if (i == index)
            break;
        prev = h;
        h = h->next;
    }
    if (h->openCount == 0) {
        node = g_catHead;
        for (j = 0; j < g_catCount; j++) {
            next = node->next;
            regFree(node);
            node = next;
        }
        g_catCount = 0;
        g_catHead = NULL;
        g_catTail = NULL;
        g_openMode = 0;
        h->unk0 = 1;
        ret = regCloseFile(h->iregFd);
        if (ret != 0)
            goto end;
        ret = regCloseFile(h->dregFd);
        if (ret != 0)
            goto end;
        if (--g_hiveCount == 0)
            g_hiveHead = NULL;
        else if (prev == NULL)
            g_hiveHead = h->next;
        else
            prev->next = h->next;
        regFree(h->ireg);
        regFree(h);
    } else {
        h->openCount--;
    }
    ret = 0;
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceRegCloseRegistry(s32 index) {
    SceRegHive *h;
    SceRegHive *prev;
    SceRegCatNode *node;
    s32 i;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    h = regGetHive(index);
    if (h == NULL) {
        ret = 0x80082715;
        goto end;
    }
    ret = regFlushHive(index);
    if (ret != 0)
        goto end;
    h = g_hiveHead;
    prev = NULL;
    for (i = 0; i < g_hiveCount; i++) {
        if (i == index)
            break;
        prev = h;
        h = h->next;
    }
    if (h->openCount == 0) {
        node = g_catHead;
        for (i = 0; i < g_catCount; i++) {
            SceRegCatNode *cur = node;

            node = node->next;
            regFree(cur);
        }
        g_catCount = 0;
        g_catHead = NULL;
        g_catTail = NULL;
        g_openMode = 0;
        h->unk0 = 1;
        ret = regCloseFile(h->iregFd);
        if (ret != 0)
            goto end;
        ret = regCloseFile(h->dregFd);
        if (ret != 0)
            goto end;
        if (--g_hiveCount == 0)
            g_hiveHead = NULL;
        else if (prev == NULL)
            g_hiveHead = h->next;
        else
            prev->next = h->next;
        regFree(h->ireg);
        regFree(h);
    } else {
        h->openCount--;
    }
    ret = 0;
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/registry", sceRegCloseRegistry);
#endif

#if FW_VERSION < 150
s32 sceRegRemoveRegistry(SceRegParam *param) {
    const char *ireg;
    const char *dreg;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = 0;
    sceKernelPowerLock(0);
    ireg = NULL;
    dreg = NULL;
    regGetFileNames(param->regType, &ireg, &dreg);
    regRemoveFile(ireg);
    regRemoveFile(dreg);
end:
    sceKernelPowerUnlock(0);
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegRemoveRegistry(SceRegParam *param) {
    const char *ireg = NULL;
    const char *dreg = NULL;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    sceKernelPowerLock(0);
    if (k1IsUserMode() && (s32)param < 0) {
        ret = 0x8008273B;
        goto end;
    }
    regGetFileNames(param->regType, &ireg, &dreg);
    ret = 0;
    regRemoveFile(ireg);
    regRemoveFile(dreg);
end:
    sceKernelPowerUnlock(0);
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceRegRemoveRegistry(SceRegParam *param) {
    const char *ireg = NULL;
    const char *dreg = NULL;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    sceKernelPowerLock(0);
    if (k1IsUserMode() && (s32)param < 0) {
        ret = 0x8008273B;
        goto end;
    }
    regGetFileNames(param->regType, &ireg, &dreg);
    ret = 0;
    regRemoveFile(ireg);
    regRemoveFile(dreg);
end:
    sceKernelPowerUnlock(0);
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", sceRegRemoveRegistry);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceRegFlushRegistry(s32 index) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regFlushHive(index);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceRegFlushRegistry(s32 index) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = func_0000086C(index);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/registry", sceRegFlushRegistry);
#endif

#if FW_VERSION < 150
s32 sceRegFlushRegistry(s32 arg0) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regFlushHive(arg0);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 regFlushHive(s32 index) {
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 size;
    s32 written;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    h = regGetHive(index);
    if (h == NULL)
        goto end;
    if (regCheckHiveDirty(index) != 0)
        goto ok;
    hdr = h->ireg;
    size = hdr->bitmapSize + hdr->entriesSize + 0x3C;
    ret = func_00001FD0(hdr, size);
    if (ret != 0)
        goto end;
    ret = regSeekFile(h->iregFd, 0, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(hdr, 1, size, h->iregFd, &written);
    if (ret != 0)
        goto end;
    regClearHiveDirty(index);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 regFlushHive(s32 index) {
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 size;
    s32 written;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    h = regGetHive(index);
    if (h == NULL)
        goto end;
    if (regCheckHiveDirty(index) != 0)
        goto ok;
    hdr = h->ireg;
    size = hdr->bitmapSize + hdr->entriesSize + 0x3C;
    ret = func_00001FD0(hdr, size);
    if (ret != 0)
        goto end;
    ret = regSeekFile(h->iregFd, 0, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(hdr, 1, size, h->iregFd, &written);
    if (ret != 0)
        goto end;
    regClearHiveDirty(index);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 regFlushHive(s32 index) {
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 size;
    s32 written;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    h = regGetHive(index);
    if (h == NULL)
        goto end;
    if (regCheckHiveDirty(index) != 0)
        goto ok;
    hdr = h->ireg;
    size = hdr->bitmapSize + hdr->entriesSize + 0x3C;
    ret = func_00001FD0(hdr, size);
    if (ret != 0)
        goto end;
    ret = regSeekFile(h->iregFd, 0, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(hdr, 1, size, h->iregFd, &written);
    if (ret != 0)
        goto end;
    regClearHiveDirty(index);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", regFlushHive);
#endif

#if FW_VERSION < 103
s32 regFlushHive(s32 index) {
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 size;
    s32 written;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    h = regGetHive(index);
    if (h == NULL)
        goto end;
    if (regCheckHiveDirty(index) != 0)
        goto ok;
    hdr = h->ireg;
    size = hdr->bitmapSize + hdr->entriesSize + 0x28;
    ret = regSeekFile(h->iregFd, 0, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(hdr, 1, size, h->iregFd, &written);
    if (ret != 0)
        goto end;
    regClearHiveDirty(index);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_0000086C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceRegFlushCategory(s32 hd) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = regFlushCategory((SceRegIndexEntry *)hd);
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0)
        ret = 0x80082734;
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceRegFlushCategory(s32 hd) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = func_000009F8((SceRegIndexEntry *)hd);
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0)
        ret = 0x80082734;
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/registry", sceRegFlushCategory);
#endif

#if FW_VERSION < 150
s32 sceRegFlushCategory(s32 arg0) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = regFlushCategory((SceRegIndexEntry *)arg0);
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}

s32 regFlushCategory(SceRegIndexEntry *cat) {
    SceRegBlockRuns runs;
    s32 written;
    SceRegOpenCat *o;
    SceRegHive *h;
    u8 *buf;
    s32 i;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    if (regIsCategoryOpen(cat) == NULL)
        goto end;
    if (regCheckCatDirty(cat) != 0)
        goto ok;
    h = cat->hive;
    o = cat->opened;
    ret = 0x80082735;
    if (o == NULL)
        goto end;
    buf = o->buf;
    ret = regSeekFile(h->dregFd, 0, 0);
    if (ret != 0)
        goto end;
    memset(&runs, 0, sizeof(runs));
    regGetBlockRuns(&runs, cat->blocks);
    for (i = 0; i < runs.count; i++) {
        ret = regSeekFile(h->dregFd, runs.runs[i].start << 9, 0);
        if (ret != 0)
            goto end;
        ret = regWriteFile(buf + i * 0x200, 1, runs.runs[i].num << 9, h->dregFd, &written);
        if (ret != 0)
            goto end;
    }
    regClearCatDirty(cat);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 regFlushCategory(SceRegIndexEntry *cat) {
    SceRegBlockRuns runs;
    s32 written;
    SceRegOpenCat *o;
    SceRegHive *h;
    u8 *buf;
    s32 off;
    s32 i;
    s32 ret;

    ret = 0x80082715;
    sceKernelPowerLock(0);
    if (regIsCategoryOpen(cat) == NULL)
        goto end;
    if (regCheckCatDirty(cat) != 0)
        goto ok;
    h = cat->hive;
    o = cat->opened;
    ret = 0x80082735;
    if (o == NULL)
        goto end;
    buf = o->buf;
    ret = regSeekFile(h->dregFd, 0, 0);
    if (ret != 0)
        goto end;
    memset(&runs, 0, sizeof(runs));
    regGetBlockRuns(&runs, cat->blocks);
    for (i = 0, off = 0; i < runs.count; i++) {
        ret = regSeekFile(h->dregFd, runs.runs[i].start << 9, 0);
        if (ret != 0)
            goto end;
        ret = regWriteFile(buf + off * 0x200, 1, runs.runs[i].num << 9, h->dregFd, &written);
        if (ret != 0)
            goto end;
        off += runs.runs[i].num;
    }
    regClearCatDirty(cat);
ok:
    ret = 0;
end:
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION < 282
SceRegHive *regGetHive(s32 index) {
    SceRegHive *h;
    s32 i;

    if (g_hiveHead == NULL)
        goto fail;
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (index == i)
            break;
        h = h->next;
    }
    if (i == g_hiveCount)
        goto fail;
    return h;
fail:
    return NULL;
}
#endif

#if FW_VERSION < 150
s32 regCheckFiles(SceRegParam *param, const char *ireg, const char *dreg) {
    u32 size;
    s32 ret;

    if ((ret = regStatFile("/registry", &size)) != 0) {
        ret = 0x80082731;
    } else {
        if ((ret = regStatFile(ireg, &size)) != 0)
            goto err;
        if ((ret = regStatFile(dreg, &size)) != 0)
            goto err;
    }
    return ret;
err:
    ret = 0x80082714;
    return ret;
}
#endif

#if FW_VERSION == 150
s32 regCheckFiles(const char *ireg, const char *dreg) {
    u32 size;
    s32 ret;

    if ((ret = regStatFile("/registry", &size)) != 0) {
        ret = 0x80082731;
    } else {
        if ((ret = regStatFile(ireg, &size)) != 0)
            goto err;
        if ((ret = regStatFile(dreg, &size)) != 0)
            goto err;
    }
    return ret;
err:
    ret = 0x80082714;
    return ret;
}
#endif

#if FW_VERSION == 152
s32 regCheckFiles(const char *ireg, const char *dreg) {
    u32 size;
    s32 ret;

    if (regStatFile("/registry", &size) != 0) {
        ret = 0x80082731;
        goto end;
    }
    if (regStatFile(ireg, &size) != 0) {
        ret = 0x80082714;
        goto end;
    }
    ret = regStatFile(dreg, &size);
    if (ret != 0)
        ret = 0x80082714;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", regCheckFiles);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_000009F8);

SceRegHive *regGetHive(s32 index) {
    SceRegHive *h;
    s32 i;

    if (g_hiveHead == NULL)
        goto fail;
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (index == i)
            break;
        h = h->next;
    }
    if (i == g_hiveCount)
        goto fail;
    return h;
fail:
    return NULL;
}

INCLUDE_ASM("nonmatchings/registry", func_00000BC8);
#endif

#if FW_VERSION < 201
s32 regOpenHive(SceRegParam *param, const char *ireg, const char *dreg, s32 *index) {
    SceRegHive *h;
    s32 ret;

    if (regFindHive(param, &h, index) != 0) {
        if ((ret = regLoadHive(param, ireg, dreg, &h)) != 0)
            goto end;
        *index = regAddHive(h);
    } else {
        regHiveAddRef(h);
    }
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/registry", regOpenHive);
#endif

#if FW_VERSION < 282
s32 regFindHive(SceRegParam *param, SceRegHive **hive, s32 *index) {
    SceRegHive *h;
    s32 i;

    if (g_hiveHead == NULL) {
        *hive = NULL;
        return 0x80082713;
    }
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (h->regType == param->regType) {
            *hive = h;
            *index = i;
            break;
        }
        h = h->next;
    }
    return 0;
}
#else
s32 func_00000D10(SceRegParam *param, SceRegHive **hive, s32 *index) {
    SceRegHive *h;
    s32 i;

    if (g_hiveHead == NULL) {
        *hive = NULL;
        return 0x80082713;
    }
    h = g_hiveHead;
    for (i = 0; i < g_hiveCount; i++) {
        if (h->regType == param->regType) {
            *hive = h;
            *index = i;
            break;
        }
        h = h->next;
    }
    return 0;
}
#endif

void regHiveAddRef(SceRegHive *h) {
    h->openCount++;
}

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 regLoadHive(SceRegParam *param, const char *ireg, const char *dreg, SceRegHive **hiveOut) {
    u32 size;
    s32 iregFd;
    s32 written;
    s32 dregFd;
    SceRegIregHeader *buf;
    SceRegHive *h;
    s32 ret;

    buf = NULL;
    iregFd = 0;
    dregFd = 0;
    ret = regGetFileSize(ireg, &size);
    if (ret != 0)
        goto fail;
    ret = 0x80082712;
    buf = regAlloc(size);
    if (buf == NULL)
        goto fail;
    ret = regOpenFileFd(ireg, &iregFd);
    if (ret != 0)
        goto fail;
    h = regAlloc(sizeof(SceRegHive));
    if (h == NULL) {
        ret = 0x80082712;
        goto fail;
    }
    memset(h, 0, sizeof(SceRegHive));
    if (regReadFile(buf, 1, size, iregFd, &written) != 0) {
        ret = 0x80084E24;
        goto fail;
    }
    ret = func_00001EC4(buf, size);
    if (ret != 0)
        goto fail;
    regClearOpenedCategories(buf);
    ret = regOpenFileFd(dreg, &dregFd);
    if (ret != 0)
        goto fail;
    h->unk0 = 0;
    h->unk4 = 0;
    h->openCount = 0;
    h->iregFd = iregFd;
    h->dregFd = dregFd;
    h->regType = param->regType;
    h->ireg = buf;
    h->next = NULL;
    *hiveOut = h;
    return 0;
fail:
    if (iregFd != 0)
#if FW_VERSION == 103
        regCloseFile(iregFd);
#else
        regCloseFile(iregFd);
#endif
    if (dregFd != 0)
#if FW_VERSION == 103
        regCloseFile(dregFd);
#else
        regCloseFile(dregFd);
#endif
    if (hiveOut != NULL)
        regFree(hiveOut);
    if (buf != NULL)
        regFree(buf);
    *hiveOut = NULL;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", func_00000DA8);
#endif

#if FW_VERSION < 103
s32 regLoadHive(SceRegParam *param, const char *ireg, const char *dreg, SceRegHive **hiveOut) {
    u32 size;
    s32 iregFd;
    s32 written;
    s32 dregFd;
    SceRegIregHeader *buf;
    SceRegHive *h;
    s32 ret;

    buf = NULL;
    iregFd = 0;
    dregFd = 0;
    ret = regGetFileSize(ireg, &size);
    if (ret != 0)
        goto fail;
    ret = 0x80082712;
    buf = regAlloc(size);
    if (buf == NULL)
        goto fail;
    ret = regOpenFileFd(ireg, &iregFd);
    if (ret != 0)
        goto fail;
    h = regAlloc(sizeof(SceRegHive));
    if (h == NULL) {
        ret = 0x80082712;
        goto fail;
    }
    memset(h, 0, sizeof(SceRegHive));
    if (regReadFile(buf, 1, size, iregFd, &written) != 0) {
        ret = 0x80084E24;
        goto fail;
    }
    regClearOpenedCategories(buf);
    ret = regOpenFileFd(dreg, &dregFd);
    if (ret != 0)
        goto fail;
    h->unk0 = 0;
    h->unk4 = 0;
    h->openCount = 0;
    h->iregFd = iregFd;
    h->dregFd = dregFd;
    h->regType = param->regType;
    h->ireg = buf;
    h->next = NULL;
    *hiveOut = h;
    return 0;
fail:
    if (iregFd != 0) {
        regCloseFile(iregFd);
        regRemoveFile(ireg);
    }
    if (dregFd != 0) {
        regCloseFile(dregFd);
        regRemoveFile(dreg);
    }
    if (hiveOut != NULL)
        regFree(hiveOut);
    if (buf != NULL)
        regFree(buf);
    *hiveOut = NULL;
    return ret;
}

s32 regCreateHive(SceRegParam *param, const char *ireg, const char *dreg) {
    SceRegIregHeader hdr;
    s32 ret;

    sceKernelPowerLock(0);
    memset(&hdr, 0, sizeof(hdr));
    func_000010B8(param, &hdr);
    ret = func_000012B0(ireg, &hdr);
    if (ret != 0)
        goto fail;
    ret = func_00001560(dreg, &hdr);
    if (ret != 0)
        goto fail;
    sceKernelPowerUnlock(0);
    return 0;
fail:
    regRemoveFile(ireg);
    regRemoveFile(dreg);
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 regCreateHive(SceRegParam *param, const char *ireg, const char *dreg) {
    SceRegIregHeader hdr;
    s32 ret;

    sceKernelPowerLock(0);
    memset(&hdr, 0, sizeof(hdr));
    func_000010B8(param, &hdr);
    ret = func_000014A8(ireg, &hdr);
    if (ret != 0)
        goto fail;
    ret = func_00001560(dreg, &hdr);
    if (ret != 0)
        goto fail;
    sceKernelPowerUnlock(0);
    return 0;
fail:
    regRemoveFile(ireg);
    regRemoveFile(dreg);
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 regCreateHive(SceRegParam *param, const char *ireg, const char *dreg) {
    SceRegIregHeader hdr;
    s32 ret;

    sceKernelPowerLock(0);
    memset(&hdr, 0, sizeof(hdr));
    func_000010B8(param, &hdr);
    ret = func_0000140C(ireg, &hdr);
    if (ret != 0)
        goto fail;
    ret = func_00001560(dreg, &hdr);
    if (ret != 0)
        goto fail;
    sceKernelPowerUnlock(0);
    return 0;
fail:
    regRemoveFile(ireg);
    regRemoveFile(dreg);
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", regCreateHive);
#endif

#if FW_VERSION < 103
void func_000010B8(SceRegParam *param, SceRegIregHeader *hdr)
{
    hdr->unk0 = 0;
    hdr->magic[0] = 'I';
    hdr->magic[1] = 'R';
    hdr->magic[2] = 'F';
    hdr->magic[3] = 'P';
    hdr->unk5[0] = 0;
    hdr->unk5[1] = 0;
    hdr->unk5[2] = 0;
    hdr->dregSize = param->unk2 << 17;
    hdr->blockSize = param->unk3 << 9;
    hdr->blockCount = hdr->dregSize / hdr->blockSize;
    hdr->headerSize = 0x28;
    hdr->unk14 = hdr->blockCount;
    hdr->bitmapSize = hdr->blockCount / 8;
    hdr->entriesSize = hdr->blockCount * sizeof(SceRegIndexEntry);
    hdr->entriesOffset = hdr->bitmapSize + hdr->headerSize;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void func_000010B8(SceRegParam *param, SceRegIregHeader *hdr)
{
    hdr->unk0 = 0;
    hdr->magic[0] = 'I';
    hdr->magic[1] = 'R';
    hdr->magic[2] = 'F';
    hdr->magic[3] = 0;
    hdr->unk5[0] = 0;
    hdr->unk5[1] = 1;
    hdr->unk5[2] = 0;
    hdr->dregSize = param->unk2 << 17;
    hdr->blockSize = param->unk3 << 9;
    hdr->blockCount = hdr->dregSize / hdr->blockSize;
    hdr->headerSize = 0x3C;
    hdr->unk14 = hdr->blockCount;
    hdr->bitmapSize = hdr->blockCount / 8;
    hdr->entriesSize = hdr->blockCount * sizeof(SceRegIndexEntry);
    hdr->entriesOffset = hdr->bitmapSize + hdr->headerSize;
}
#endif

#if FW_VERSION == 152
void func_000010B8(SceRegParam *param, SceRegIregHeader *hdr)
{
    hdr->unk0 = 0;
    hdr->magic[0] = 'I';
    hdr->magic[1] = 'R';
    hdr->magic[2] = 'F';
    hdr->magic[3] = 0;
    hdr->unk5[0] = 0;
    hdr->unk5[1] = 1;
    hdr->unk5[2] = 0;
    hdr->dregSize = param->unk2 << 17;
    hdr->blockSize = param->unk3 << 9;
    hdr->blockCount = hdr->dregSize / hdr->blockSize;
    hdr->unk14 = hdr->blockCount;
    hdr->bitmapSize = hdr->blockCount / 8;
    hdr->headerSize = 0x3C;
    hdr->entriesSize = hdr->blockCount * sizeof(SceRegIndexEntry);
    hdr->entriesOffset = hdr->headerSize + hdr->bitmapSize;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000010B8);
#endif

#if FW_VERSION == 103
/* create system.ireg: header, empty block bitmap, free index entries; then read it all back, hash it and write it again
   (only hdr's digest is cleared first, not that of the image: as in the original) */
s32 func_0000140C(const char *name, SceRegIregHeader *hdr) {
    SceRegIndexEntry tmpl;
    s32 nwritten;
    s32 fd;
    s32 ret;
    s32 total;
    u32 size;
    u32 i;
    SceRegIndexEntry *buf = NULL;
    SceRegIndexEntry *p;

    fd = regCreateFile(name);
    if (fd == -1) {
        ret = 0x80084E21;
        goto err;
    }
    ret = regWriteFile(hdr, 1, sizeof(SceRegIregHeader), fd, &nwritten);
    if (ret != 0)
        goto err;
    size = hdr->bitmapSize;
    total = nwritten;
    ret = func_00001608(fd, size, 0, 0);
    if (ret != 0)
        goto err;
    total += size;
    memset(&tmpl, 0, sizeof(tmpl));
    tmpl.unk6 = 0xFFFF;
    memset(tmpl.blocks, -1, 9);
    buf = regAlloc(hdr->entriesSize);
    if (buf == NULL) {
        ret = 0x80082712;
        goto err_free;
    }
    p = buf;
    for (i = 0; i < hdr->blockCount; i++, p++) {
        *p = tmpl;
    }
    ret = func_00001608(fd, hdr->entriesSize, (s32)buf, hdr->entriesSize);
    if (ret != 0)
        goto err_free;
    regFree(buf);
    total += hdr->entriesSize;
    {
        u8 digest[20] = { 0 };
        SceRegIregHeader *img;

        ret = 0x80082712;
        img = regAlloc(total);
        if (img == NULL)
            goto err_free;
        ret = regSeekFile(fd, 0, 0);
        if (ret != 0)
            goto done;
        ret = regReadFile(img, 1, total, fd, &nwritten);
        if (ret != 0)
            goto done;
        memset(hdr->digest, 0, sizeof(hdr->digest));
        ret = sceKernelUtilsSha1Digest(img, total, digest);
        if (ret < 0)
            goto done;
        memcpy(hdr->digest, digest, sizeof(hdr->digest));
        memcpy(img->digest, digest, sizeof(img->digest));
        ret = regSeekFile(fd, 0, 0);
        if (ret != 0)
            goto done;
        ret = regWriteFile(img, 1, total, fd, &nwritten);
        if (ret != 0)
            goto done;
        regFree(img);
        goto closed;
    done:
        if (img != NULL)
            regFree(img);
    }
closed:
    ret = regCloseFile(fd);
    if (ret != 0) {
        ret = 0x80084E26;
        goto err_free;
    }
    return 0;
err_free:
    if (buf != NULL)
        regFree(buf);
err:
    if (fd == 0)
        goto end;
    regCloseFile(fd);
end:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
/* create system.ireg: header, empty block bitmap, free index entries; then read it all back, hash it and write it again
   (only hdr's digest is cleared first, not that of the image: as in the original) */
s32 func_000014A8(const char *name, SceRegIregHeader *hdr) {
    SceRegIndexEntry tmpl;
    s32 nwritten;
    s32 fd;
    s32 ret;
    s32 total;
    u32 size;
    u32 i;
    SceRegIndexEntry *buf = NULL;
    SceRegIndexEntry *p;

    fd = regCreateFile(name);
    if (fd == -1) {
        ret = 0x80084E21;
        goto err;
    }
    ret = regWriteFile(hdr, 1, sizeof(SceRegIregHeader), fd, &nwritten);
    if (ret != 0)
        goto err;
    size = hdr->bitmapSize;
    total = nwritten;
    ret = func_00001608(fd, size, 0, 0);
    if (ret != 0)
        goto err;
    total += size;
    memset(&tmpl, 0, sizeof(tmpl));
    tmpl.unk6 = 0xFFFF;
    memset(tmpl.blocks, -1, 9);
    buf = regAlloc(hdr->entriesSize);
    if (buf == NULL) {
        ret = 0x80082712;
        goto err_free;
    }
    p = buf;
    for (i = 0; i < hdr->blockCount; i++, p++) {
        *p = tmpl;
    }
    ret = func_00001608(fd, hdr->entriesSize, (s32)buf, hdr->entriesSize);
    if (ret != 0)
        goto err_free;
    regFree(buf);
    total += hdr->entriesSize;
    {
        u8 digest[20] = { 0 };
        SceRegIregHeader *img;

        ret = 0x80082712;
        img = regAlloc(total);
        if (img == NULL)
            goto err_free;
        ret = regSeekFile(fd, 0, 0);
        if (ret != 0)
            goto done;
        ret = regReadFile(img, 1, total, fd, &nwritten);
        if (ret != 0)
            goto done;
        memset(hdr->digest, 0, sizeof(hdr->digest));
        ret = sceKernelUtilsSha1Digest(img, total, digest);
        if (ret < 0)
            goto done;
        memcpy(hdr->digest, digest, sizeof(hdr->digest));
        memcpy(img->digest, digest, sizeof(img->digest));
        ret = regSeekFile(fd, 0, 0);
        if (ret != 0)
            goto done;
        ret = regWriteFile(img, 1, total, fd, &nwritten);
    done:
        if (img != NULL)
            regFree(img);
    }
    ret = regCloseFile(fd);
    if (ret != 0) {
        ret = 0x80084E26;
        goto err_free;
    }
    return 0;
err_free:
    if (buf != NULL)
        regFree(buf);
err:
    if (fd == 0)
        goto end;
    regCloseFile(fd);
end:
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000014A8);
#endif

#if FW_VERSION == 100
s32 func_000012B0(const char *name, SceRegIregHeader *hdr)
{
	SceRegIndexEntry tmpl;
	s32 nwritten;
	s32 fd;
	s32 ret;
	SceRegIndexEntry *buf;
	SceRegIndexEntry *p;
	u32 i;

	ret = 0x80084E21;
	fd = regCreateFile(name);
	if (fd == -1) {
		goto done;
	}
	if (regWriteFile(hdr, 1, sizeof(SceRegIregHeader), fd, &nwritten) != 0) {
		goto err_io;
	}
	ret = func_00001608(fd, hdr->bitmapSize, 0, 0);
	if (ret != 0) {
	err_io:
		ret = 0x80084E23;
	done:
		return ret;
	}
	memset(&tmpl, 0, sizeof(tmpl));
	tmpl.unk6 = 0xFFFF;
	memset(tmpl.blocks, -1, 9);
	buf = regAlloc(hdr->entriesSize);
	if (buf == NULL) {
		goto err_nomem;
	}
	p = buf;
	for (i = 0; i < hdr->blockCount; i++, p++) {
		*p = tmpl;
	}
	if (func_00001608(fd, hdr->entriesSize, (s32)buf, hdr->entriesSize) != 0) {
		ret = 0x80084E23;
		goto err_free;
	}
	regFree(buf);
	ret = regCloseFile(fd);
	if (ret == 0) {
		return 0;
	}
	ret = 0x80084E26;
err_free:
	if (buf != NULL) {
		regFree(buf);
	}
	return ret;
err_nomem:
	ret = 0x80082712;
	goto err_free;
}
#elif FW_VERSION < 103
s32 func_000012B0(const char *name, SceRegIregHeader *hdr)
{
	SceRegIndexEntry tmpl;
	s32 nwritten;
	s32 fd;
	s32 ret;
	SceRegIndexEntry *buf;
	SceRegIndexEntry *p;
	u32 i;

	ret = 0x80084E21;
	fd = regCreateFile(name);
	if (fd == -1) {
		goto done;
	}
	ret = regWriteFile(hdr, 1, sizeof(SceRegIregHeader), fd, &nwritten);
	if (ret != 0) {
		goto done;
	}
	ret = func_00001608(fd, hdr->bitmapSize, 0, 0);
	if (ret != 0) {
		ret = 0x80084E23;
	done:
		return ret;
	}
	memset(&tmpl, 0, sizeof(tmpl));
	tmpl.unk6 = 0xFFFF;
	memset(tmpl.blocks, -1, 9);
	buf = regAlloc(hdr->entriesSize);
	if (buf == NULL) {
		goto err_nomem;
	}
	p = buf;
	for (i = 0; i < hdr->blockCount; i++, p++) {
		*p = tmpl;
	}
	if (func_00001608(fd, hdr->entriesSize, (s32)buf, hdr->entriesSize) != 0) {
		ret = 0x80084E23;
		goto err_free;
	}
	regFree(buf);
	ret = regCloseFile(fd);
	if (ret == 0) {
		return 0;
	}
	ret = 0x80084E26;
err_free:
	if (buf != NULL) {
		regFree(buf);
	}
	return ret;
err_nomem:
	ret = 0x80082712;
	goto err_free;
}
#endif

#if FW_VERSION < 103

s32 func_00001560(const char *name, SceRegIregHeader *hdr)
{
	s32 fd;
	s32 ret;

	fd = regCreateFile(name);
	if (fd == 0) {
		ret = 0x80084E21;
		goto err;
	}
	ret = func_00001608(fd, hdr->dregSize, 0, 0);
	if (ret != 0) {
		ret = 0x80084E23;
		goto err;
	}
	if (regCloseFile(fd) == 0)
		return 0;
	ret = 0x80084E26;
err:
	return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00001560(const char *name, SceRegIregHeader *hdr)
{
	s32 fd;
	s32 ret;

	fd = regCreateFile(name);
	if (fd == 0) {
		ret = 0x80084E21;
		goto err;
	}
	ret = func_00001608(fd, hdr->dregSize, 0, 0);
	if (ret != 0)
		goto err;
	ret = regCloseFile(fd);
	if (ret != 0) {
		ret = 0x80084E26;
		goto err;
	}
	return 0;
err:
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00001560);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00001608(s32 fd, u32 size, s32 a, s32 b)
{
    s32 written;
    s32 ret;
    void *buf;

    if (a != 0) {
        ret = regWriteFile((void *)a, 1, b, fd, &written);
        if (ret == 0)
            goto ok;
        goto end;
    }
    buf = regAlloc(0x4000);
    if (buf == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(buf, 0, 0x4000);
    while (size != 0) {
        ret = regWriteFile(buf, 1, (size > 0x4000) ? 0x4000 : size, fd, &written);
        if (ret != 0) {
            regFree(buf);
            goto end;
        }
        size -= written;
    }
    regFree(buf);
ok:
    return 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00001608);
#endif

#if FW_VERSION == 100
s32 func_00001608(s32 fd, u32 size, s32 a, s32 b)
{
    s32 written;
    s32 ret;
    void *buf;

    if (a != 0) {
        ret = regWriteFile((void *)a, 1, b, fd, &written);
        if (ret != 0)
            return ret;
        return 0;
    }
    buf = regAlloc(0x4000);
    if (buf == NULL)
        return 0x80082712;
    memset(buf, 0, 0x4000);
    while (size != 0) {
        ret = regWriteFile(buf, 1, (size > 0x4000) ? 0x4000 : size, fd, &written);
        if (ret != 0)
            return ret;
        size -= written;
    }
    regFree(buf);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00001608(s32 fd, u32 size, s32 a, s32 b)
{
    s32 written;
    s32 ret;
    void *buf;

    if (a != 0) {
        ret = regWriteFile((void *)a, 1, b, fd, &written);
        if (ret == 0)
            goto ok;
        goto end;
    }
    buf = regAlloc(0x4000);
    if (buf == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(buf, 0, 0x4000);
    while (size != 0) {
        ret = regWriteFile(buf, 1, (size > 0x4000) ? 0x4000 : size, fd, &written);
        if (ret != 0)
            goto end;
        size -= written;
    }
    regFree(buf);
ok:
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00001110);

INCLUDE_ASM("nonmatchings/registry", func_00001288);

INCLUDE_ASM("nonmatchings/registry", func_00001694);

INCLUDE_ASM("nonmatchings/registry", func_00001714);
#endif

s32 regGetFileSize(const char *name, u32 *size) {
    u32 sz[2];
    s32 ret;

    ret = 0x80084E29;
    if (regStatFile(name, sz) == 0) {
        ret = 0;
        *size = sz[0];
    } else {
        *size = 0;
    }
    return ret;
}

#if FW_VERSION < 150
s32 regOpenFileFd(const char *name, s32 *fd) {
    s32 ret;
    s32 res;

    res = regOpenFile(name);
    ret = 0;
    if (res >= 0) {
        *fd = res;
    } else {
        *fd = 0;
        ret = res;
    }
    return ret;
}
#else
s32 regOpenFileFd(const char *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = regOpenFile(arg0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        *arg1 = temp_v0;
    } else {
        *arg1 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION <= 151
s32 regAddHive(SceRegHive *hive) {
    s32 i;
    SceRegHive *cur;
    s32 idx;
    SceRegHive *next;

    cur = g_hiveHead;
    idx = -1;
    for (i = 0; i < g_hiveCount; i++) {
        if (cur->unk0 != 0)
            goto found;
        cur = cur->next;
        continue;
found:
        idx = i;
        goto done;
    }
done:
    if (idx < 0) {
        if (g_hiveHead == NULL)
            g_hiveHead = hive;
        else
            g_hiveTail->next = hive;
        g_hiveTail = hive;
        idx = g_hiveCount++;
        goto end;
    } else {
        next = cur->next;
        *cur = *hive;
        cur->next = next;
    }
end:
    return idx;
}
#elif FW_VERSION == 152
s32 regAddHive(SceRegHive *hive) {
    s32 i;
    SceRegHive *cur;
    s32 idx;
    s32 ret;
    SceRegHive *next;

    cur = g_hiveHead;
    idx = -1;
    for (i = 0; i < g_hiveCount; i++) {
        if (cur->unk0 == 0) {
            cur = cur->next;
            continue;
        }
        idx = i;
        break;
    }
    if (idx < 0) {
        if (g_hiveHead == NULL)
            g_hiveHead = hive;
        else
            g_hiveTail->next = hive;
        g_hiveTail = hive;
        ret = g_hiveCount++;
    } else {
        ret = idx;
        next = cur->next;
        *cur = *hive;
        cur->next = next;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/registry", regAddHive);
#endif

void regGetFileNames(s32 type, const char **ireg, const char **dreg) {
    if (type == 1) {
        *ireg = "/registry/system.ireg";
        *dreg = "/registry/system.dreg";
        return;
    }
    *ireg = NULL;
    *dreg = NULL;
}
#endif

#if FW_VERSION == 103
void regClearOpenedCategories(SceRegIregHeader *hdr) {
    SceRegIndexEntry *e;
    u32 i;
    u32 n;

    e = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    n = hdr->entriesSize / sizeof(SceRegIndexEntry);
    for (i = n; i != 0; i--) {
        e->opened = NULL;
        e++;
    }
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
void regClearOpenedCategories(SceRegIregHeader *hdr) {
    SceRegIndexEntry *e;
    u32 i;
    u32 n;

    e = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    n = hdr->entriesSize / sizeof(SceRegIndexEntry);
    for (i = n; i != 0; i--) {
        e->opened = NULL;
        e++;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_000018B4);

void regGetFileNames(s32 type, const char **ireg, const char **dreg) {
    if (type == 1) {
        *ireg = "/registry/system.ireg";
        *dreg = "/registry/system.dreg";
        return;
    }
    *ireg = NULL;
    *dreg = NULL;
}

INCLUDE_ASM("nonmatchings/registry", func_00001A74);
#endif

void regGetBlockRuns(SceRegBlockRuns *runs, u16 *blocks)
{
    s32 i;
    s32 start = 0;
    s32 n = 1;
    s32 len;

    for (i = 0; i < 4; i++) {
        if (blocks[i + 1] == blocks[i] + 1) {
            n++;
            continue;
        }
        len = n;
        if (blocks[start] != 0xFFFF)
            regAddBlockRun(runs, blocks[start], len);
        start += len;
        n = 1;
    }
}

void regAddBlockRun(SceRegBlockRuns *runs, s32 start, s32 num) {
    runs->runs[runs->count].start = start;
    runs->runs[runs->count].num = num;
    runs->count++;
}

#if FW_VERSION == 103
s32 func_00001EC4(SceRegIregHeader *hdr, s32 size) {
    u8 digest[20] = { 0 };
    u8 saved[20];
    s32 ret;

    memcpy(saved, hdr->digest, sizeof(saved));
    memset(hdr->digest, 0, sizeof(hdr->digest));
    ret = sceKernelUtilsSha1Digest(hdr, size, digest);
    if (ret < 0)
        goto end;
    ret = memcmp(digest, saved, sizeof(saved));
    if (ret != 0) {
        ret = 0x80082739;
        goto end;
    }
    memcpy(hdr->digest, saved, sizeof(saved));
    ret = 0;
end:
    return ret;
}

s32 func_00001FD0(SceRegIregHeader *hdr, s32 size) {
    u8 digest[20] = { 0 };
    s32 ret;

    memset(hdr->digest, 0, sizeof(hdr->digest));
    ret = sceKernelUtilsSha1Digest(hdr, size, digest);
    if (ret >= 0) {
        memcpy(hdr->digest, digest, sizeof(hdr->digest));
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001EC4(SceRegIregHeader *hdr, s32 size) {
    u8 digest[20] = { 0 };
    u8 saved[20];
    s32 ret;

    memcpy(saved, hdr->digest, sizeof(saved));
    memset(hdr->digest, 0, sizeof(hdr->digest));
    ret = sceKernelUtilsSha1Digest(hdr, size, digest);
    if (ret < 0)
        goto end;
    ret = memcmp(digest, saved, sizeof(saved));
    if (ret != 0) {
        ret = 0x80082739;
        goto end;
    }
    memcpy(hdr->digest, saved, sizeof(saved));
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00001EC4);
#endif

#if FW_VERSION == 152
s32 func_00001FD0(SceRegIregHeader *hdr, s32 size) {
    u8 digest[20] = { 0 };
    s32 ret;

    memset(hdr->digest, 0, sizeof(hdr->digest));
    ret = sceKernelUtilsSha1Digest(hdr, size, digest);
    if (ret >= 0) {
        memcpy(hdr->digest, digest, sizeof(hdr->digest));
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00001FD0);
#endif

#if FW_VERSION == 150
s32 func_00001FD0(SceRegIregHeader *hdr, s32 size) {
    u8 digest[20] = { 0 };
    s32 ret;

    memset(hdr->digest, 0, sizeof(hdr->digest));
    ret = sceKernelUtilsSha1Digest(hdr, size, digest);
    if (ret >= 0) {
        memcpy(hdr->digest, digest, sizeof(hdr->digest));
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00001B9C);

INCLUDE_ASM("nonmatchings/registry", func_00001CC4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", func_00001D7C);
#endif

#if FW_VERSION < 150
u32 func_00001E2C(const char *name, u32 size)
{
    s32 len = strlen(name);
    s32 h = 0;
    s32 i;
    for (i = 0; i < len; i += 2)
        h = (h + name[0] * 100 + name[i + 1]) % 19937;
    return (u32)h % size;
}
#else
u32 func_00001E2C(const char *name, u32 size, s32 *hash)
{
    s32 len = strlen(name);
    s32 h = 0;
    s32 i;
    for (i = 0; i < len; i += 2)
        h = (h + name[0] * 100 + name[i + 1]) % 19937;
    if (hash != NULL)
        *hash = h;
    return (u32)h % size;
}
#endif

#if FW_VERSION < 103
s32 sceRegOpenCategory(s32 hive, const char *path, s32 mode, s32 *outCat) {
    SceRegIndexEntry *cat;
    s32 idx;
    SceRegIndexEntry *pcat;
    s32 parentIdx;
    s32 created;
    char *parent;
    char *name;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto fail_set;
    }
    created = 0;
    parent = NULL;
    name = NULL;
    if (path == NULL) {
        ret = 0x80082738;
        goto fail_set;
    }
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto fail_set;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0) {
        goto fail_set;
    }
    parentIdx = func_00001E2C(parent, hdr->blockCount);
    idx = func_00001E2C(path, hdr->blockCount);
    ret = func_00002630(hive, hdr, parentIdx, idx, name, &cat);
    if (ret == (s32)0x8008272D) {
        goto fail_set;
    }
    if (mode == 1) {
        if (ret == (s32)0x80082726 || ret == (s32)0x80082718) {
            if (ret == (s32)0x80082726) {
                s32 r = func_00002884(hdr, &idx);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
            }
            {
                s32 r = func_00002948(hive, hdr, parentIdx, idx, name, &cat, &pcat);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
            }
            created = 1;
            if (parentIdx != 0) {
                s32 r = func_00002F10(0, h, pcat);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
                regAddOpenCategory(hive, pcat);
                r = func_00004AF0(pcat, name);
                if (r != 0) {
                    ret = 0x8008271E;
                    goto fail_set;
                }
                regSetCatDirty(pcat);
                regSetHiveDirty(hive);
                regCloseCategory(pcat);
            }
            if (g_openMode == 0) {
                regFlushHive(hive);
            }
        }
    } else if (mode == 2) {
        if (ret == (s32)0x80082726) {
            ret = 0x80082718;
            goto fail_set;
        }
        if (ret != 0) {
            goto fail_set;
        }
    } else {
        ret = 0x80082719;
        goto fail_set;
    }

    ret = func_00002F10(created, h, cat);
    if (ret != 0) {
        goto fail_set;
    }
    regAddOpenCategory(hive, cat);
    if (created != 0) {
        regSetCatDirty(cat);
        regSetHiveDirty(hive);
    }
    *outCat = (s32)cat;
    goto cleanup;

fail_set:
    *outCat = 0;
cleanup:
    if (parent != NULL) {
        regFree(parent);
    }
    if (name != NULL) {
        regFree(name);
    }
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceRegOpenCategory(s32 hive, const char *path, s32 mode, s32 *outCat) {
    SceRegIndexEntry *cat;
    s32 idx;
    SceRegIndexEntry *pcat;
    s32 parentIdx;
    s32 created;
    char *parent;
    char *name;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto fail_set;
    }
    created = 0;
    parent = NULL;
    name = NULL;
    if (path == NULL) {
        ret = 0x80082738;
        goto fail_set;
    }
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto fail_set;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0) {
        goto fail_set;
    }
    parentIdx = func_00001E2C(parent, hdr->blockCount);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0) {
        goto fail_set;
    }
    idx = func_00001E2C(path, hdr->blockCount);
    ret = func_00002630(hive, hdr, parentIdx, idx, name, &cat);
    if (ret == (s32)0x8008272D) {
        goto fail_set;
    }
    if (mode == 1) {
        if (ret == (s32)0x80082726 || ret == (s32)0x80082718) {
            if (ret == (s32)0x80082726) {
                s32 r = func_00002884(hdr, &idx);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
            }
            {
                s32 r = func_00002948(hive, hdr, parentIdx, idx, name, &cat, &pcat);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
            }
            created = 1;
            if (parentIdx != 0) {
                s32 r = func_00002F10(0, h, pcat);
                if (r != 0) {
                    ret = r;
                    goto fail_set;
                }
                regAddOpenCategory(hive, pcat);
                r = func_00004AF0(pcat, name);
                if (r != 0) {
                    ret = 0x8008271E;
                    goto fail_set;
                }
                regSetCatDirty(pcat);
                regSetHiveDirty(hive);
                regCloseCategory(pcat);
            }
            if (g_openMode == 0) {
                regFlushHive(hive);
            }
        }
    } else if (mode == 2) {
        if (ret == (s32)0x80082726) {
            ret = 0x80082718;
            goto fail_set;
        }
        if (ret != 0) {
            goto fail_set;
        }
    } else {
        ret = 0x80082719;
        goto fail_set;
    }

    ret = func_00002F10(created, h, cat);
    if (ret != 0) {
        goto fail_set;
    }
    regAddOpenCategory(hive, cat);
    if (created != 0) {
        regSetCatDirty(cat);
        regSetHiveDirty(hive);
    }
    *outCat = (s32)cat;
    goto cleanup;

fail_set:
    *outCat = 0;
cleanup:
    if (parent != NULL) {
        regFree(parent);
    }
    if (name != NULL) {
        regFree(name);
    }
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegOpenCategory(s32 hive, const char *path, s32 mode, s32 *outCat) {
    s32 parentIdx;
    s32 hash;
    SceRegIndexEntry *cat;
    s32 idx;
    SceRegIndexEntry *pcat;
    s32 created = 0;
    char *parent = NULL;
    char *name = NULL;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto fail_set;
    }
    if (path == NULL) {
        ret = 0x80082738;
        goto fail_set;
    }
    if (!k1PtrOk(path) || !k1PtrOk(outCat)) {
        ret = 0x8008273B;
        goto fail_set;
    }
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto fail_set;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto fail_set;
    parentIdx = func_00001E2C(parent, hdr->blockCount, NULL);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0)
        goto fail_set;
    idx = func_00001E2C(path, hdr->blockCount, &hash);
    ret = func_00002630(hive, hdr, parentIdx, idx, name, &cat);
    if (ret == (s32)0x8008272D)
        goto fail_set;
    switch (mode) {
    case 1:
        if (ret == (s32)0x80082726 || ret == (s32)0x80082718) {
            if (ret == (s32)0x80082726) {
                ret = func_00002884(hdr, &idx);
                if (ret != 0)
                    goto fail_set;
            }
            ret = func_00002948(hive, hdr, parentIdx, idx, hash, name, &cat, &pcat);
            if (ret != 0)
                goto fail_set;
            created = 1;
            if (parentIdx != 0) {
                ret = func_00002F10(0, h, pcat);
                if (ret != 0) {
                    regCloseCategory(pcat);
                    goto fail_set;
                }
                regAddOpenCategory(hive, pcat);
                if (func_00004AF0(pcat, name) != 0) {
                    ret = 0x8008271E;
                    regCloseCategory(pcat);
                    goto fail_set;
                }
                regSetCatDirty(pcat);
                regSetHiveDirty(hive);
                regCloseCategory(pcat);
            }
            if (g_openMode == 0)
                regFlushHive(hive);
        }
        break;
    case 2:
        created = 0;
        if (ret == (s32)0x80082726) {
            ret = 0x80082718;
            goto fail_set;
        }
        if (ret != 0)
            goto fail_set;
        break;
    default:
        ret = 0x80082719;
        goto fail_set;
    }

    ret = func_00002F10(created, h, cat);
    if (ret != 0) {
        regCloseCategory(cat);
        goto fail_set;
    }
    regAddOpenCategory(hive, cat);
    if (created != 0) {
        regSetCatDirty(cat);
        regSetHiveDirty(hive);
    }
    *outCat = (s32)cat;
    goto cleanup;

fail_set:
    *outCat = 0;
cleanup:
    if (parent != NULL)
        regFree(parent);
    if (name != NULL)
        regFree(name);
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION == 152
s32 sceRegOpenCategory(s32 hive, const char *path, s32 mode, s32 *outCat) {
    s32 parentIdx;
    s32 hash;
    SceRegIndexEntry *cat;
    s32 idx;
    SceRegIndexEntry *pcat;
    s32 created = 0;
    char *parent = NULL;
    char *name = NULL;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto fail_set;
    }
    if (path == NULL) {
        ret = 0x80082738;
        goto fail_set;
    }
    if (!k1PtrOk(path) || !k1PtrOk(outCat)) {
        ret = 0x8008273B;
        goto fail_set;
    }
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto fail_set;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto fail_set;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto fail_set;
    parentIdx = func_00001E2C(parent, hdr->blockCount, NULL);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0)
        goto fail_set;
    idx = func_00001E2C(path, hdr->blockCount, &hash);
    ret = func_00002630(hive, hdr, parentIdx, idx, name, &cat);
    if (ret == (s32)0x8008272D)
        goto fail_set;
    switch (mode) {
    case 1:
        if (ret == (s32)0x80082726 || ret == (s32)0x80082718) {
            if (ret == (s32)0x80082726) {
                ret = func_00002848(hdr, &idx);
                if (ret != 0)
                    goto fail_set;
            }
            ret = func_00002948(hive, hdr, parentIdx, idx, hash, name, &cat, &pcat);
            if (ret != 0)
                goto fail_set;
            created = 1;
            if (parentIdx != 0) {
                ret = func_00002D14(0, h, pcat);
                if (ret != 0) {
                    func_00002350(pcat);
                    goto fail_set;
                }
                regAddOpenCategory(hive, pcat);
                if (func_00004AF4(pcat, name) != 0) {
                    ret = 0x8008271E;
                    func_00002350(pcat);
                    goto fail_set;
                }
                regSetCatDirty(pcat);
                regSetHiveDirty(hive);
                func_00002350(pcat);
            }
            if (g_openMode == 0)
                regFlushHive(hive);
        }
        break;
    case 2:
        created = 0;
        if (ret == (s32)0x80082726) {
            ret = 0x80082718;
            goto fail_set;
        }
        if (ret != 0)
            goto fail_set;
        break;
    default:
        ret = 0x80082719;
        goto fail_set;
    }

    ret = func_00002D14(created, h, cat);
    if (ret != 0) {
        func_00002350(cat);
        goto fail_set;
    }
    regAddOpenCategory(hive, cat);
    if (created != 0) {
        regSetCatDirty(cat);
        regSetHiveDirty(hive);
    }
    *outCat = (s32)cat;
    goto cleanup;

fail_set:
    *outCat = 0;
cleanup:
    if (parent != NULL)
        regFree(parent);
    if (name != NULL)
        regFree(name);
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/registry", sceRegOpenCategory);
#endif

#if FW_VERSION < 103
s32 sceRegRemoveCategory(s32 hive, const char *path)
{
    char parent[0x101];
    char name[0x1B];
    SceRegIndexEntry *cat;
    SceRegIndexEntry *pcat;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    u32 parentIdx;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (path == NULL) {
        ret = 0x80082738;
        goto end;
    }
    cat = NULL;
    memset(parent, 0, sizeof(parent));
    memset(name, 0, sizeof(name));
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto end;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto end;
    parentIdx = func_00001E2C(parent, hdr->blockCount);
    ret = func_00002630(hive, hdr, parentIdx, func_00001E2C(path, hdr->blockCount), name, &cat);
    if (ret != 0) {
        ret = 0x80082718;
        goto end;
    }
    ret = func_00002F10(0, h, cat);
    if (ret != 0)
        goto end;
    regAddOpenCategory(hive, cat);
    ret = func_000034E4(cat);
    if (ret != 0)
        goto end;
    if (parentIdx == 0)
        goto remove;
    pcat = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset) + parentIdx;
    regAddOpenCategory(hive, pcat);
    ret = func_00002F10(0, h, pcat);
    if (ret != 0)
        goto end;
    func_000046A8(pcat, name);
    regSetCatDirty(pcat);
    regSetHiveDirty(hive);
    regCloseCategory(pcat);
remove:
    func_00003594(hive, cat, hdr);
    regSetHiveDirty(hive);
    if (g_openMode == 0)
        regFlushHive(hive);
    regRemoveOpenCategory(cat);
    ret = 0;
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceRegRemoveCategory(s32 hive, const char *path)
{
    char parent[0x101];
    char name[0x1B];
    SceRegIndexEntry *cat;
    SceRegIndexEntry *pcat;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 parentIdx;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (path == NULL) {
        ret = 0x80082738;
        goto end;
    }
    cat = NULL;
    memset(parent, 0, sizeof(parent));
    memset(name, 0, sizeof(name));
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto end;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto end;
    parentIdx = func_00001E2C(parent, hdr->blockCount);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0)
        goto end;
    ret = func_00002630(hive, hdr, parentIdx, func_00001E2C(path, hdr->blockCount), name, &cat);
    if (ret != 0) {
        ret = 0x80082718;
        goto end;
    }
    ret = func_00002F10(0, h, cat);
    if (ret != 0)
        goto end;
    regAddOpenCategory(hive, cat);
    ret = func_000034E4(cat);
    if (ret != 0)
        goto end;
    if (parentIdx == 0)
        goto remove;
    pcat = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset) + parentIdx;
    regAddOpenCategory(hive, pcat);
    ret = func_00002F10(0, h, pcat);
    if (ret != 0)
        goto end;
    func_000046A8(pcat, name);
    regSetCatDirty(pcat);
    regSetHiveDirty(hive);
    regCloseCategory(pcat);
remove:
    func_00003594(hive, cat, hdr);
    regSetHiveDirty(hive);
    if (g_openMode == 0)
        regFlushHive(hive);
    regRemoveOpenCategory(cat);
    ret = 0;
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0)
        ret = 0x80082734;
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegRemoveCategory(s32 hive, const char *path)
{
    char parent[0x101];
    char name[0x1B];
    SceRegIndexEntry *cat;
    SceRegIndexEntry *pcat;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 parentIdx;
    s32 ret;
    s32 res;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (path == NULL) {
        ret = 0x80082738;
        goto end;
    }
    cat = NULL;
    memset(parent, 0, sizeof(parent));
    memset(name, 0, sizeof(name));
    if (k1IsUserMode() && (s32)path < 0) {
        ret = 0x8008273B;
        goto end;
    }
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto end;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto end;
    parentIdx = func_00001E2C(parent, hdr->blockCount, NULL);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0)
        goto end;
    ret = func_00002630(hive, hdr, parentIdx, func_00001E2C(path, hdr->blockCount, NULL), name, &cat);
    if (ret != 0) {
        ret = 0x80082718;
        goto end;
    }
    ret = func_00002F10(0, h, cat);
    if (ret != 0) {
        regCloseCategory(cat);
        goto end;
    }
    regAddOpenCategory(hive, cat);
    ret = func_000034E4(cat);
    if (ret != 0)
        goto end;
    if (parentIdx == 0)
        goto remove;
    pcat = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset) + parentIdx;
    regAddOpenCategory(hive, pcat);
    ret = func_00002F10(0, h, pcat);
    if (ret != 0) {
        regCloseCategory(pcat);
        goto end;
    }
    func_000046A8(pcat, name);
    regSetCatDirty(pcat);
    regSetHiveDirty(hive);
    regCloseCategory(pcat);
remove:
    func_00003594(hive, cat, hdr);
    regSetHiveDirty(hive);
    if (g_openMode == 0)
        regFlushHive(hive);
    regRemoveOpenCategory(cat);
    ret = 0;
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
#if FW_VERSION < 201
s32 sceRegRemoveCategory(s32 hive, const char *path)
{
    char parent[0x101];
    char name[0x1B];
    SceRegIndexEntry *cat;
    SceRegIndexEntry *pcat;
    SceRegHive *h;
    SceRegIregHeader *hdr;
    s32 parentIdx;
    s32 ret;
    s32 res;
    s32 ok; /* always 0; 1.52 only matches when some checks compare with it */
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (path == NULL) {
        ret = 0x80082738;
        goto end;
    }
    cat = NULL;
    ok = 0;
    memset(parent, 0, sizeof(parent));
    memset(name, 0, sizeof(name));
    if (k1IsUserMode() && (s32)path < 0) {
        ret = 0x8008273B;
        goto end;
    }
    h = regGetHive(hive);
    if (h == NULL) {
        ret = 0x80082715;
        goto end;
    }
    hdr = h->ireg;
    ret = func_00002C3C(path, parent, name);
    if (ret != ok)
        goto end;
    parentIdx = func_00001E2C(parent, hdr->blockCount, NULL);
    ret = func_000045A8(parent, hdr, &parentIdx);
    if (ret != 0)
        goto end;
    ret = func_00002630(hive, hdr, parentIdx, func_00001E2C(path, hdr->blockCount, NULL), name, &cat);
    if (ret != 0) {
        ret = 0x80082718;
        goto end;
    }
    ret = func_00002D14(0, h, cat);
    if (ret != 0) {
        func_00002350(cat);
        goto end;
    }
    regAddOpenCategory(hive, cat);
    ret = func_00003318(cat);
    if (ret != 0)
        goto end;
    if (parentIdx == 0)
        goto remove;
    pcat = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset) + parentIdx;
    regAddOpenCategory(hive, pcat);
    ret = func_00002D14(0, h, pcat);
    if (ret != 0) {
        func_00002350(pcat);
        goto end;
    }
    func_00004778(pcat, name);
    regSetCatDirty(pcat);
    regSetHiveDirty(hive);
    func_00002350(pcat);
remove:
    func_00003594(hive, cat, hdr);
    regSetHiveDirty(hive);
    if (g_openMode == 0)
        regFlushHive(hive);
    func_00003604(cat);
    ret = 0;
end:
    if (res == ok) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/registry", sceRegRemoveCategory);
#endif
#endif

#if FW_VERSION < 152
s32 sceRegCloseCategory(s32 hd) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = regCloseCategory((SceRegIndexEntry *)hd);
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 sceRegCloseCategory(s32 hd) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = func_00002350((SceRegIndexEntry *)hd);
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0)
        ret = 0x80082734;
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceRegCloseCategory(s32 hd) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = func_0000263C((SceRegIndexEntry *)hd);
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0)
        ret = 0x80082734;
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/registry", sceRegCloseCategory);
#endif

#if FW_VERSION == 152
s32 func_00002350(SceRegIndexEntry *cat) {
    s32 ret;

    if (regIsCategoryOpen(cat) == NULL)
        return 0x80082715;
    ret = regFlushCategory(cat);
    if (ret != 0)
        return ret;
    if (cat != NULL && cat->opened == NULL)
        return 0x80082735;
    regCatRelease(cat);
    if (cat->opened->refCount == 0 && cat->opened != NULL) {
        regFree(cat->opened->buf);
        regFree(cat->opened);
        cat->opened = NULL;
        func_00003604(cat);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00002350);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", sceRegGetCategoryNumAtRoot);

INCLUDE_ASM("nonmatchings/registry", sceRegGetCategoryListAtRoot);

INCLUDE_ASM("nonmatchings/registry", func_00002A5C);
#endif

#if FW_VERSION < 152
s32 regCloseCategory(SceRegIndexEntry *cat) {
    s32 ret;

    if (regIsCategoryOpen(cat) == NULL)
        return 0x80082715;
    ret = regFlushCategory(cat);
    if (ret != 0)
        return ret;
    if (cat != NULL && cat->opened == NULL)
        return 0x80082735;
    regCatRelease(cat);
    if (cat->opened->refCount == 0) {
        regFree(cat->opened->buf);
        regFree(cat->opened);
        cat->opened = NULL;
        regRemoveOpenCategory(cat);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000236C(SceRegIndexEntry *cat, s32 size) {
    SceRegCatData *data = (SceRegCatData *)cat->opened->buf;
    s32 freeSlots;
    s32 needEntries;
    s32 needBlocks;
    s32 i;
    s32 ret;
    s32 block;
    SceRegCatNode *node;

    if (cat->unkC == 4) {
        ret = 0x8008271F;
        goto err;
    }
    freeSlots = data->unk6;
    needEntries = (size + 0x1F) / 0x20;
    if (needEntries < freeSlots) {
        goto err_space;
    }
    needBlocks = (needEntries + 0xF) / 0x10;
    for (i = 0; i < needBlocks; i++) {
        ret = func_00002B18(cat->hive->ireg, &block);
        if (ret != 0) {
            goto err;
        }
        cat->blocks[cat->unkC] = (u16)block;
        cat->unkC++;
    }
    node = regFindCatNode(cat);
    if (node != NULL) {
        regSetHiveDirty(node->hive);
    }
    return 0;
err:
    return ret;
err_space:
    ret = 0x80082720;
    goto err;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_0000263C);

INCLUDE_ASM("nonmatchings/registry", sceRegGetCategoryNumAtRoot);

INCLUDE_ASM("nonmatchings/registry", sceRegGetCategoryListAtRoot);

INCLUDE_ASM("nonmatchings/registry", func_00002A64);
#endif

s32 func_00002C3C(const char *path, char *parent, char *name) {
    const char *start = path;
    const char *base = NULL;
    const char *end;
    s32 count = 0;
    s32 len;
    s32 i;
    s32 ret;

    if (*path != '/') {
        ret = 0x80082716;
        goto end;
    }
    len = strlen(path);
    end = path + len;
    for (i = 0; i <= len; i++) {
        const char *p = end - i;

        if (*p == '/') {
            if (base != NULL)
                count++;
            base = p + 1;
            break;
        }
    }
    if (count >= 2) {
        if (start != NULL)
            goto copy;
    }
    if (*base != '\0') {
copy:
        memcpy(parent, path, base - path - 1);
        memcpy(name, base, i - 1);
        return 0;
    }
    ret = 0x80082716;
    goto end;
end:
    return ret;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00002D24);

INCLUDE_ASM("nonmatchings/registry", func_00002F10);

INCLUDE_ASM("nonmatchings/registry", func_000030B8);

INCLUDE_ASM("nonmatchings/registry", func_00003194);
#endif

#if FW_VERSION <= 152
s32 func_00002630(s32 hive, SceRegIregHeader *hdr, s32 parentIdx, s32 hashIdx, const char *name, SceRegIndexEntry **outEntry) {
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    s32 maxEntries = hdr->blockCount;
    SceRegIndexEntry *parent = &entries[parentIdx];
    SceRegIndexEntry *ent;
    s32 idx;
    s32 ret;

    if (parentIdx != 0 && parent->unk6 == 0xFFFF) {
        ret = 0x8008272D;
        goto fail;
    }

    idx = hashIdx;
    do {
        u16 h, p;
        ent = &entries[idx];
        ret = 0x80082718;
        p = ent->unk4;
        h = ent->unk6;
        if (h == hashIdx && p == parentIdx) {
            if (strcmp(ent->name, name) == 0) {
                goto found;
            }
            {
                s32 start = idx;
                idx++;
                do {
                    SceRegIndexEntry *e2 = &entries[idx++];
                    p = e2->unk4;
                    h = e2->unk6;
                    if (h == hashIdx && p == parentIdx && strcmp(e2->name, name) == 0) {
                        ent = e2;
                        goto found;
                    }
                    if (idx == maxEntries) {
                        idx = 0;
                    }
                    ret = 0x80082718;
                } while (idx != start);
                goto fail;
            }
        }
        idx++;
        if (idx == maxEntries) {
            idx = 0;
        }
    } while (idx != hashIdx);
    ret = 0x80082718;
    goto fail;

found:
    ent->hive = regGetHive(hive);
    if (ent->hive != NULL) {
        *outEntry = ent;
        return 0;
    }
    ret = 0x80082715;
fail:
    *outEntry = NULL;
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00002848(SceRegIregHeader *hdr, s32 *index) {
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    s32 count = hdr->blockCount;
    s32 idx = *index;
    s32 start = *index;
    SceRegIndexEntry *e;

    do {
        e = &entries[idx];
        if (e->unk6 == 0xFFFF) {
            *index = idx;
            return 0;
        }
        idx++;
        if (idx == count)
            idx = 0;
    } while (idx != start);
    *index = -1;
    return 0x80082727;
}
#endif

#if FW_VERSION < 152
s32 func_00002884(SceRegIregHeader *hdr, s32 *index)
{
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    u32 count = hdr->blockCount;
    u32 i = *index;
    u32 start = i;

    do {
        SceRegIndexEntry *e = &entries[i];
        if (e->unk6 == 0xFFFF) {
            *index = i;
            return 0;
        }
        i++;
        if (i == count)
            i = 0;
    } while (i != start);
    *index = -1;
    return 0x80082727;
}
#endif

#if FW_VERSION < 150
s32 func_00002948(s32 index, SceRegIregHeader *hdr, s32 parentIdx, s32 idx, const char *name, SceRegIndexEntry **cat, SceRegIndexEntry **parentCat) {
    s32 block = -1;
    SceRegIndexEntry *entry = NULL;
    SceRegIndexEntry *parent = NULL;
    SceRegIndexEntry *entries;
    s32 ret;

    ret = func_00002B18(hdr, &block);
    if (ret != 0) {
        goto err;
    }
    ret = func_00002C78(hdr, parentIdx, idx, name, block, &entry);
    if (ret != 0) {
        goto err;
    }
    entry->hive = regGetHive(index);
    if (entry->hive == NULL) {
        ret = 0x80082715;
        goto err;
    }
    entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    parent = &entries[entry->unk4];
    parent->hive = entry->hive;
    *parentCat = parent;
    *cat = entry;
    ret = 0;
    return ret;

err:
    if (block >= 0) {
        func_00003340(hdr, block);
    }
    if (entry != NULL) {
        regInitIndexEntry(entry);
    }
    *cat = NULL;
    return ret;
}
#endif

#if FW_VERSION == 150
s32 func_00002948(s32 index, SceRegIregHeader *hdr, s32 parentIdx, s32 idx, s32 hash, const char *name, SceRegIndexEntry **cat, SceRegIndexEntry **parentCat) {
    s32 block = -1;
    SceRegIndexEntry *entry = NULL;
    SceRegIndexEntry *parent = NULL;
    SceRegIndexEntry *entries;
    s32 ret;

    ret = func_00002B18(hdr, &block);
    if (ret != 0) {
        goto err;
    }
    ret = func_00003498(hdr, parentIdx, idx, hash, name, block, &entry);
    if (ret != 0) {
        goto err;
    }
    entry->hive = regGetHive(index);
    if (entry->hive == NULL) {
        ret = 0x80082715;
        goto err;
    }
    entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    parent = &entries[entry->unk4];
    parent->hive = entry->hive;
    *cat = entry;
    *parentCat = parent;
    ret = 0;
    return ret;

err:
    if (block >= 0) {
        func_00003340(hdr, block);
    }
    if (entry != NULL) {
        regInitIndexEntry(entry);
    }
    *cat = NULL;
    *parentCat = NULL;
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00002948(s32 index, SceRegIregHeader *hdr, s32 parentIdx, s32 idx, s32 hash, const char *name, SceRegIndexEntry **cat, SceRegIndexEntry **parentCat) {
    s32 block = -1;
    SceRegIndexEntry *entry = NULL;
    SceRegIndexEntry *parent = NULL;
    SceRegIndexEntry *entries;
    s32 ret;

    ret = func_00002B18(hdr, &block);
    if (ret != 0) {
        goto err;
    }
    ret = func_00003498(hdr, parentIdx, idx, hash, name, block, &entry);
    if (ret != 0) {
        goto err;
    }
    entry->hive = regGetHive(index);
    if (entry->hive == NULL) {
        ret = 0x80082715;
        goto err;
    }
    entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    parent = &entries[entry->unk4];
    parent->hive = entry->hive;
    *cat = entry;
    *parentCat = parent;
    ret = 0;
    return ret;

err:
    if (block >= 0) {
        func_00003340(hdr, block);
    }
    if (entry != NULL) {
        regInitIndexEntry(entry);
    }
    *cat = NULL;
    *parentCat = NULL;
    return ret;
}
#endif

#if FW_VERSION <= 152
s32 func_00002B18(SceRegIregHeader *hdr, s32 *block)
{
    s8 *bitmap;
    u32 i, j;
    s32 b;
    s32 v;

    if (hdr->unk14 != 0) {
        bitmap = (s8 *)hdr + hdr->headerSize;
        for (i = 0; i < hdr->bitmapSize; i++) {
            b = bitmap[i];
            if (unlikely(b == -1))
                continue;
            v = b;
            for (j = 0; j < 8; j++) {
                if ((v & 1) == 0) {
                    bitmap[i] = b | (1 << j);
                    hdr->unk14--;
                    *block = i * 8 + j;
                    return 0;
                }
                v = (v >> 1) & 0x7F;
            }
        }
    }
    *block = -1;
    return 0x80082717;
}
#endif

#if FW_VERSION == 152
s32 func_00003498(SceRegIregHeader *hdr, s32 unk4, s32 start, s32 hash, const char *name, s32 block, SceRegIndexEntry **out)
{
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    s32 count = hdr->blockCount;
    s32 idx = start;
    SceRegIndexEntry *e;
    s32 ret;

    do {
        e = &entries[idx++];
        if (idx == count)
            idx = 0;
        if (e->unk6 == 0xFFFF)
            goto found;
    } while (idx != start);
    ret = 0x80082718;
    *out = NULL;
    goto end;

found:
    e->hive = NULL;
    e->unk4 = unk4;
    e->unk6 = start;
    e->index = hash;
    e->numKeys = 0;
    e->unkC = 1;
    *(SceRegName27 *)e->name = *(const SceRegName27 *)name;
    e->blocks[0] = block;
    e->opened = NULL;
    *out = e;
    return 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 150
s32 func_00003498(SceRegIregHeader *hdr, s32 unk4, s32 start, s32 hash, const char *name, s32 block, SceRegIndexEntry **out)
{
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    s32 count = hdr->blockCount;
    s32 idx = start;
    SceRegIndexEntry *e;
    s32 ret;

    do {
        e = &entries[idx++];
        if (idx == count)
            idx = 0;
        if (e->unk6 == 0xFFFF)
            goto found;
    } while (idx != start);
    ret = 0x80082718;
    *out = NULL;
    goto end;

found:
    e->hive = NULL;
    e->unk4 = unk4;
    e->unk6 = start;
    e->index = hash;
    e->numKeys = 0;
    e->unkC = 1;
    *(SceRegName27 *)e->name = *(const SceRegName27 *)name;
    e->blocks[0] = block;
    e->opened = NULL;
    *out = e;
    return 0;
end:
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00002C78(SceRegIregHeader *hdr, s32 unk4, s32 startIdx, const char *name, s32 block0, SceRegIndexEntry **outEntry)
{
    SceRegIndexEntry *entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    u32 count = hdr->blockCount;
    u32 idx = startIdx;
    SceRegIndexEntry *e;
    s32 ret;

    do {
        e = &entries[idx];
        if (e->unk6 == 0xFFFF) {
            goto found;
        }
        idx++;
        if (idx == count) {
            idx = 0;
        }
    } while (idx != startIdx);
    ret = 0x80082718;
    *outEntry = NULL;
    goto end;

found:
    e->hive = NULL;
    e->unk4 = unk4;
    e->unk6 = startIdx;
    e->index = idx;
    e->numKeys = 0;
    e->unkC = 1;
    *(SceRegName27 *)e->name = *(const SceRegName27 *)name;
    e->blocks[0] = block0;
    e->opened = NULL;
    *outEntry = e;
    return 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00002D2C);

INCLUDE_ASM("nonmatchings/registry", func_00002F18);

INCLUDE_ASM("nonmatchings/registry", func_000030C0);

INCLUDE_ASM("nonmatchings/registry", func_0000319C);
#endif

#if FW_VERSION < 201
void func_00003340(SceRegIregHeader *hdr, s32 block)
{
    s32 byteIdx = block / 8;
    s8 *bitmap = (s8 *)hdr + hdr->headerSize;
    s8 val = bitmap[byteIdx];

    val &= ~(1 << (block % 8));
    bitmap[byteIdx] = val;
    hdr->unk14++;
}
#else
INCLUDE_ASM("nonmatchings/registry", func_00003340);
#endif

#if FW_VERSION == 103
#undef likely
#undef unlikely
#define likely(x) __builtin_expect(!!(x), 1)
#define unlikely(x) __builtin_expect(!!(x), 0)
extern u8 D_0000737C[20] __attribute__((aligned(4)));
extern u8 D_00007390[4] __attribute__((aligned(4)));
extern u8 D_00007394[4] __attribute__((aligned(4)));

s32 func_00002F10(s32 created, SceRegHive *h, SceRegIndexEntry *cat)
{
    SceRegOpenCat *oc = NULL;
    SceRegCatData *d;
    s32 ret;

    if (cat->opened != NULL)
        goto ok;
    if (cat->unkC == 0) {
        ret = 0x8008271A;
        goto fail;
    }
    if (created != 0) {
        ret = func_00003070(cat->unkC, &oc);
        if (ret != 0)
            goto fail;
    } else {
        ret = func_000031D4(cat, h->dregFd, &oc);
        if (ret != 0)
            goto fail;
    }
    d = oc->buf;
    memset(D_0000737C, 0, 20);
    memset(D_00007394, 0, 4);
    memcpy(D_00007390, d->unkE, 4);
    d->unkE[0] = 0;
    d->unkE[1] = 0;
    d->unkE[2] = 0;
    d->unkE[3] = 0;
    ret = sceKernelUtilsSha1Digest(d, cat->unkC << 9, D_0000737C);
    if (ret < 0)
        goto fail;
    D_00007394[0] = D_0000737C[0] ^ D_0000737C[1] ^ D_0000737C[2] ^ D_0000737C[3] ^ D_0000737C[4];
    D_00007394[1] = D_0000737C[5] ^ D_0000737C[6] ^ D_0000737C[7] ^ D_0000737C[8] ^ D_0000737C[9];
    D_00007394[2] = D_0000737C[10] ^ D_0000737C[11] ^ D_0000737C[12] ^ D_0000737C[13] ^ D_0000737C[14];
    D_00007394[3] = D_0000737C[15] ^ D_0000737C[16] ^ D_0000737C[17] ^ D_0000737C[18] ^ D_0000737C[19];
    if (created == 0) {
        ret = memcmp(D_00007390, D_00007394, 4);
        if (ret != 0) {
            ret = 0x8008273A;
            goto fail;
        }
    }
    d->unkE[0] = D_00007390[0];
    d->unkE[1] = D_00007390[1];
    d->unkE[2] = D_00007390[2];
    d->unkE[3] = D_00007390[3];
    cat->opened = oc;
ok:
    regCatAddRef(cat);
    return 0;

fail:
    if (oc != NULL) {
        if (oc->buf != NULL)
            regFree(oc->buf);
        regFree(oc);
    }
    cat->opened = NULL;
    return ret;
}
#endif

#if FW_VERSION == 152
void func_00003228(SceRegIndexEntry *cat);
s32 func_00002D14(s32 created, SceRegHive *h, SceRegIndexEntry *cat)
{
    u8 saved[4];
    u8 sum[4];
    SceRegOpenCat *oc = NULL;
    SceRegCatData *d;
    s32 ret;

    if (cat->opened == NULL) {
        if (cat->unkC == 0) {
            ret = 0x8008271A;
            goto fail;
        }
        if (created != 0)
            ret = func_00003070(cat->unkC, &oc);
        else
            ret = func_000031D4(cat, h->dregFd, &oc);
        if (ret != 0)
            goto fail;
        d = oc->buf;
        memset(sum, 0, 4);
        memcpy(saved, d->unkE, 4);
        ret = func_00004768(d, cat->unkC << 9, sum);
        if (ret != 0)
            goto fail;
        if (created == 0) {
            if (memcmp(saved, sum, 4) != 0) {
                ret = 0x8008273A;
                goto fail;
            }
        }
        d->unkE[0] = saved[0];
        d->unkE[1] = saved[1];
        d->unkE[2] = saved[2];
        d->unkE[3] = saved[3];
        cat->opened = oc;
    }
    func_00003228(cat);
    return 0;

fail:
    if (oc != NULL) {
        if (oc->buf != NULL)
            regFree(oc->buf);
        regFree(oc);
    }
    cat->opened = NULL;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00002D14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_0000358C);
#endif

#if FW_VERSION < 103
s32 func_00002F10(s32 created, SceRegHive *h, SceRegIndexEntry *cat)
{
    SceRegOpenCat *oc = NULL;
    s32 ret;

    if (cat->opened == NULL) {
        if (cat->unkC == 0) {
            ret = 0x8008271A;
            goto fail;
        }
        if (created != 0)
            ret = func_00003070(cat->unkC, &oc);
        else
            ret = func_000031D4(cat, h->dregFd, &oc);
        if (ret != 0)
            goto fail;
        cat->opened = oc;
    }
    regCatAddRef(cat);
    return 0;

fail:
    if (oc != NULL) {
        if (oc->buf != NULL)
            regFree(oc->buf);
        regFree(oc);
    }
    cat->opened = NULL;
    return ret;
}
#endif

#if FW_VERSION == 150
s32 func_00002F10(s32 created, SceRegHive *h, SceRegIndexEntry *cat)
{
    u8 saved[4];
    u8 sum[4];
    SceRegOpenCat *oc = NULL;
    SceRegCatData *d;
    s32 ret;

    if (cat->opened == NULL) {
        if (cat->unkC == 0) {
            ret = 0x8008271A;
            goto fail;
        }
        if (created != 0)
            ret = func_00003070(cat->unkC, &oc);
        else
            ret = func_000031D4(cat, h->dregFd, &oc);
        if (ret != 0)
            goto fail;
        d = oc->buf;
        memset(sum, 0, 4);
        memcpy(saved, d->unkE, 4);
        ret = func_00004768(d, cat->unkC << 9, sum);
        if (ret != 0)
            goto fail;
        if (created == 0) {
            if (memcmp(saved, sum, 4) != 0) {
                ret = 0x8008273A;
                goto fail;
            }
        }
        d->unkE[0] = saved[0];
        d->unkE[1] = saved[1];
        d->unkE[2] = saved[2];
        d->unkE[3] = saved[3];
        cat->opened = oc;
    }
    regCatAddRef(cat);
    return 0;

fail:
    if (oc != NULL) {
        if (oc->buf != NULL)
            regFree(oc->buf);
        regFree(oc);
    }
    cat->opened = NULL;
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00003070(s32 numBlocks, SceRegOpenCat **out) {
    SceRegCatData *buf;
    SceRegOpenCat *oc;
    s32 n;
    u16 lastEntry;
    s32 ret = 0x80082712;

    buf = regAlloc(numBlocks << 9);
    n = numBlocks << 4;
    if (buf != NULL) {
        memset(buf, 0, numBlocks << 9);
        lastEntry = n - 1;
        buf->lastEntry = lastEntry;
        buf->numBlocks = numBlocks;
        buf->size = numBlocks << 5;
        buf->unk6 = lastEntry;
        buf->unkA = lastEntry;
        buf->bitmap[0] = 0x80;
        buf->numEntries = 1;
        buf->numKeys = 0;
        buf->bitmap[1] = 0;
        buf->bitmap[2] = 0;
        buf->bitmap[3] = 0;
        buf->bitmap[4] = 0;
        buf->bitmap[5] = 0;
        buf->bitmap[6] = 0;
        buf->bitmap[7] = 0;
        oc = regAlloc(sizeof(SceRegOpenCat));
        if (oc != NULL) {
            oc->refCount = 0;
            oc->unk2 = 1;
            oc->buf = buf;
            *out = oc;
            ret = 0;
            return ret;
        }
        regFree(buf);
    }
    if (out != NULL) {
        regFree(out);
    }
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003070(s32 numBlocks, SceRegOpenCat **out) {
    SceRegCatData *buf;
    SceRegOpenCat *oc = NULL;
    s32 n = numBlocks * 16;
    u16 lastEntry;
    s32 ret;

    buf = regAlloc(numBlocks << 9);
    if (buf == NULL) {
        ret = 0x80082712;
        goto err;
    }
    memset(buf, 0, numBlocks << 9);
    lastEntry = n - 1;
    buf->lastEntry = lastEntry;
    buf->numBlocks = numBlocks;
    buf->size = numBlocks << 5;
    buf->unk6 = lastEntry;
    buf->unkA = lastEntry;
    buf->bitmap[0] = 0x80;
    buf->numEntries = 1;
    buf->numKeys = 0;
    buf->bitmap[1] = 0;
    buf->bitmap[2] = 0;
    buf->bitmap[3] = 0;
    buf->bitmap[4] = 0;
    buf->bitmap[5] = 0;
    buf->bitmap[6] = 0;
    buf->bitmap[7] = 0;
    oc = regAlloc(sizeof(SceRegOpenCat));
    if (oc == NULL) {
        ret = 0x80082712;
        goto err;
    }
    oc->refCount = 0;
    oc->unk2 = 1;
    oc->buf = buf;
    *out = oc;
    return 0;
err:
    if (buf != NULL)
        regFree(buf);
    if (oc != NULL)
        regFree(oc);
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000031D4(SceRegIndexEntry *cat, s32 fd, SceRegOpenCat **out) {
    u8 *buf;
    SceRegOpenCat *oc;
    s32 i;
    s32 ret;
    s32 nread;

    buf = regAlloc(cat->unkC << 9);
    if (buf == NULL) {
        ret = 0x80082712;
        goto err;
    }
    memset(buf, 0, cat->unkC << 9);
    for (i = 0; i < cat->unkC; i++) {
        if (cat->blocks[i] == 0xFFFF) {
            continue;
        }
        if ((ret = regSeekFile(fd, cat->blocks[i] << 9, 0)) != 0) {
            ret = 0x80084E25;
            goto err;
        }
        if ((ret = regReadFile(buf + i * 0x200, 1, 0x200, fd, &nread)) != 0) {
            ret = 0x80084E24;
            goto err;
        }
    }
    oc = regAlloc(sizeof(SceRegOpenCat));
    if (oc == NULL) {
        ret = 0x80082712;
        goto err;
    }
    oc->refCount = 0;
    oc->unk2 = 1;
    oc->buf = buf;
    *out = oc;
    return 0;
err:
    if (buf != NULL) {
        regFree(buf);
    }
    if (out != NULL) {
        regFree(out);
    }
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000031D4(SceRegIndexEntry *cat, s32 fd, SceRegOpenCat **out) {
    u8 *buf;
    SceRegOpenCat *oc = NULL;
    s32 i;
    s32 ret;
    s32 nread;

    buf = regAlloc(cat->unkC << 9);
    if (buf == NULL) {
        ret = 0x80082712;
        goto err;
    }
    memset(buf, 0, cat->unkC << 9);
    for (i = 0; i < cat->unkC; i++) {
        if (cat->blocks[i] == 0xFFFF) {
            continue;
        }
        if ((ret = regSeekFile(fd, cat->blocks[i] << 9, 0)) != 0) {
            ret = 0x80084E25;
            goto err;
        }
        if ((ret = regReadFile(buf + i * 0x200, 1, 0x200, fd, &nread)) != 0) {
            ret = 0x80084E24;
            goto err;
        }
    }
    oc = regAlloc(sizeof(SceRegOpenCat));
    if (oc == NULL) {
        ret = 0x80082712;
        goto err;
    }
    oc->refCount = 0;
    oc->unk2 = 1;
    oc->buf = buf;
    *out = oc;
    return 0;
err:
    if (buf != NULL) {
        regFree(buf);
    }
    if (oc != NULL) {
        regFree(oc);
    }
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000031D4);
#endif

#if FW_VERSION == 152
void func_00003228(SceRegIndexEntry *cat) {
    cat->opened->refCount++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00003228);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00003260);
#endif

#if FW_VERSION < 152
void regCatAddRef(SceRegIndexEntry *cat) {
    cat->opened->refCount++;
}
#endif

#if FW_VERSION < 201
u16 regCatRelease(SceRegIndexEntry *cat) {
    return --cat->opened->refCount;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_000033AC);

INCLUDE_ASM("nonmatchings/registry", func_00003594);

INCLUDE_ASM("nonmatchings/registry", func_00003738);

INCLUDE_ASM("nonmatchings/registry", func_0000396C);

INCLUDE_ASM("nonmatchings/registry", func_000039A4);
#endif

void regInitIndexEntry(SceRegIndexEntry *e) {
    e->hive = NULL;
    e->unk4 = 0;
    e->unk6 = -1;
    e->index = -1;
    memset(e->name, 0, sizeof(e->name));
    memset(e->blocks, 0xFFFF, sizeof(e->blocks));
    e->opened = NULL;
}

#if FW_VERSION == 152
static inline s32 regHasSubCategory(SceRegIndexEntry *cat) {
    SceRegCatData *data = (SceRegCatData *)cat->opened->buf;
    s32 i;
    s32 found = 0;

    for (i = 0; i < data->numKeys; i++) {
        SceRegKeyEntry *key = (SceRegKeyEntry *)(data + 1) + i;
        if (key->type == 1) {
            found = 1;
            break;
        }
    }
    return found;
}

s32 func_00003318(SceRegIndexEntry *cat) {
    if (regHasSubCategory(cat))
        return 0x80082724;
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00003318);
#endif

#if FW_VERSION < 152
s32 func_000034E4(SceRegIndexEntry *cat)
{
    SceRegCatData *data = (SceRegCatData *)cat->opened->buf;
    s32 i;
    s32 found = 0;

    for (i = 0; i < data->numKeys; i++) {
        SceRegKeyEntry *key = (SceRegKeyEntry *)(data + 1) + i;
        if (key->type == 1) {
            found = 1;
            break;
        }
    }
    if (found)
        return 0x80082724;
    return 0;
}
#endif

#if FW_VERSION < 152

void func_00003594(s32 hive, SceRegIndexEntry *cat, SceRegIregHeader *hdr)
{
    s32 i;

    for (i = 0; i < cat->unkC; i++) {
        func_00003340(hdr, cat->blocks[i]);
        func_0000377C(cat, cat->blocks[i]);
    }
    memset(cat->opened->buf, 0, cat->unkC << 9);
    regFree(cat->opened->buf);
    regFree(cat->opened);
    memset(cat, 0, sizeof(SceRegIndexEntry));
    cat->unk6 = 0xFFFF;
    cat->blocks[0] = 0xFFFF;
    cat->blocks[1] = 0xFFFF;
    cat->blocks[2] = 0xFFFF;
    cat->blocks[3] = 0xFFFF;
    cat->unk34 = 0xFFFF;
}
#endif

#if FW_VERSION == 152
void func_00003594(s32 hive, SceRegIndexEntry *cat, SceRegIregHeader *hdr)
{
    s32 i;

    for (i = 0; i < cat->unkC; i++) {
        func_00003340(hdr, cat->blocks[i]);
        func_000034D0(cat, cat->blocks[i]);
    }
    memset(cat->opened->buf, 0, cat->unkC << 9);
    regFree(cat->opened->buf);
    regFree(cat->opened);
    memset(cat, 0, sizeof(SceRegIndexEntry));
    cat->unk6 = 0xFFFF;
    cat->blocks[0] = 0xFFFF;
    cat->blocks[1] = 0xFFFF;
    cat->blocks[2] = 0xFFFF;
    cat->blocks[3] = 0xFFFF;
    cat->unk34 = 0xFFFF;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00003594);
#endif

#if FW_VERSION == 152
void func_000034D0(SceRegIndexEntry *cat, s32 block) {
    SceRegHive *hive;
    u8 *buf;
    s32 written;
    s32 ret;

    buf = regAlloc(0x200);
    if (buf == NULL) {
        ret = 0x80082712;
        goto end;
    }
    hive = cat->hive;
    memset(buf, 0, 0x200);
    ret = regSeekFile(hive->dregFd, block << 9, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(buf, 1, 0x200, hive->dregFd, &written);
end:
    if (buf != NULL)
        regFree(buf);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000034D0);
#endif

#if FW_VERSION < 152
void func_0000377C(SceRegIndexEntry *cat, s32 block) {
    SceRegHive *hive;
    u8 *buf;
    s32 written;
    s32 ret;

    buf = regAlloc(0x200);
    if (buf == NULL) {
        ret = 0x80082712;
        goto end;
    }
    hive = cat->hive;
#if FW_VERSION < 150
    memset(buf, 0, sizeof(buf));
#else
    memset(buf, 0, 0x200);
#endif
    ret = regSeekFile(hive->dregFd, block << 9, 0);
    if (ret != 0)
        goto end;
    ret = regWriteFile(buf, 1, 0x200, hive->dregFd, &written);
end:
    if (buf != NULL)
        regFree(buf);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00003A5C);

INCLUDE_ASM("nonmatchings/registry", func_00003ACC);

INCLUDE_ASM("nonmatchings/registry", func_00003C68);
#endif

void regAddOpenCategory(s32 hive, SceRegIndexEntry *cat) {
    SceRegCatNode *n;

    if (regIsCategoryOpen(cat) != NULL)
        return;
    n = regAlloc(sizeof(SceRegCatNode));
    n->hive = hive;
    n->cat = cat;
    n->next = NULL;
    n->unk4 = 0;
    if (g_catHead == NULL)
        g_catHead = n;
    else
        g_catTail->next = n;
    g_catTail = n;
    g_catCount++;
}

#if FW_VERSION == 152
void func_00003604(SceRegIndexEntry *cat) {
    SceRegCatNode *prev = NULL;
    SceRegCatNode *n = g_catHead;
    s32 i;

    for (i = 0; i < g_catCount; i++) {
        if (n->cat == cat)
            break;
        prev = n;
        n = n->next;
    }
    if (n == NULL)
        return;
    if (n == g_catHead) {
        g_catHead = n->next;
    } else {
        prev->next = n->next;
        if (n == g_catTail)
            g_catTail = prev;
    }
    regFree(n);
    g_catCount--;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00003604);
#endif

#if FW_VERSION < 152
void regRemoveOpenCategory(SceRegIndexEntry *cat) {
    SceRegCatNode *prev = NULL;
    SceRegCatNode *n = g_catHead;
    s32 i;

    for (i = 0; i < g_catCount; i++) {
        if (n->cat == cat)
            break;
        prev = n;
        n = n->next;
    }
    if (n == NULL)
        return;
    if (n == g_catHead) {
        g_catHead = n->next;
    } else {
        prev->next = n->next;
        if (n == g_catTail)
            g_catTail = prev;
    }
    regFree(n);
    g_catCount--;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00003DAC);
#endif

SceRegIndexEntry *regIsCategoryOpen(SceRegIndexEntry *cat) {
    SceRegCatNode *n = g_catHead;
    s32 i;

    for (i = 0; i < g_catCount; i++) {
        if (n->cat == cat)
            return cat;
        n = n->next;
    }
    return NULL;
}

SceRegCatNode *regFindCatNode(SceRegIndexEntry *cat) {
    SceRegCatNode *n = g_catHead;
    s32 i;

    for (i = 0; i < g_catCount; i++) {
        if (n->cat == cat)
            return n;
        n = n->next;
    }
    return NULL;
}

s32 regSetHiveDirty(s32 index) {
    s32 ret;
    SceRegHive *h;

    h = regGetHive(index);
    ret = 0x80082715;
    if (h != NULL) {
        h->unk4 = 1;
        ret = 0;
    }
    return ret;
}

#if FW_VERSION == 103
s32 regSetCatDirty(SceRegIndexEntry *cat) {
    SceRegCatData *d = cat->opened->buf;
    u8 digest[20] = { 0 };
    SceRegCatNode *n;
    s32 ret;

    n = regFindCatNode(cat);
    if (n == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    n->unk4 = 1;
    d->unkE[0] = 0;
    d->unkE[1] = 0;
    d->unkE[2] = 0;
    d->unkE[3] = 0;
    ret = sceKernelUtilsSha1Digest(d, cat->unkC << 9, digest);
    if (ret < 0)
        goto end;
    d->unkE[0] = digest[0] ^ digest[1] ^ digest[2] ^ digest[3] ^ digest[4];
    d->unkE[1] = digest[5] ^ digest[6] ^ digest[7] ^ digest[8] ^ digest[9];
    d->unkE[2] = digest[10] ^ digest[11] ^ digest[12] ^ digest[13] ^ digest[14];
    d->unkE[3] = digest[15] ^ digest[16] ^ digest[17] ^ digest[18] ^ digest[19];
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 regSetCatDirty(SceRegIndexEntry *cat) {
    SceRegCatData *d = cat->opened->buf;
    u8 digest[20] = { 0 };
    u8 sum[4];
    SceRegCatNode *n;
    s32 ret;
    s32 res;

    n = regFindCatNode(cat);
    if (n == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    n->unk4 = 1;
    res = func_00004768(d, cat->unkC << 9, sum);
    if (res != 0) {
        ret = res;
        goto end;
    }
    d->unkE[0] = sum[0];
    d->unkE[1] = sum[1];
    d->unkE[2] = sum[2];
    d->unkE[3] = sum[3];
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", regSetCatDirty);
#endif

#if FW_VERSION < 103
s32 regSetCatDirty(SceRegIndexEntry *cat) {
    s32 ret;
    SceRegCatNode *n;

    n = regFindCatNode(cat);
    ret = 0x8008272E;
    if (n != NULL) {
        n->unk4 = 1;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00003F2C);
#endif

s32 regClearHiveDirty(s32 index) {
    s32 ret;
    SceRegHive *h;

    h = regGetHive(index);
    ret = 0x80082715;
    if (h != NULL) {
        h->unk4 = 0;
        ret = 0;
    }
    return ret;
}

s32 regClearCatDirty(SceRegIndexEntry *cat) {
    s32 ret;
    SceRegCatNode *n;

    n = regFindCatNode(cat);
    ret = 0x8008272E;
    if (n != NULL) {
        n->unk4 = 0;
        ret = 0;
    }
    return ret;
}

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 regCheckHiveDirty(s32 index) {
    s32 ret;
    SceRegHive *h;

    h = regGetHive(index);
    ret = 0x80082715;
    if (h != NULL) {
        if (h->unk4 == 1)
            ret = 0;
        else
            ret = 0x8008272F;
    }
    return ret;
}
#else
s32 regCheckHiveDirty(s32 index) {
    s32 ret;
    SceRegHive *h;

    h = regGetHive(index);
    ret = 0x80082715;
    if (h != NULL) {
        if (h->unk4 == 1)
            ret = 0;
        else
            ret = 0x8008272F;
    }
    return ret;
}
#endif

s32 regCheckCatDirty(SceRegIndexEntry *cat) {
    s32 ret;
    SceRegCatNode *n;

    n = regFindCatNode(cat);
    ret = 0x8008272E;
    if (n != NULL) {
        if (n->unk4 == 1)
            ret = 0;
        else
            ret = 0x80082730;
    }
    return ret;
}

#if FW_VERSION == 103
s32 func_000045A8(const char *path, SceRegIregHeader *hdr, s32 *idx) {
    SceRegIndexEntry *entries;
    char *parent;
    char *name;
    s32 i;
    s32 ret;

    if (path[0] == '\0') {
        *idx = 0;
        return 0;
    }
    entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto end;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto end;
    i = *idx;
    do {
        if (strcmp(name, entries[i].name) == 0)
            goto found;
        i++;
        if (i == hdr->blockCount)
            i = 0;
    } while (i != (s32)idx); /* sic: compares with the pointer, and writes through the index */
    ret = 0x8008272D;
    *(s32 *)i = -1;
    goto end;
found:
    *idx = i;
    ret = 0;
end:
    if (parent != NULL)
        regFree(parent);
    if (name != NULL)
        regFree(name);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000045A8(const char *path, SceRegIregHeader *hdr, s32 *idx) {
    SceRegIndexEntry *entries;
    char *parent;
    char *name = NULL;
    s32 i;
    s32 ret;

    if (path[0] == '\0') {
        *idx = 0;
        return 0;
    }
    entries = (SceRegIndexEntry *)((u8 *)hdr + hdr->entriesOffset);
    parent = regAlloc(0x101);
    if (parent == NULL) {
        ret = 0x80082712;
        goto end;
    }
    name = regAlloc(0x1B);
    if (name == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(parent, 0, 0x101);
    memset(name, 0, 0x1B);
    ret = func_00002C3C(path, parent, name);
    if (ret != 0)
        goto end;
    i = *idx;
    do {
        if (strcmp(name, entries[i].name) == 0)
            goto found;
        i++;
        if (i == hdr->blockCount)
            i = 0;
    } while (i != *idx);
    ret = 0x8008272D;
    *idx = -1;
    goto end;
found:
    *idx = i;
    ret = 0;
end:
    if (parent != NULL)
        regFree(parent);
    if (name != NULL)
        regFree(name);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000045A8);
#endif

#if FW_VERSION == 150
s32 func_00004768(SceRegCatData *cat, s32 size, u8 *sum) {
    u8 digest[20];
    s32 ret;

    cat->unkE[0] = 0;
    cat->unkE[1] = 0;
    cat->unkE[2] = 0;
    cat->unkE[3] = 0;
    ret = sceKernelUtilsSha1Digest(cat, size, digest);
    if (ret >= 0) {
        sum[0] = digest[0] ^ digest[1] ^ digest[2] ^ digest[3] ^ digest[4];
        sum[1] = digest[5] ^ digest[6] ^ digest[7] ^ digest[8] ^ digest[9];
        sum[2] = digest[10] ^ digest[11] ^ digest[12] ^ digest[13] ^ digest[14];
        sum[3] = digest[15] ^ digest[16] ^ digest[17] ^ digest[18] ^ digest[19];
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00004768(SceRegCatData *cat, s32 size, u8 *sum) {
    u8 digest[20];
    s32 ret;

    cat->unkE[0] = 0;
    cat->unkE[1] = 0;
    cat->unkE[2] = 0;
    cat->unkE[3] = 0;
    ret = sceKernelUtilsSha1Digest(cat, size, digest);
    if (ret >= 0) {
        sum[0] = digest[0] ^ digest[1] ^ digest[2] ^ digest[3] ^ digest[4];
        sum[1] = digest[5] ^ digest[6] ^ digest[7] ^ digest[8] ^ digest[9];
        sum[2] = digest[10] ^ digest[11] ^ digest[12] ^ digest[13] ^ digest[14];
        sum[3] = digest[15] ^ digest[16] ^ digest[17] ^ digest[18] ^ digest[19];
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00004768);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_000040E4);

INCLUDE_ASM("nonmatchings/registry", func_00004270);
#endif

#if FW_VERSION < 150
s32 sceRegCreateKey(SceRegIndexEntry *cat, const char *name, s32 type, s32 size) {
    SceRegCatData *d;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (name == NULL) {
        ret = 0x80082737;
        goto end;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    if (strlen(name) >= 27) {
        ret = 0x80082736;
        goto end;
    }
    d = cat->opened->buf;
    if (cat->unkC == 4) {
        if (d->unk6 == 0) {
            ret = 0x8008271B;
            goto end;
        }
    }
    ret = regKeyExists(d, name);
    if (ret != 0)
        goto end;
    ret = func_0000236C(cat, size);
    if (ret == 0) {
        ret = func_000058D8(cat, d);
        if (ret != 0)
            goto end;
        d = cat->opened->buf;
    } else if (ret != 0x8008271F && ret != 0x80082720) {
        goto end;
    }
    switch (type) {
    case 2:
        ret = func_00005608(d, name);
        break;
    case 3:
    case 4:
        ret = func_00005718(d, type, name, size);
        break;
    default:
        ret = 0x8008271C;
        goto end;
    }
    if (ret != 0)
        goto end;
    d->numKeys++;
    cat->numKeys++;
    regSetCatDirty(cat);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0)
        ret = 0x80082734;
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceRegCreateKey(SceRegIndexEntry *cat, const char *name, s32 type, s32 size) {
    SceRegCatData *d;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (name == NULL) {
        ret = 0x80082737;
        goto end;
    }
    ret = k1IsUserMode() && (s32)name < 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto end;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    if (strlen(name) >= 27) {
        ret = 0x80082736;
        goto end;
    }
    d = cat->opened->buf;
    if (cat->unkC == 4) {
        if (d->unk6 == 0) {
            ret = 0x8008271B;
            goto end;
        }
    }
    ret = regKeyExists(d, name);
    if (ret != 0)
        goto end;
    ret = func_0000236C(cat, size);
    if (ret == 0) {
        ret = func_000058D8(cat, d);
        if (ret != 0)
            goto end;
        d = cat->opened->buf;
    } else if (ret != 0x8008271F && ret != 0x80082720) {
        goto end;
    }
    switch (type) {
    case 2:
        ret = func_00005608(d, name);
        break;
    case 3:
    case 4:
        ret = func_00005718(d, type, name, size);
        break;
    default:
        ret = 0x8008271C;
        goto end;
    }
    if (ret != 0)
        goto end;
    d->numKeys++;
    cat->numKeys++;
    regSetCatDirty(cat);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", sceRegCreateKey);
#endif

#if FW_VERSION < 150
s32 sceRegSetKeyValue(SceRegIndexEntry *cat, const char *name, const void *buf, s32 size) {
    SceRegKeyEntry *k;
    void *data;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto end;
    }
    switch (k->type) {
    case 2:
        k->value = *(u32 *)buf;
        break;
    case 3:
    case 4:
        if ((s32)(((k->value >> 16) & 0xFF) << 5) < size) {
            ret = 0x80082729;
            goto end;
        }
        k->value = (k->value & 0xFFFF0000) | (size & 0xFFFF);
        memcpy(data, buf, size);
        break;
    default:
        ret = 0x8008271C;
        goto end;
    }
    regSetCatDirty(cat);
    ret = 0;
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegSetKeyValue(SceRegIndexEntry *cat, const char *name, const void *buf, s32 size) {
    SceRegKeyEntry *k;
    void *data;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(size) == 0) ||
        (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0);
    if (ret != 0) {
        printf("Error: SetKeyValue(), invalid address=0x%x, keyname='%s'\n", buf, name);
        ret = 0x8008273B;
        goto end;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto end;
    }
    switch (k->type) {
    case 2:
        k->value = *(u32 *)buf;
        break;
    case 3:
    case 4:
        if ((s32)(((k->value >> 16) & 0xFF) << 5) < size) {
            ret = 0x80082729;
            goto end;
        }
        k->value = (k->value & 0xFFFF0000) | (size & 0xFFFF);
        memcpy(data, buf, size);
        break;
    default:
        ret = 0x8008271C;
        goto end;
    }
    regSetCatDirty(cat);
    ret = 0;
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
#if FW_VERSION < 201
s32 sceRegSetKeyValue(SceRegIndexEntry *cat, const char *name, const void *buf, s32 size) {
    SceRegKeyEntry *k;
    void *data;
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (!k1PtrOk((const void *)size) || !k1DynBufOk(buf, size)) {
        printf("Error: SetKeyValue(), invalid address=0x%x, keyname='%s'\n", buf, name);
        ret = 0x8008273B;
        goto end;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto end;
    }
    switch (k->type) {
    case 2:
        k->value = *(u32 *)buf;
        break;
    case 3:
    case 4:
        if ((s32)(((k->value >> 16) & 0xFF) << 5) < size) {
            ret = 0x80082729;
            goto end;
        }
        k->value = (k->value & 0xFFFF0000) | (size & 0xFFFF);
        memcpy(data, buf, size);
        break;
    default:
        ret = 0x8008271C;
        goto end;
    }
    regSetCatDirty(cat);
    ret = 0;
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/registry", sceRegSetKeyValue);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceRegGetKeyInfo(s32 hd, const char *name, s32 *keyId, s32 *type, u32 *size) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(name) == 0) || (k1IsUserMode() && IS_USER_ADDR(keyId) == 0)
        || (k1IsUserMode() && IS_USER_ADDR(type) == 0) || (k1IsUserMode() && IS_USER_ADDR(size) == 0);
    if (ret != 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, keyId, type, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeyInfo);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeyInfo(s32 hd, const char *name, s32 *keyId, s32 *type, u32 *size) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, keyId, type, size);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceRegGetKeyInfoByName(s32 hd, const char *name, s32 *type, u32 *size) {
    s32 keyId;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(name) == 0) || (k1IsUserMode() && IS_USER_ADDR(type) == 0)
        || (k1IsUserMode() && IS_USER_ADDR(size) == 0);
    if (ret != 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, &keyId, type, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeyInfoByName);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeyInfoByName(s32 hd, const char *name, s32 *type, u32 *size) {
    s32 keyId;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, &keyId, type, size);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}

s32 regGetKeyInfo(SceRegIndexEntry *cat, const char *name, s32 *keyId, s32 *type, u32 *size) {
    SceRegKeyEntry *k;
    void *data;
    s32 ret;

    if (name == NULL) {
        ret = 0x80082737;
        goto fail;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto fail;
    }
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto fail;
    }
    *type = k->type;
    switch (k->type) {
    case 1:
        *size = 0;
        break;
    case 2:
        *size = 4;
        break;
    case 3:
    case 4:
        *size = k->value & 0xFFFF;
        break;
    default:
        ret = 0x8008271C;
        goto fail;
    }
    *keyId = (u32)k ^ 0xA0F3D97B;
    return 0;
fail:
    *type = 0;
    *size = 0;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 regGetKeyInfo(SceRegIndexEntry *cat, const char *name, s32 *keyId, s32 *type, u32 *size) {
    SceRegKeyEntry *k;
    void *data;
    s32 ret;

    if (name == NULL) {
        ret = 0x80082737;
        goto fail;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto fail;
    }
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto fail;
    }
    *type = k->type;
    switch (k->type) {
    case 1:
        *size = 0;
        break;
    case 2:
        *size = 4;
        break;
    case 3:
    case 4:
        *size = k->value & 0xFFFF;
        break;
    default:
        ret = 0x8008271C;
        goto fail;
    }
    if (keyId != NULL)
        *keyId = (u32)k ^ 0xA0F3D97B;
    ret = 0;
    goto end;
fail:
    *type = 0;
    *size = 0;
    if (keyId != NULL)
        *keyId = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", regGetKeyInfo);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeyValue(s32 hd, s32 keyId, void *buf, s32 size) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceRegGetKeyValue(s32 hd, s32 keyId, void *buf, s32 size) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if ((k1IsUserMode() && IS_USER_ADDR(keyId) == 0) ||
        (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0)) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 sceRegGetKeyValue(s32 hd, s32 keyId, void *buf, s32 size) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 sceRegGetKeyValue(s32 hd, s32 keyId, void *buf, s32 size) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    if ((s32)(-k1IsUserMode() & (((u32)buf + size) | (u32)buf | size)) < 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegGetKeyValue(s32 hd, s32 keyId, void *buf, s32 size) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(keyId) == 0) ||
        (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0);
    if (ret != 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeyValue);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeyValueByName(s32 hd, const char *name, void *buf, s32 size) {
    s32 keyId;
    s32 type;
    u32 keySize;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, &keyId, &type, &keySize);
    if (ret != 0)
        goto end;
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 sceRegGetKeyValueByName(s32 hd, const char *name, void *buf, s32 size) {
    s32 keyId;
    s32 type;
    u32 keySize;
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto end;
    }
    ret = (k1IsUserMode() && IS_USER_ADDR(name) == 0) ||
        (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0);
    if (ret != 0) {
        ret = 0x8008273B;
        goto end;
    }
    ret = regGetKeyInfo((SceRegIndexEntry *)hd, name, &keyId, &type, &keySize);
    if (ret != 0)
        goto end;
    ret = regGetKeyValue((SceRegIndexEntry *)hd, keyId, buf, size);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeyValueByName);
#endif

s32 regGetKeyValue(SceRegIndexEntry *cat, s32 keyId, void *buf, s32 size) {
    SceRegKeyEntry *k;
    u32 v;
    s32 len;

    if (regIsCategoryOpen(cat) == NULL)
        return 0x8008272E;
    k = (SceRegKeyEntry *)(keyId ^ 0xA0F3D97B);
    switch (k->type) {
    case 1:
        return 0x80082722;
    case 2:
        if (size < 4)
            return 0x80082723;
        *(u32 *)buf = k->value;
        break;
    case 3:
    case 4:
        v = k->value;
        len = v & 0xFFFF;
        if (size < len)
            return 0x80082723;
        memcpy(buf, (u8 *)cat->opened->buf + ((v >> 24) << 5), len);
        break;
    default:
        return 0x8008271C;
    }
    return 0;
}

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 sceRegRemoveKey(s32 hd, const char *name) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = k1IsUserMode() && IS_USER_ADDR(name) == 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto out;
    }
    ret = func_00004778((SceRegIndexEntry *)hd, name);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 271
s32 sceRegRemoveKey(s32 hd, const char *name) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = (s32)(-k1IsUserMode() & (u32)name) < 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto out;
    }
    ret = func_00004778((SceRegIndexEntry *)hd, name);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceRegRemoveKey(s32 hd, const char *name) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = (s32)(-k1IsUserMode() & (u32)name) < 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto out;
    }
    ret = func_00004F2C((SceRegIndexEntry *)hd, name);
end:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegRemoveKey(s32 hd, const char *name) {
    s32 res;
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = k1IsUserMode() && IS_USER_ADDR(name) == 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto out;
    }
    ret = func_000046A8((SceRegIndexEntry *)hd, name);
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/registry", sceRegRemoveKey);
#endif

#if FW_VERSION < 150
s32 sceRegRemoveKey(s32 arg0, const char *arg1) {
    s32 ret;
    u32 oldK1;

    oldK1 = shiftK1();
    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        ret = 0x80082733;
        goto out;
    }
    ret = func_000046A8((SceRegIndexEntry *)arg0, (const char *)arg1);
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        ret = 0x80082734;
    }
out:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00004778(SceRegIndexEntry *cat, const char *name) {
    SceRegCatData *d;
    SceRegKeyEntry *k;
    void *data;
    s32 ret;

    ret = 0x80082737;
    if (name == NULL)
        goto end;
    ret = 0x8008272E;
    if (regIsCategoryOpen(cat) == NULL)
        goto end;
    d = (SceRegCatData *)cat->opened->buf;
    k = regFindKey(cat, name, &data);
    ret = 0x8008271D;
    if (k == NULL)
        goto end;
    ret = func_00005340(d, k);
    if (ret != 0)
        goto end;
    cat->numKeys = d->numKeys;
    regSetCatDirty(cat);
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00004778);
#endif

#if FW_VERSION < 152
s32 func_000046A8(SceRegIndexEntry *cat, const char *name)
{
    SceRegCatData *d;
    SceRegKeyEntry *k;
    void *data;
    s32 ret = 0x80082737;

    if (name == NULL)
        goto end;
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto end;
    }
    d = (SceRegCatData *)cat->opened->buf;
    k = regFindKey(cat, name, &data);
    if (k == NULL) {
        ret = 0x8008271D;
        goto end;
    }
    ret = func_00005340(d, k);
    if (ret != 0)
        goto end;
    cat->numKeys = d->numKeys;
    regSetCatDirty(cat);
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00004F2C);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeysNum(SceRegIndexEntry *cat, s32 *num) {
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto err;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto err;
    }
    if (cat->opened == NULL && cat->opened->buf == NULL) {
        ret = 0x80082725;
        goto err;
    }
    *num = ((SceRegCatData *)cat->opened->buf)->numKeys;
    ret = 0;
    goto out;
err:
    *num = 0;
out:
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 sceRegGetKeysNum(SceRegIndexEntry *cat, s32 *num) {
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto err;
    }
    if (k1IsUserMode() && (s32)num < 0) {
        ret = 0x8008273B;
        goto err;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto err;
    }
    if (cat->opened == NULL && cat->opened->buf == NULL) {
        ret = 0x80082725;
        goto err;
    }
    *num = ((SceRegCatData *)cat->opened->buf)->numKeys;
    ret = 0;
    goto out;
err:
    *num = 0;
out:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0) {
            ret = 0x80082734;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceRegGetKeysNum(SceRegIndexEntry *cat, s32 *num) {
    s32 res;
    s32 ret;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto err;
    }
    if (k1IsUserMode() && (s32)num < 0) {
        ret = 0x8008273B;
        goto err;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto err;
    }
    if (cat->opened == NULL && cat->opened->buf == NULL) {
        ret = 0x80082725;
        goto err;
    }
    *num = ((SceRegCatData *)cat->opened->buf)->numKeys;
    ret = 0;
    goto out;
err:
    *num = 0;
out:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0) {
            ret = 0x80082734;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeysNum);
#endif

#if FW_VERSION < 150
s32 sceRegGetKeys(SceRegIndexEntry *cat, char *buf, s32 num) {
    s32 res;
    s32 ret;
    s32 i;
    SceRegCatData *d;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto out;
    }
    d = cat->opened->buf;
    for (i = 0; i < num; i++) {
        SceRegKeyEntry *e = (SceRegKeyEntry *)d + i + 1;

        memset(buf + i * 0x1B, 0, 0x1B);
        memcpy(buf + i * 0x1B, e->name, 26);
    }
    ret = 0;
out:
    res = sceKernelSignalSema(g_semaId, 1);
    if (res != 0) {
        ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceRegGetKeys(SceRegIndexEntry *cat, char *buf, s32 num) {
    s32 res;
    s32 ret;
    s32 i;
    s32 size;
    SceRegCatData *d;
    SceRegKeyEntry *e;
    u32 oldK1 = shiftK1();

    res = sceKernelWaitSema(g_semaId, 1, NULL);
    if (res != 0) {
        ret = 0x80082733;
        goto out;
    }
    size = num * 0x1B;
    ret = (k1IsUserMode() && IS_USER_ADDR((u32)buf | size | ((u32)buf + size)) == 0) != 0;
    if (ret != 0) {
        ret = 0x8008273B;
        goto out;
    }
    if (regIsCategoryOpen(cat) == NULL) {
        ret = 0x8008272E;
        goto out;
    }
    d = (SceRegCatData *)cat->opened->buf;
    for (i = 0; i < num; i++) {
        e = (SceRegKeyEntry *)d + i + 1;

        memset(buf + i * 0x1B, 0, 0x1B);
        memcpy(buf + i * 0x1B, e->name, 26);
    }
    ret = 0;
out:
    if (res == 0) {
        res = sceKernelSignalSema(g_semaId, 1);
        if (res != 0)
            ret = 0x80082734;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", sceRegGetKeys);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000052C0);
#endif

#if FW_VERSION == 152
s32 func_00004AF4(SceRegIndexEntry *cat, const char *name) {
    SceRegCatData *d = (SceRegCatData *)cat->opened->buf;
    s32 ret;

    ret = func_0000236C(cat, 0x20);
    if (ret == 0) {
        ret = func_000058D8(cat, d);
        if (ret != 0)
            return ret;
        cat->numKeys = d->numKeys;
    } else if (ret != 0x80082720) {
        return ret;
    }
    ret = func_00004BB8(cat, d, name);
    if (ret != 0)
        ret = 0x8008271E;
    return ret;
}

s32 func_00004BB8(SceRegIndexEntry *cat, SceRegCatData *d, const char *name)
{
    SceRegKeyEntry *e = (SceRegKeyEntry *)((u8 *)d + d->numEntries * 32);

    memset(e, 0, 0x20);
    e->type = 1;
    *(SceRegName26 *)e->name = *(const SceRegName26 *)name;
    d->bitmap[d->numEntries / 8] |= 1 << (7 - d->numEntries % 8);
    d->unk6--;
    d->numEntries++;
    d->numKeys++;
    cat->numKeys++;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00004BB8);
#endif

#if FW_VERSION < 152
s32 func_00004AF0(SceRegIndexEntry *cat, const char *name)
{
    SceRegCatData *data = (SceRegCatData *)cat->opened->buf;
    s32 ret;

    ret = func_0000236C(cat, 0x20);
    if (ret == 0) {
        ret = func_000058D8(cat, data);
        if (ret != 0)
            return ret;
        cat->numKeys = data->numKeys;
    } else if (ret != 0x80082720) {
        return ret;
    }
    ret = func_00004BE8(cat, data, name);
    if (ret != 0)
        ret = 0x8008271E;
    return ret;
}

s32 func_00004BE8(SceRegIndexEntry *cat, SceRegCatData *d, const char *name)
{
    SceRegKeyEntry *e = (SceRegKeyEntry *)((u8 *)d + d->numEntries * 32);

    memset(e, 0, 0x20);
    e->type = 1;
    *(SceRegName26 *)e->name = *(const SceRegName26 *)name;
    d->bitmap[d->numEntries / 8] |= 1 << (7 - d->numEntries % 8);
    d->unk6--;
    d->numEntries++;
    d->numKeys++;
    cat->numKeys++;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_000052B0);

INCLUDE_ASM("nonmatchings/registry", func_00005390);
#endif

s32 regKeyExists(SceRegCatData *d, const char *name) {
    SceRegKeyEntry *k = (SceRegKeyEntry *)((u8 *)d + 0x20);
    s32 i;

    for (i = 0; i < d->numKeys; i++, k++) {
        if (k->name[0] == name[0] && strcmp((char *)k->name, name) == 0)
            return 0x80082728;
    }
    return 0;
}

#if FW_VERSION < 201
s32 func_00005608(SceRegCatData *d, const char *name)
{
    SceRegKeyEntry *e = (SceRegKeyEntry *)((u8 *)d + d->numEntries * 32);

    memset(e, 0, 0x20);
    e->type = 2;
    memcpy(e->name, name, strlen(name));
    d->bitmap[d->numEntries / 8] |= 1 << (7 - d->numEntries % 8);
    d->unk6--;
    d->numEntries++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/registry", func_00005608);
#endif

#if FW_VERSION < 201
s32 func_00005718(SceRegCatData *d, s32 type, const char *name, s32 size)
{
    SceRegKeyEntry *e = (SceRegKeyEntry *)((u8 *)d + d->numEntries * 32);
    s32 pos, num;

    if (func_000059A0(d, size, &pos, &num) == NULL)
        return 0x80082721;
    memset(e, 0, 0x20);
    e->type = type;
    memcpy(e->name, name, strlen(name));
    e->value = ((char)pos << 24) | ((char)num << 16) | (u16)size;
    d->bitmap[d->numEntries / 8] |= 1 << (7 - d->numEntries % 8);
    d->unk6 -= (u16)num + 1;
    d->numEntries++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/registry", func_00005718);
#endif

#if FW_VERSION < 271
SceRegKeyEntry *regFindKey(SceRegIndexEntry *cat, const char *name, void **data) {
    SceRegCatData *d = cat->opened->buf;
    SceRegKeyEntry *k = (SceRegKeyEntry *)((u8 *)d + 0x20);
    s32 i;

    for (i = 0; i < d->numEntries; i++, k++) {
        if (k->name[0] == name[0] && strcmp((char *)k->name, name) == 0) {
            if (k->type == 3 || k->type == 4)
                *data = (u8 *)d + ((k->value & 0xFF000000) >> 19);
            else
                *data = NULL;
            return k;
        }
    }
    *data = NULL;
    return NULL;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/registry", regFindKey);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_0000589C);
#endif

#if FW_VERSION < 150
void *func_000059A0(SceRegCatData *d, s32 size, s32 *pos, s32 *num)
{
    s32 n = (size + 31) / 32;
    s32 k = 0;
    s32 j;
    s32 bit;

    if (d->unk6 >= n) {
        for (j = 0; j < n; j++) {
            k = d->unkA - j;
            bit = 7 - k % 8;
            d->bitmap[k / 8] |= 1 << bit;
        }
        d->unkA -= n;
        *pos = k;
        *num = n;
        return (u8 *)d + *pos * 32;
    }
    *pos = -1;
    *num = 0;
    return NULL;
}
#endif

#if FW_VERSION == 150
void *func_000059A0(SceRegCatData *d, s32 size, s32 *pos, s32 *num)
{
    s32 n = (size + 31) / 32;
    s32 k = 0;
    s32 j;
    s32 bit;

    if (d->unk6 >= n + 1) {
        for (j = 0; j < n; j++) {
            k = d->unkA - j;
            bit = 7 - k % 8;
            d->bitmap[k / 8] |= 1 << bit;
        }
        d->unkA -= n;
        *pos = k;
        *num = n;
        return (u8 *)d + *pos * 32;
    }
    *pos = -1;
    *num = 0;
    return NULL;
}
#endif

#if FW_VERSION == 152
void *func_000059A0(SceRegCatData *d, s32 size, s32 *pos, s32 *num)
{
    s32 n = (size + 31) / 32;
    s32 k = 0;
    s32 j;
    s32 bit;

    if (d->unk6 >= n + 1) {
        for (j = 0; j < n; j++) {
            k = d->unkA - j;
            bit = 7 - k % 8;
            d->bitmap[k / 8] |= 1 << bit;
        }
        d->unkA -= n;
        *pos = k;
        *num = n;
        return (u8 *)d + *pos * 32;
    }
    *pos = -1;
    *num = 0;
    return NULL;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/registry", func_000059A0);
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_00005284);
#endif

#if FW_VERSION <= 152
/* everything up to the end of the bitmap */
typedef struct __attribute__((packed)) {
#if FW_VERSION >= 103
    u8 b[0x1A];
#else
    u8 b[0x16];
#endif
} SceRegCatHdr16;
#endif

#if FW_VERSION <= 152
#if FW_VERSION < 150
#define CAT_BUF_SIZE(d) 0x800
#else
#define CAT_BUF_SIZE(d) ((d)->numBlocks << 9)
#endif

s32 func_00005340(SceRegCatData *d, SceRegKeyEntry *skip) {
    SceRegCatData *tmp;
    SceRegKeyEntry *src;
    SceRegKeyEntry *dst;
    s32 ret;
    s32 i;

    tmp = regAlloc(CAT_BUF_SIZE(d));
    if (tmp == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(tmp, 0, CAT_BUF_SIZE(d));
    *(SceRegCatHdr16 *)tmp = *(SceRegCatHdr16 *)d;
    tmp->unk6 = d->lastEntry - 1;
    tmp->numEntries = 1;
    tmp->unkA = d->lastEntry - 1;
    tmp->numKeys = 0;
    tmp->bitmap[0] = 0x80;
    tmp->bitmap[1] = 0;
    tmp->bitmap[2] = 0;
    tmp->bitmap[3] = 0;
    tmp->bitmap[4] = 0;
    tmp->bitmap[5] = 0;
    tmp->bitmap[6] = 0;
    tmp->bitmap[7] = 0;

    src = (SceRegKeyEntry *)((u8 *)d + 0x20);
    dst = (SceRegKeyEntry *)((u8 *)tmp + 0x20);
    for (i = 0; i < (u16)d->numKeys; i++, src++) {
        if (src != skip) {
            *dst = *src;
            switch (src->type) {
            case 2:
                func_00005F74(dst, &dst->value, src->name, &src->value, 4);
            case 1:
                tmp->bitmap[tmp->numEntries >> 3] |= (1 << (7 - (tmp->numEntries & 7)));
                tmp->unk6--;
                tmp->numEntries++;
                break;
            case 3:
            case 4:
            {
                u8 *oldBuf = (u8 *)d + ((src->value >> 24) * 32);
                u32 len = (src->value & 0xFF0000) >> 11;
                s32 pos;
                s32 blocks;
                void *newBuf;

                newBuf = func_000059A0(tmp, len, &pos, &blocks);
                if (newBuf == NULL) {
                    ret = 0x80082721;
                    goto end;
                }
                dst->value = ((s8)pos << 24) | ((s32)((src->value & 0xFF0000) << 8) >> 8) | (src->value & 0xFFFF);
                func_00005F74(dst, newBuf, src->name, oldBuf, len);
                tmp->bitmap[tmp->numEntries >> 3] |= (1 << (7 - (tmp->numEntries & 7)));
                tmp->unk6 -= (u16)blocks + 1;
                tmp->numEntries++;
                break;
            }
            }
            dst++;
            tmp->numKeys++;
        }
    }
    memcpy(d, tmp, d->numBlocks << 9);
    ret = 0;
end:
    if (tmp != NULL) {
        regFree(tmp);
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00005A88);
#endif

s32 func_00005F74(SceRegKeyEntry *k, void *buf, s32 unused, const void *data, u32 size) {
    switch (k->type) {
    case 2:
        k->value = *(const u32 *)data;
        break;
    case 3:
    case 4:
        memcpy(buf, data, size);
        break;
    default:
        goto err;
    }
    return 0;
err:
    return 0x8008271C;
}

#if FW_VERSION <= 152
s32 func_000058D8(SceRegIndexEntry *cat, SceRegCatData *d) {
    SceRegCatData *tmp;
    SceRegKeyEntry *src;
    SceRegKeyEntry *dst;
    s32 ret;
    s32 i;

    tmp = regAlloc(cat->unkC << 9);
    if (tmp == NULL) {
        ret = 0x80082712;
        goto end;
    }
    memset(tmp, 0, cat->unkC << 9);
    *(SceRegCatHdr16 *)tmp = *(SceRegCatHdr16 *)d;
    tmp->lastEntry = cat->unkC << 4;
    tmp->numBlocks = cat->unkC;
    tmp->unk6 = tmp->lastEntry - 1;
    tmp->numEntries = 1;
    tmp->unkA = tmp->lastEntry - 1;
    tmp->numKeys = 0;
    tmp->bitmap[0] = 0x80;
    tmp->bitmap[1] = 0;
    tmp->bitmap[2] = 0;
    tmp->bitmap[3] = 0;
    tmp->bitmap[4] = 0;
    tmp->bitmap[5] = 0;
    tmp->bitmap[6] = 0;
    tmp->bitmap[7] = 0;

    src = (SceRegKeyEntry *)((u8 *)d + 0x20);
    dst = (SceRegKeyEntry *)((u8 *)tmp + 0x20);
    for (i = 0; i < (u16)d->numKeys; i++, src++, dst++) {
        *dst = *src;
        switch (src->type) {
        case 2:
            func_00005F74(dst, &dst->value, src->name, &src->value, 4);
        case 1:
            tmp->bitmap[tmp->numEntries >> 3] |= (1 << (7 - (tmp->numEntries & 7)));
            tmp->unk6--;
            tmp->numEntries++;
            break;
        case 3:
        case 4:
        {
            u8 *oldBuf = (u8 *)d + ((src->value >> 24) * 32);
            u32 len = ((src->value >> 16) & 0xFF) << 5;
            s32 pos;
            s32 blocks;
            void *newBuf;

            newBuf = func_000059A0(tmp, len, &pos, &blocks);
            if (newBuf == NULL) {
                ret = 0x80082721;
                goto end;
            }
            dst->value = ((s8)pos << 24) | ((s8)blocks << 16) | (src->value & 0xFFFF);
            func_00005F74(dst, newBuf, src->name, oldBuf, len);
            tmp->bitmap[tmp->numEntries >> 3] |= (1 << (7 - (tmp->numEntries & 7)));
            tmp->unk6 -= (u16)blocks + 1;
            tmp->numEntries++;
            break;
        }
        }
        tmp->numKeys++;
    }
    regFree(cat->opened->buf);
    cat->opened->buf = tmp;
    return 0;
end:
    if (tmp != NULL) {
        regFree(tmp);
    }
    return ret;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/registry", func_000058D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 regCreateFile(const char *name) {
    char *path;
    s32 fd;

    path = regAlloc(0x108);
    if (path == NULL)
        return 0;
    sprintf(path, D_00006888, D_00006890, name);
    fd = sceIoOpen(path, 0x203, 0xFFF);
    regFree(path);
    if (fd < 0)
        goto fail;
    return fd;
fail:
    return -1;
}

s32 regOpenFile(const char *name) {
    char *path;
    s32 fd;

    path = regAlloc(0x108);
    if (path == NULL)
        return 0x80082712;
    sprintf(path, D_00006888, D_00006890, name);
    fd = sceIoOpen(path, 3, 0);
    regFree(path);
    return fd;
}
#endif

#if FW_VERSION == 102
s32 regCloseFile(s32 arg0) {
    return -(sceIoClose(arg0) < 0);
}
#endif

#if FW_VERSION == 103
s32 regCloseFile(s32 arg0) {
    s32 ret = -1;

    if (sceIoClose(arg0) >= 0) {
        ret = sceIoDevctl(&D_00006890, 0x5802, NULL, 0U, NULL, 0U);
        if (ret < 0) {
            ret = 0x80084E2B;
        } else {
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 regRemoveFile(const char *name) {
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_00006888, D_00006890, name);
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

s32 regWriteFile(void *buf, s32 size, s32 count, s32 fd, s32 *nwritten) {
    s32 len = size * count;
    s32 n = sceIoWrite(fd, buf, len);

    *nwritten = n;
    if (n < len)
        return -6;
    n = sceIoIoctl(fd, 0x5001, NULL, 0, NULL, 0);
    return __builtin_allegrex_min(n, 0);
}

s32 regReadFile(void *buf, s32 size, s32 count, s32 fd, s32 *nread) {
    s32 len = size * count;
    s32 n = sceIoRead(fd, buf, len);
    s32 ret = 0;

    *nread = n;
    if (n < len)
        ret = (n == 0) ? 1 : -8;
    return ret;
}

s32 regSeekFile(s32 fd, s32 offset, s32 whence) {
    return ((s32)sceIoLseek(fd, offset, func_000061B4(whence)) < 0) ? -9 : 0;
}

s32 regStatFile(const char *name, u32 *size) {
    SceRegIoStat st;
    char *path;
    s32 ret;

    path = regAlloc(0x108);
    if (path == NULL) {
        ret = -11;
        goto end;
    }
    sprintf(path, D_00006888, D_00006890, name);
    if (sceIoGetstat(path, &st) < 0) {
        ret = -10;
        goto end;
    }
    size[0] = st.st_size; size[1] = 0;
    ret = 0;
end:
    if (path != NULL) {
        regFree(path);
    }
    return ret;
}

s32 func_000061B4(s32 arg0) {
    return arg0;
}

INCLUDE_RODATA("nonmatchings/registry", D_00006888);

INCLUDE_RODATA("nonmatchings/registry", D_00006890);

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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/registry", func_00005FF0);
#endif
