/* lang: c++ */
/* cflags: -Os */
/* cflags[100,102,103,150,152]: -O2 */
#include "common.h"
#include "game_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0000968C(SceUID fd, u32 offset, u32 size, s32 *outSize, s32 *outBuf) {
    s32 ret;
    void *buf;
    s32 parsedSize = 0;

    buf = sce_paf_private_malloc(size);
    if (unlikely(buf == NULL)) {
        ret = 0x801085FC;
        goto err;
    }
    if ((s32) sceIoLseek(fd, offset, 0) < 0) {
        ret = 0x801085FB;
    } else if ((u32) sceIoRead(fd, buf, size) != size) {
        ret = 0x801085FB;
    } else {
        if (unlikely(func_0000C868((u32) buf, &parsedSize) != 0)) {
            ret = 0x801085FA;
            goto err;
        }
        if (fd >= 0) {
            sceIoClose(fd);
        }
        *outSize = parsedSize;
        *outBuf = (s32) buf;
        return 0;
    }
err:
    if (fd >= 0) {
        sceIoClose(fd);
    }
    if (buf != NULL) {
        sce_paf_private_free(buf);
    }
    *outSize = 0;
    *outBuf = 0;
    return ret;
}
#elif FW_VERSION < 201
s32 func_0000968C(SceUID fd, u32 offset, u32 size, s32 *outSize, s32 *outBuf) {
    s32 ret;
    void *buf;
    s32 parsedSize = 0;

    buf = sce_paf_private_malloc(size);
    if (buf == NULL) {
        ret = 0x801085FC;
        goto err;
    }
    if ((s32) sceIoLseek(fd, offset, 0) < 0) {
        ret = 0x801085FB;
        goto err;
    }
    ret = sceIoRead(fd, buf, size);
    if ((u32) ret != size) {
        ret = 0x801085FB;
        goto err;
    }
    ret = func_0000C868((u32) buf, &parsedSize);
    if (ret != 0) {
        ret = 0x801085FA;
        goto err;
    }
    *outSize = parsedSize;
    *outBuf = (s32) buf;
    return 0;

err:
    if (buf != NULL) {
        sce_paf_private_free(buf);
    }
    *outSize = 0;
    *outBuf = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000968C);
#endif

#if FW_VERSION < 201
s32 func_000097A4(const char *path, u32 offset, u32 size, void **out)
{
    s32 ret;
    void *buf;
    SceUID fd;

    buf = sce_paf_private_malloc(size);
    if (buf == 0) {
        ret = 0x801085F0;
        goto error_free;
    }
    fd = sceIoOpen(path, 1, 0);
    if (fd < 0) {
        ret = 0x801085EF;
        goto error;
    }
    if ((s32) sceIoLseek(fd, offset, 0) < 0) {
        ret = 0x801085F4;
        goto error;
    }
    if ((u32) sceIoRead(fd, buf, size) != size) {
        ret = 0x801085F4;
        goto error;
    }
    sceIoClose(fd);
    *out = buf;
    return 0;

error:
    if (fd >= 0) {
        sceIoClose(fd);
    }
error_free:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
    *out = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_000097A4);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_000122A0);

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 sceKernelGetSystemTime(u32 *);

extern "C" s32 func_0000914C(char *buf, u32 size) {
    u32 t[2];
    if (sceKernelGetSystemTime(t) != 0) {
        return -1;
    }
    sce_paf_private_snprintf(buf, size, "_DEL_%010d%010d", t[1], t[0]);
    return 0;
}

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00011A94);

extern "C" {
extern char D_00011A94[];
}

s32 func_00008BB0(s32 idx) {
    char oldDir[0x40];
    char newDir[0x40];
    char tmpName[0x20];
    s32 r;

    r = func_0000914C(tmpName, 0x20);
    if (__builtin_expect(r == 0, 0)) {
        sce_paf_private_snprintf(oldDir, 0x40, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info->name);
        sce_paf_private_snprintf(newDir, 0x40, D_000122A0, D_0001222C, tmpName);
        r = sceIoRename(oldDir, newDir);
        if (r != 0) {
            return (s32)0x801085DE;
        }
        sce_paf_private_snprintf(D_000116D8_v100[idx]->info->name, 0x20, D_00011A28_v102, tmpName);
        sce_paf_private_snprintf(D_000116D8_v100[idx]->info->name + 0x20, 0x40, D_00012258, D_0001222C, tmpName, D_00011A34);
        sce_paf_private_snprintf(newDir, 0x40, D_00012258, D_0001222C, tmpName, D_00011A94);
        r = sceIoRename(D_000116D8_v100[idx]->info->name + 0x20, newDir);
        if (r != 0) {
            return (s32)0x801085E7;
        }
        return 0;
    }
    return (s32)0x801085E7;
}
#endif

#if FW_VERSION == 103
s32 func_00008D30(s32 idx) {
    if (D_000116D8_v100[idx] == 0) {
        return 0x801085E6;
    }
    sce_paf_private_free(D_000116D8_v100[idx]);
    D_000116D8_v100[idx] = 0;
    if (idx != D_000116D0 - 1) {
        for (s32 i = idx; i < D_000116D0; i++) {
            D_000116D8_v100[i] = D_000116D8_v100[i + 1];
        }
    }
    D_000116D0--;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sceKernelGetSystemTime(u32 *);

extern "C" s32 func_00009D3C(char *buf, u32 size) {
    u32 t[2];
    if (sceKernelGetSystemTime(t) != 0) {
        return -1;
    }
    sce_paf_private_snprintf(buf, size, "_DEL_%010d%010d", t[1], t[0]);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009D3C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009894);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern char D_00012788[];
}

extern "C" s32 func_00009D9C(s32 idx) {
    char oldDir[0x40];
    char newDir[0x40];
    char tmpName[0x20];
    s32 r;

    r = func_00009D3C(tmpName, 0x20);
    if (__builtin_expect(r == 0, 0)) {
        sce_paf_private_snprintf(oldDir, 0x40, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info->name);
        sce_paf_private_snprintf(newDir, 0x40, D_000122A0, D_0001222C, tmpName);
        r = sceIoRename(oldDir, newDir);
        if (r != 0) {
            return (s32)0x801085DE;
        }
        sce_paf_private_snprintf(D_000116D8_v100[idx]->info->name, 0x20, D_0001271C, tmpName);
        sce_paf_private_snprintf(D_000116D8_v100[idx]->info->name + 0x20, 0x40, D_00012258, D_0001222C, tmpName, D_00012728);
        sce_paf_private_snprintf(newDir, 0x40, D_00012258, D_0001222C, tmpName, D_00012788);
        r = sceIoRename(D_000116D8_v100[idx]->info->name + 0x20, newDir);
        if (r != 0) {
            return (s32)0x801085E7;
        }
        return 0;
    }
    return (s32)0x801085E7;
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009D9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00009F28(s32 idx) {
    if (D_000116D8_v100[idx] == 0) {
        return 0x801085E6;
    }
    sce_paf_private_free(D_000116D8_v100[idx]);
    D_000116D8_v100[idx] = 0;
    if (idx != D_000116D0 - 1) {
        for (s32 i = idx; i < D_000116D0; i++) {
            D_000116D8_v100[i] = D_000116D8_v100[i + 1];
        }
    }
    D_000116D0--;
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009F28);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009AB8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009B00);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009B6C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009E14);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009E94);
#endif

#if FW_VERSION == 150
extern "C" s32 sceIoChstat(const char *, SceIoStat *, s32);

extern "C" s32 func_00009FDC(const char *path, s32 depth) {
    SceUID dfd;
    SceIoDirent ent;
    char sub[0x100];
    SceIoStat st;

    if (depth >= 3) {
        return 0x801085E3;
    }
    dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x801085E0;
    }
    sce_paf_private_memset(&ent, 0, sizeof(ent));
    while (sceIoDread(dfd, &ent) > 0) {
        if (sce_paf_private_strcmp(ent.d_name, D_0001223C) == 0 ||
            sce_paf_private_strcmp(ent.d_name, D_00012240) == 0) {
            continue;
        }
        if (ent.d_stat.st_mode & 0x1000) {
            sce_paf_private_snprintf(sub, sizeof(sub), D_000122A0, path, ent.d_name);
            if (func_00009FDC(sub, depth + 1) != 0) {
                sceIoDclose(dfd);
                return 0x801085E3;
            }
        } else {
            sce_paf_private_snprintf(sub, sizeof(sub), D_000122A0, path, ent.d_name);
            sce_paf_private_memset(&st, 0, sizeof(st));
            st.st_mode = 0x1FF;
            sceIoChstat(sub, &st, 1);
            if (sceIoRemove(sub) != 0) {
                sceIoDclose(dfd);
                return 0x801085E2;
            }
        }
    }
    if (sceIoDclose(dfd) != 0) {
        return 0x801085DF;
    }
    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0x1FF;
    sceIoChstat(path, &st, 1);
    if (sceIoRmdir(path) != 0) {
        return 0x801085E3;
    }
    return 0;
}
#elif FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009FDC);
#endif

#if FW_VERSION == 152
extern "C" extern char D_00012788[];

extern "C" void func_0000A1B8(GameItemInfo *info) {
    SceIoStat st;
    char path[0x40];

    if (sceIoGetstat(info->unk20, &st) == 0) {
        info->detail = st;
        return;
    }
    sce_paf_private_snprintf(path, 0x40, D_00012258, D_0001222C, info->name, D_00012788);
    if (sceIoGetstat(path, &st) == 0) {
        info->detail = st;
    }
    info->unk60 = 3;
}
#endif

#if FW_VERSION == 150
extern "C" extern char D_00012788[];

extern "C" void func_0000A1D0(GameItemInfo *info) {
    SceIoStat st;
    char path[0x40];

    if (sceIoGetstat(info->unk20, &st) == 0) {
        info->detail = st;
        return;
    }
    sce_paf_private_snprintf(path, 0x40, D_00012258, D_0001222C, info->name, D_00012788);
    if (sceIoGetstat(path, &st) == 0) {
        info->detail = st;
    }
    info->unk60 = 3;
}
#endif

#if FW_VERSION == 100
s32 func_00008BB0(s32 idx) {
    char oldDir[0x40];
    char newDir[0x40];
    char tmpName[0x20];
    s32 r;

    sce_paf_private_sprintf(oldDir, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info->name);
    sce_paf_private_sprintf(newDir, "%s/_%s", D_0001222C, D_000116D8_v100[idx]->info->name);
    r = sceIoRename(oldDir, newDir);
    if (__builtin_expect(r == 0, 0)) {
        sce_paf_private_sprintf(tmpName, "_%s", D_000116D8_v100[idx]->info->name);
        sce_paf_private_strcpy(D_000116D8_v100[idx]->info->name, tmpName);
        sce_paf_private_sprintf(D_000116D8_v100[idx]->info->name + 0x20, D_00012258, D_0001222C, tmpName, D_00012264);
        sce_paf_private_sprintf(newDir, D_00012258, D_0001222C, tmpName, D_00011378);
        r = sceIoRename(D_000116D8_v100[idx]->info->name + 0x20, newDir);
        if (r != 0) {
            return (s32)0x801085E7;
        }
        return 0;
    }
    return (s32)0x801085DE;
}
#endif

#if FW_VERSION < 103
s32 func_00008D30(s32 idx)
{
    s32 i;

    sce_paf_private_free(D_000116D8_v100[idx]);
    D_000116D8_v100[idx] = 0;
    if (idx != D_000116D0 - 1) {
        for (i = idx; i < D_000116D0; i++) {
            D_000116D8_v100[i] = D_000116D8_v100[i + 1];
        }
    }
    D_000116D0--;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 sceIoChstat(const char *, SceIoStat *, s32);

extern "C" s32 func_000093D0(const char *path, s32 depth) {
    SceUID dfd;
    SceIoDirent ent;
    char sub[0x100];
    SceIoStat st;

    if (depth >= 3) {
        return 0x801085E3;
    }
    dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x801085E0;
    }
    sce_paf_private_memset(&ent, 0, sizeof(ent));
    while (sceIoDread(dfd, &ent) > 0) {
        if (sce_paf_private_strcmp(ent.d_name, D_0001223C) == 0 ||
            sce_paf_private_strcmp(ent.d_name, D_00012240) == 0) {
            continue;
        }
        if (ent.d_stat.st_mode & 0x1000) {
            sce_paf_private_snprintf(sub, sizeof(sub), D_000122A0, path, ent.d_name);
            if (func_000093D0(sub, depth + 1) != 0) {
                sceIoDclose(dfd);
                return 0x801085E3;
            }
        } else {
            sce_paf_private_snprintf(sub, sizeof(sub), D_000122A0, path, ent.d_name);
            sce_paf_private_memset(&st, 0, sizeof(st));
            st.st_mode = 0x1FF;
            sceIoChstat(sub, &st, 1);
            if (sceIoRemove(sub) != 0) {
                sceIoDclose(dfd);
                return 0x801085E2;
            }
        }
    }
    if (sceIoDclose(dfd) != 0) {
        return 0x801085DF;
    }
    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0x1FF;
    sceIoChstat(path, &st, 1);
    if (sceIoRmdir(path) != 0) {
        return 0x801085E3;
    }
    return 0;
}

extern "C" extern char D_00011A94[];

extern "C" void func_000095C4(GameItemInfo *info) {
    SceIoStat st;
    char path[0x40];

    if (sceIoGetstat(info->unk20, &st) == 0) {
        info->detail = st;
        return;
    }
    sce_paf_private_snprintf(path, 0x40, D_00012258, D_0001222C, info->name, D_00011A94);
    if (sceIoGetstat(path, &st) == 0) {
        info->detail = st;
    }
    info->unk60 = 3;
}
#endif

#if FW_VERSION < 201
/* deletes a file, or a directory with everything in it */
#endif

#if FW_VERSION == 100
s32 func_00008DC8(const char *path) {
    SceIoStat st;
    s32 ret;

    ret = sceIoGetstat(path, &st);
    if (ret == 0) {
        if (st.st_mode & 0x1000) {
            SceUID dfd = sceIoDopen(path);
            if (dfd < 0) {
                return 0x801085E0;
            }

            SceIoDirent ent;
            sce_paf_private_memset(&ent, 0, sizeof(ent));
            while (sceIoDread(dfd, &ent) > 0) {
                if (sce_paf_private_strcmp(ent.d_name, D_0001223C) == 0 ||
                    sce_paf_private_strcmp(ent.d_name, D_00012240) == 0) {
                    continue;
                }
                char sub[0x40];
                sce_paf_private_sprintf(sub, D_000122A0, path, ent.d_name);
                ret = func_00008DC8(sub);
                if (ret != 0) {
                    goto end;
                }
                if (ent.d_stat.st_mode & 0x1000) {
                    ret = sceIoRmdir(sub);
                    if (ret != 0) {
                        ret = 0x801085E3;
                        goto end;
                    }
                }
            }
            ret = sceIoDclose(dfd);
            if (ret != 0) {
                ret = 0x801085DF;
                goto end;
            }
            ret = sceIoRmdir(path);
            if (ret != 0) {
                ret = 0x801085E3;
                goto end;
            }
        } else {
            ret = sceIoRemove(path);
            if (ret != 0) {
                ret = 0x801085E2;
                goto end;
            }
        }
        ret = 0;
    } else {
        ret = 0x801085E4;
    }
end:
    return ret;
}

void func_00008F5C(GameItemInfo *info)
{
    SceIoStat st;
    char path[0x40];

    if (sceIoGetstat(info->unk20, &st) == 0) {
        info->detail = st;
        return;
    }
    sce_paf_private_sprintf(path, D_00012258, D_0001222C, info->name, D_00011378);
    if (sceIoGetstat(path, &st) == 0) {
        info->detail = st;
    }
    info->unk60 = 3;
}
#endif

#if FW_VERSION < 201
void func_0000906C(void **arr, s32 lo, s32 hi, GameSortCmp cmp)
{
    s32 p;
    s32 m;

    if (lo == hi) {
        return;
    }
    p = func_0000911C(arr, lo, hi, cmp);
    if (p == -1) {
        return;
    }
    m = func_000091E4(arr, lo, hi, arr[p], cmp);
    func_0000906C(arr, lo, m - 1, cmp);
    func_0000906C(arr, m, hi, cmp);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000906C);
#endif

#if FW_VERSION < 201
s32 func_0000911C(void **arr, s32 lo, s32 hi, GameSortCmp cmp)
{
    s32 i = lo + 1;
    while (i <= hi && cmp(arr[lo], arr[i]) == 0) {
        i++;
    }
    if (i > hi) {
        return -1;
    }
    if (cmp(arr[lo], arr[i]) >= 0) {
        return lo;
    }
    return i;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000911C);
#endif

#if FW_VERSION < 201
s32 func_000091E4(void **arr, s32 lo, s32 hi, void *pivot, GameSortCmp cmp)
{
    s32 l = lo;
    s32 r = hi;
    void *t;

    while (l <= r) {
        while (l <= hi && cmp(arr[l], pivot) < 0) {
            l++;
        }
        while (r >= lo && cmp(arr[r], pivot) >= 0) {
            r--;
        }
        if (r < l) {
            break;
        }
        t = arr[l];
        arr[l] = arr[r];
        arr[r] = t;
        l++;
        r--;
    }
    return l;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_000091E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00009318(GameItem *x, GameItem *y)
{
    GameItemInfo *p;
    GameItemInfo *q;
    s32 r;

    p = x->info;
    r = 0;
    if (p != 0) {
        q = y->info;
        if (q != 0) {
            if (r == 0) {
                if (p->detail.st_mtime.year < q->detail.st_mtime.year) {
                    r = 1;
                } else if (q->detail.st_mtime.year < p->detail.st_mtime.year) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.month < q->detail.st_mtime.month) {
                    r = 1;
                } else if (q->detail.st_mtime.month < p->detail.st_mtime.month) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.day < q->detail.st_mtime.day) {
                    r = 1;
                } else if (q->detail.st_mtime.day < p->detail.st_mtime.day) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.hour < q->detail.st_mtime.hour) {
                    r = 1;
                } else if (q->detail.st_mtime.hour < p->detail.st_mtime.hour) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.minute < q->detail.st_mtime.minute) {
                    r = 1;
                } else if (q->detail.st_mtime.minute < p->detail.st_mtime.minute) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.second < q->detail.st_mtime.second) {
                    r = 1;
                } else if (q->detail.st_mtime.second < p->detail.st_mtime.second) {
                    r = -1;
                }
            }
        }
    }
    return r;
}

extern "C" u32 func_00009A8C(const char *s, u32 max) {
    u32 i;
    for (i = 0; i < max; i++) {
        if (s[i] == 0) {
            break;
        }
    }
    return i;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION == 150
extern "C" s32 func_0000A590(GameItem *x, GameItem *y)
{
    GameItemInfo *p;
    GameItemInfo *q;
    s32 r;

    p = x->info;
    r = 0;
    if (p != 0) {
        q = y->info;
        if (q != 0) {
            if (r == 0) {
                if (p->detail.st_mtime.year < q->detail.st_mtime.year) {
                    r = 1;
                } else if (q->detail.st_mtime.year < p->detail.st_mtime.year) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.month < q->detail.st_mtime.month) {
                    r = 1;
                } else if (q->detail.st_mtime.month < p->detail.st_mtime.month) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.day < q->detail.st_mtime.day) {
                    r = 1;
                } else if (q->detail.st_mtime.day < p->detail.st_mtime.day) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.hour < q->detail.st_mtime.hour) {
                    r = 1;
                } else if (q->detail.st_mtime.hour < p->detail.st_mtime.hour) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.minute < q->detail.st_mtime.minute) {
                    r = 1;
                } else if (q->detail.st_mtime.minute < p->detail.st_mtime.minute) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.second < q->detail.st_mtime.second) {
                    r = 1;
                } else if (q->detail.st_mtime.second < p->detail.st_mtime.second) {
                    r = -1;
                }
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000A590);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u32 func_0000A698(const char *s, u32 max) {
    u32 i;
    for (i = 0; i < max; i++) {
        if (s[i] == '\0') {
            break;
        }
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000A698);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00011378);

s32 func_00009318(GameItem *x, GameItem *y)
{
    GameItemInfo *p;
    GameItemInfo *q;
    s32 r;

    sce_paf_private_printf("arg1=0x%x, arg2=0x%x\n", x->info, y->info);
    p = x->info;
    r = 0;
    if (p != 0) {
        q = y->info;
        if (q != 0) {
            if (r == 0) {
                if (p->detail.st_mtime.year < q->detail.st_mtime.year) {
                    r = 1;
                } else if (q->detail.st_mtime.year < p->detail.st_mtime.year) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.month < q->detail.st_mtime.month) {
                    r = 1;
                } else if (q->detail.st_mtime.month < p->detail.st_mtime.month) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.day < q->detail.st_mtime.day) {
                    r = 1;
                } else if (q->detail.st_mtime.day < p->detail.st_mtime.day) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.hour < q->detail.st_mtime.hour) {
                    r = 1;
                } else if (q->detail.st_mtime.hour < p->detail.st_mtime.hour) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.minute < q->detail.st_mtime.minute) {
                    r = 1;
                } else if (q->detail.st_mtime.minute < p->detail.st_mtime.minute) {
                    r = -1;
                }
            }
            if (r == 0) {
                if (p->detail.st_mtime.second < q->detail.st_mtime.second) {
                    r = 1;
                } else if (q->detail.st_mtime.second < p->detail.st_mtime.second) {
                    r = -1;
                }
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_000098A8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00019E60);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009908);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009A78);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009B2C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009B74);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009BE0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009E88);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009F08);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00009F60);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000A018);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000A11C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000AD2C);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000CB68);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000F620);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000AD78);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000CD50);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000AED4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013B7C);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013B90);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013B98);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013BA4);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013BB4);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00013BC0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B0AC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B17C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000FAB8);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000CED0);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_00015590);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/game_plugin_00968C", D_000153DC);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000C318);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000C330);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B22C);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000FEFC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B3AC);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000C8DC);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000D7C4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000D840);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000D948);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000D9A8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00010540);

INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_00010674);

void func_00010788(s32 arg0, s32 arg1) {
    func_0000F620(arg0, (s32) "DISC_VERSION", arg1, 8);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B64C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_00968C", func_0000B788);
#endif
