/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "game_plugin_decls.h"

extern "C" {
s32 sce_paf_private_strncmp(const char *, const char *, u32);
u32 func_00009A8C(const char *s, u32 max);
u32 func_0000A698(const char *s, u32 max);
}

/* strnlen */
#if FW_VERSION < 150
#define GP_STRNLEN func_00009A8C
#else
#define GP_STRNLEN func_0000A698
#endif

#if FW_VERSION >= 282
s32 func_0000856C(s32 arg0) {
    s32 var_v0;

    switch (arg0) {                                 /* irregular */
    default:
        var_v0 = 0x801085F2;
        break;
    case 1:
        var_v0 = func_0000896C();
        break;
    case 4:
        var_v0 = func_000089DC();
        break;
    case 3:
        var_v0 = func_000089D4();
        break;
    case 2:
        var_v0 = func_000089A0();
        break;
    }
    return var_v0;
}

s32 func_000085FC(void *p) {
    sce_paf_private_free(p);
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012158);

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000799C(void *sfo, GameSfoInfo *out)
{
    void *entry;
    s32 ret;

    sce_paf_private_memset(out, 0, sizeof(*out));
    ret = func_0000DFC8(sfo, "TITLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->title);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "PARENTAL_LEVEL", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->parentalLevel);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "REGION", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->region);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "BOOTABLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->bootable);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "PSP_SYSTEM_VER", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->pspSystemVer);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "CATEGORY", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->category);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    return 0;
err:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 func_00008AB0(void *sfo, s32 type, GameSfoInfo *out)
{
    char name[0x20];
    void *entry;
    s32 ret;

    sce_paf_private_memset(out, 0, sizeof(*out));
    if (type == 2) {
        ret = func_0000DFC8(sfo, "UPDATER_VER", &entry);
        if (ret != 0) {
            ret = 0x801085F9;
            goto err;
        }
        ret = func_0000A614(sfo, entry, out->updaterVer);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "TITLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->title);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    if (type == 2) {
        sce_paf_private_sprintf(name, "%s_%d", "TITLE", D_00012AEC);
        ret = func_0000DFC8(sfo, name, &entry);
        if (ret != 0x80120005) {
            if (ret == 0) {
                func_0000A614(sfo, entry, out->title);
            }
        }
    }
    ret = func_0000DFC8(sfo, "PARENTAL_LEVEL", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->parentalLevel);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "REGION", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->region);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "BOOTABLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->bootable);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "PSP_SYSTEM_VER", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->pspSystemVer);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "CATEGORY", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->category);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    return 0;
err:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008AB0);
#endif
#endif

#if FW_VERSION == 100
s32 func_0000799C(void *sfo, GameSfoInfo *out)
{
    void *entry;
    s32 ret;

    sce_paf_private_memset(out, 0, sizeof(*out));
    ret = func_0000DFC8(sfo, "TITLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, out->title);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "PARENTAL_LEVEL", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, &out->parentalLevel);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "DISC_ID", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, out->discId);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "DISC_TOTAL", &entry);
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->discTotal);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "DISC_NUMBER", &entry);
    if (ret == 0) {
        ret = func_0000A614(sfo, entry, &out->discNumber);
        if (ret != 0) {
            ret = 0x801085F7;
            goto err;
        }
    }
    ret = func_0000DFC8(sfo, "DISC_VERSION", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, out->discVersion);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "REGION", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, &out->region);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "BOOTABLE", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, &out->bootable);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "DRIVER_PATH", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, out->driverPath);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "PSP_SYSTEM_VER", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, out->pspSystemVer);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    ret = func_0000DFC8(sfo, "CATEGORY", &entry);
    if (ret != 0 && ret != 0x80120005) {
        ret = 0x801085F9;
        goto err;
    }
    ret = func_0000A614(sfo, entry, out->category);
    if (ret != 0) {
        ret = 0x801085F7;
        goto err;
    }
    return 0;
err:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_0000861C);
#endif

#if FW_VERSION < 201
s32 func_0000896C(void)
{
    SceIoStat st;

    if (sceIoGetstat("disc0:/PSP_GAME/SYSDIR", &st) == 0) {
        return 0;
    }
    return 0x801085FF;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_0000896C);
#endif

#if FW_VERSION < 201
s32 func_000089A0(void)
{
    SceIoStat st;

    if (sceIoGetstat("ms0:/PSP/GAME", &st) == 0) {
        return 0;
    }
    return 0x801085FF;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000089A0);
#endif

#if FW_VERSION < 282
s32 func_00007D98(void) {
    return 0;
}

s32 func_00007DA0(void) {
    return 0;
}
#else
s32 func_000089D4(void) {
    return 0;
}

s32 func_000089DC(void) {
    return 0;
}
#endif

#if FW_VERSION < 200
#if FW_VERSION == 152
#define GP_ITEM_TABLE D_00012AF4
#else
#define GP_ITEM_TABLE D_000116D4
#endif
#if FW_VERSION >= 150
s32 func_000089E4(s32 arg0)
#else
s32 func_000089E4(void)
#endif
{
    s32 ret;

    D_000116CC = 2;
#if FW_VERSION >= 150
    D_00012AEC = arg0;
#endif
    D_000116D0 = 0;
    GP_ITEM_TABLE = (s32) sce_paf_private_malloc(0x2000);
    ret = 0x801085EB;
    if (GP_ITEM_TABLE == 0) {
        goto end;
    }
    sce_paf_private_memset((void *) GP_ITEM_TABLE, 0, 0x2000);
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000089E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00008EB0(void) {
    s32 i;

    D_000116CC = -1;
    for (i = 0; i < 0x800; i++) {
        if (((void **) GP_ITEM_TABLE)[i] != 0) {
            sce_paf_private_free(((void **) GP_ITEM_TABLE)[i]);
            ((void **) GP_ITEM_TABLE)[i] = 0;
        }
    }
    for (i = 0; i < D_000116D0; i++) {
        if (D_000116D8_v100[i] != 0) {
            sce_paf_private_free(D_000116D8_v100[i]);
            D_000116D8_v100[i] = 0;
        }
    }
    if (GP_ITEM_TABLE != 0) {
        sce_paf_private_free((void *) GP_ITEM_TABLE);
        GP_ITEM_TABLE = 0;
    }
    if (D_000116D8_v100 != 0) {
        sce_paf_private_free(D_000116D8_v100);
        D_000116D8_v100 = 0;
    }
    D_000116D0 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008EB0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00008EB0(void) {
    D_000116CC = -1;
    func_00008E14();
    if (D_00012AF4 != 0) {
        sce_paf_private_free((void *) D_00012AF4);
        D_00012AF4 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00007E08(void)
{
    s32 i;

    D_000116CC = -1;
    for (i = 0; i < D_000116D0; i++) {
        sce_paf_private_free(((void **) D_000116D4)[i]);
        sce_paf_private_free(D_000116D8_v100[i]);
    }
    if (D_000116D4 != 0) {
        sce_paf_private_free(D_000116D4);
        D_000116D4 = 0;
    }
    if (D_000116D8_v100 != 0) {
        sce_paf_private_free(D_000116D8_v100);
        D_000116D8_v100 = 0;
    }
    D_000116D0 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 func_00008A50(void) {
    D_0001266C = -1;
    func_00008DB0();
    if (D_0001A5C4 != 0) {
        sce_paf_private_free((void *) D_0001A5C4);
        D_0001A5C4 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00008A50(void) {
    D_0001266C = -1;
    func_00008DB0();
    if (D_00012678 != 0) {
        sce_paf_private_free((void *) D_00012678);
        D_00012678 = 0;
    }
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_0001222C);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_0001223C);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012240);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_0000DDB0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008A70);

INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008E14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
#if FW_VERSION == 150
extern "C" s32 func_00008FDC(s32 *outCount) {
    SceIoDirent dir;
    s32 ret = (s32)0x801085FE;
    s32 dfd;
    s32 cnt;

    if (D_000116CC != 2) {
        goto fail;
    }
    dfd = sceIoDopen(D_0001222C);
    if (dfd < 0) {
        ret = (s32)0x801085EC;
        goto fail;
    }
    sce_paf_private_memset(&dir, 0, sizeof(dir));
    cnt = 0;
    while (sceIoDread(dfd, &dir) > 0) {
        if ((dir.d_stat.st_mode & 0x1000) != 0 &&
            sce_paf_private_strcmp(dir.d_name, D_0001223C) != 0 &&
            sce_paf_private_strcmp(dir.d_name, D_00012240) != 0 &&
#if FW_VERSION == 100
            sce_paf_private_strncmp(dir.d_name, "__SCE", 5) != 0) {
#else
            sce_paf_private_strncmp(dir.d_name, "__SCE", 5) != 0 && GP_STRNLEN(dir.d_name, 0x20) < 0x20) {
#endif
            if (cnt == 0x800) {
                cnt = 0x7FF;
                break;
            }
            GameItemInfo *ent = (GameItemInfo *)sce_paf_private_malloc(sizeof(GameItemInfo));
            if (ent == 0) {
                ret = (s32)0x801085DB;
                goto fail;
            }
            sce_paf_private_memset(ent, 0, sizeof(GameItemInfo));
            ((GameItemInfo **)D_000116D4)[cnt] = ent;
#if FW_VERSION == 100
            sce_paf_private_strcpy(ent->name, dir.d_name);
            s32 type;
            if (sce_paf_private_strcmp("UPDATE", dir.d_name) == 0) {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 2;
            } else if (dir.d_name[0] == '_') {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 3;
            } else {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 1;
            }
            GameItemInfo *e = ((GameItemInfo **)D_000116D4)[cnt];
            e->unk60 = type;
            func_00008F5C(e);
#else
            sce_paf_private_snprintf(ent->name, sizeof(ent->name), D_0001271C, dir.d_name);
            s32 type;
            if (sce_paf_private_strcmp(D_00012720, dir.d_name) == 0) {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00012728);
                type = 2;
            } else if (dir.d_name[0] == '_') {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00012728);
                type = 3;
            } else {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00012728);
                type = 1;
            }
            GameItemInfo *e = ((GameItemInfo **)D_000116D4)[cnt];
            e->unk60 = type;
            e->detail = dir.d_stat;
#endif
            cnt++;
        }
    }
    D_000116D0 = cnt;
    *outCount = cnt;
    ret = sceIoDclose(dfd);
    if (ret != 0) {
        ret = (s32)0x801085E1;
        goto fail;
    }
    D_000116D8_v100 = (GameItem **)sce_paf_private_malloc(D_000116D0 * 4);
    if (D_000116D8_v100 == 0) {
        ret = (s32)0x801085EB;
        goto fail;
    }
    sce_paf_private_memset(D_000116D8_v100, 0, D_000116D0 * 4);
    for (cnt = 0; cnt < D_000116D0; cnt++) {
        GameItem *item = (GameItem *)sce_paf_private_malloc(sizeof(GameItem));
        if (item == 0) {
            ret = (s32)0x801085EB;
            goto fail;
        }
        sce_paf_private_memset(item, 0, sizeof(GameItem));
        item->info = ((GameItemInfo **)D_000116D4)[cnt];
        D_000116D8_v100[cnt] = item;
    }
    return 0;

fail:
    *outCount = -1;
    if (D_000116D8_v100 != 0) {
        for (s32 i = 0; i < D_000116D0; i++) {
            sce_paf_private_free(((GameItemInfo **)D_000116D4)[i]);
            sce_paf_private_free(D_000116D8_v100[i]);
        }
    }
    if (D_000116D8_v100 != 0) {
        sce_paf_private_free(D_000116D8_v100);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008FDC);
#endif
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 150
extern "C" s32 func_00007EE4(s32 *outCount) {
    SceIoDirent dir;
    s32 ret = (s32)0x801085FE;
    s32 dfd;
    s32 cnt;

    if (D_000116CC != 2) {
        goto fail;
    }
    dfd = sceIoDopen(D_0001222C);
    if (dfd < 0) {
        ret = (s32)0x801085EC;
        goto fail;
    }
    sce_paf_private_memset(&dir, 0, sizeof(dir));
    cnt = 0;
    while (sceIoDread(dfd, &dir) > 0) {
        if ((dir.d_stat.st_mode & 0x1000) != 0 &&
            sce_paf_private_strcmp(dir.d_name, D_0001223C) != 0 &&
            sce_paf_private_strcmp(dir.d_name, D_00012240) != 0 &&
#if FW_VERSION == 100
            sce_paf_private_strncmp(dir.d_name, "__SCE", 5) != 0) {
#else
            sce_paf_private_strncmp(dir.d_name, "__SCE", 5) != 0 && GP_STRNLEN(dir.d_name, 0x20) < 0x20) {
#endif
            if (cnt == 0x800) {
                cnt = 0x7FF;
                break;
            }
            GameItemInfo *ent = (GameItemInfo *)sce_paf_private_malloc(sizeof(GameItemInfo));
            if (ent == 0) {
                ret = (s32)0x801085DB;
                goto fail;
            }
            sce_paf_private_memset(ent, 0, sizeof(GameItemInfo));
            ((GameItemInfo **)D_000116D4)[cnt] = ent;
#if FW_VERSION == 100
            sce_paf_private_strcpy(ent->name, dir.d_name);
            s32 type;
            if (sce_paf_private_strcmp("UPDATE", dir.d_name) == 0) {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 2;
            } else if (dir.d_name[0] == '_') {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 3;
            } else {
                sce_paf_private_sprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, D_00012258, D_0001222C, dir.d_name, D_00012264);
                type = 1;
            }
            GameItemInfo *e = ((GameItemInfo **)D_000116D4)[cnt];
            e->unk60 = type;
            func_00008F5C(e);
#else
            sce_paf_private_snprintf(ent->name, sizeof(ent->name), D_00011A28_v102, dir.d_name);
            s32 type;
            if (sce_paf_private_strcmp(D_00011A2C, dir.d_name) == 0) {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00011A34);
                type = 2;
            } else if (dir.d_name[0] == '_') {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00011A34);
                type = 3;
            } else {
                sce_paf_private_snprintf(((GameItemInfo **)D_000116D4)[cnt]->unk20, 0x40, D_00012258, D_0001222C, dir.d_name, D_00011A34);
                type = 1;
            }
            GameItemInfo *e = ((GameItemInfo **)D_000116D4)[cnt];
            e->unk60 = type;
            e->detail = dir.d_stat;
#endif
            cnt++;
        }
    }
    D_000116D0 = cnt;
    *outCount = cnt;
    ret = sceIoDclose(dfd);
    if (ret != 0) {
        ret = (s32)0x801085E1;
        goto fail;
    }
    D_000116D8_v100 = (GameItem **)sce_paf_private_malloc(D_000116D0 * 4);
    if (D_000116D8_v100 == 0) {
        ret = (s32)0x801085EB;
        goto fail;
    }
    sce_paf_private_memset(D_000116D8_v100, 0, D_000116D0 * 4);
    for (cnt = 0; cnt < D_000116D0; cnt++) {
        GameItem *item = (GameItem *)sce_paf_private_malloc(sizeof(GameItem));
        if (item == 0) {
            ret = (s32)0x801085EB;
            goto fail;
        }
        sce_paf_private_memset(item, 0, sizeof(GameItem));
        item->info = ((GameItemInfo **)D_000116D4)[cnt];
        D_000116D8_v100[cnt] = item;
    }
    return 0;

fail:
    *outCount = -1;
    if (D_000116D8_v100 != 0) {
        for (s32 i = 0; i < D_000116D0; i++) {
            sce_paf_private_free(((GameItemInfo **)D_000116D4)[i]);
            sce_paf_private_free(D_000116D8_v100[i]);
        }
    }
    if (D_000116D8_v100 != 0) {
        sce_paf_private_free(D_000116D8_v100);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00011A28_v102);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00011A2C);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00011A34);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000968C(s32, u32, u32, s32 *, s32 *);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
#endif
extern "C" s32 func_00008284(s32 idx, GameSfoInfo *out) {
    SceIoStat st;
    s32 sfoHandle;
    s32 sfoBuf = 0;
    s32 ret = func_00008940(idx);
    if (ret != 0) {
        goto err;
    }
    {
        const char *path = D_000116D8_v100[idx]->info->unk20;
        ret = sceIoGetstat(path, &st);
        if (ret != 0) {
            ret = 0x801085EA;
            goto err;
        }
        s32 fd = sceIoOpen(path, 1, 0);
        if (fd < 0) {
            ret = 0x801085EA;
            goto close_err;
        }
        ret = sceIoRead(fd, D_000116D8_v100[idx], 0x28);
        if (ret != 0x28) {
            ret = 0x801085E9;
            goto close_err;
        }
        {
            GameItem *e = D_000116D8_v100[idx];
#if FW_VERSION >= 102
            if (((s8 *)e)[0] != 0 || ((s8 *)e)[1] != 'P' || ((s8 *)e)[2] != 'B' || ((s8 *)e)[3] != 'P') {
                ret = 0x801085E9;
                goto close_err;
            }
#endif
            ret = func_0000968C(fd, e->offsets[0], e->offsets[1] - e->offsets[0], &sfoHandle, &sfoBuf);
            if (ret != 0) {
                goto close_err;
            }
        }
#if FW_VERSION >= 150
        ret = func_00008AB0((void *)sfoHandle, D_000116D8_v100[idx]->info->unk60, &D_000116D8_v100[idx]->sfo);
#else
        ret = func_0000799C(sfoHandle, &D_000116D8_v100[idx]->sfo);
#endif
        if (ret != 0) {
            goto close_err;
        }
        *out = D_000116D8_v100[idx]->sfo;
        sce_paf_private_free((void *)sfoBuf);
        func_0000D184((void *)sfoHandle);
        if (fd >= 0) {
            sceIoClose(fd);
        }
        return 0;
    close_err:
        if (fd >= 0) {
            sceIoClose(fd);
        }
    }
err:
    if (sfoBuf != 0) {
        sce_paf_private_free((void *)sfoBuf);
        func_0000D184((void *)sfoHandle);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008284);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_0001271C);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012720);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_000123C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012728);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008AA0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008DB0);

INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008EB0);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_0001224C);

INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012250);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012258);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_00856C", D_00012264);
#endif

#if FW_VERSION < 201
s32 func_000090C0(s32 idx, s32 kind, u32 *size)
{
    s32 ret = func_00008940(idx);
    u32 n;

    if (ret == 0) {
        n = 0;
        switch (kind) {
        case 1:
            n = D_000116D8_v100[idx]->offsets[2] - D_000116D8_v100[idx]->offsets[1];
            break;
        case 2:
            n = D_000116D8_v100[idx]->offsets[3] - D_000116D8_v100[idx]->offsets[2];
            break;
        case 3:
            n = D_000116D8_v100[idx]->offsets[4] - D_000116D8_v100[idx]->offsets[3];
            break;
        case 4:
            n = D_000116D8_v100[idx]->offsets[5] - D_000116D8_v100[idx]->offsets[4];
            break;
        case 5:
            n = D_000116D8_v100[idx]->offsets[6] - D_000116D8_v100[idx]->offsets[5];
            break;
        }
        *size = n;
        return 0;
    }
    *size = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000090C0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00009158);

INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000092B0);
#endif

#if FW_VERSION < 200
s32 func_00008578(s32 idx, s32 kind, u32 size, void **out)
{
    void *buf;
    s32 err = func_00008940(idx);

    if (err != 0) {
        goto fail;
    }
    if (size == 0) {
        goto done;
    }
    {
        char *path = D_000116D8_v100[idx]->info->unk20;
        u32 offset;
        buf = 0;
        offset = 0;
        switch (kind) {
        case 1:
            offset = D_000116D8_v100[idx]->offsets[1];
            break;
        case 2:
            offset = D_000116D8_v100[idx]->offsets[2];
            break;
        case 3:
            offset = D_000116D8_v100[idx]->offsets[3];
            break;
        case 4:
            offset = D_000116D8_v100[idx]->offsets[4];
            break;
        case 5:
            offset = D_000116D8_v100[idx]->offsets[5];
            break;
        }
        err = func_000097A4(path, offset, size, &buf);
        if (err != 0) {
            goto fail;
        }
    }
done:
    *out = buf;
    return 0;
fail:
    *out = 0;
    return err;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00008578);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000091D4);

INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_0000932C);
#endif

#if FW_VERSION < 200
s32 func_000093B4(s32 idx, void **out)
{
    s32 ret = func_00008940(idx);

    if (ret == 0) {
        *out = D_000116D8_v100[idx]->info->unk20;
        return 0;
    }
    *out = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000093B4);
#endif

#if FW_VERSION < 200
s32 func_00009418(s32 idx, GameItemDetail *out)
{
    s32 ret = func_00008940(idx);

    if (ret == 0) {
        *out = D_000116D8_v100[idx]->info->detail;
        return 0;
    }
    sce_paf_private_memset(out, 0, sizeof(GameItemDetail));
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00009418);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000093D0(const char *, s32);
#elif FW_VERSION >= 150
extern "C" {
s32 func_00009D9C(s32);
s32 func_00009FDC(const char *, s32);
s32 func_00009F28(s32);
}
#endif
s32 func_000094D4(s32 idx)
{
    char buf[0x40];
    s32 ret = func_00008940(idx);

    if (ret != 0) {
        goto err;
    }
#if FW_VERSION == 100
    func_00008BB0(idx);
    sce_paf_private_sprintf(buf, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info);
    ret = func_00008DC8(buf);
    if (ret == 0) {
        ret = func_00008D30(idx);
        if (ret == 0) {
            return 0;
        }
        ret = 0x801085E6;
        goto err;
    }
#elif FW_VERSION < 150
    func_00008BB0(idx);
    sce_paf_private_snprintf(buf, 0x40, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info);
    ret = func_000093D0(buf, 0);
    if (ret == 0) {
        ret = func_00008D30(idx);
        if (ret == 0) {
            return 0;
        }
#if FW_VERSION == 102
        ret = 0x801085E6;
        goto err;
#else
        return ret;
#endif
    }
#else
    func_00009D9C(idx);
    sce_paf_private_snprintf(buf, 0x40, D_000122A0, D_0001222C, D_000116D8_v100[idx]->info);
    ret = func_00009FDC(buf, 0);
    if (ret == 0) {
        ret = func_00009F28(idx);
        if (ret == 0) {
            return 0;
        }
#if FW_VERSION == 152
        goto err;
#else
        return ret;
#endif
    }
#endif
    ret = 0x801085E5;
err:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000094D4);
#endif

#if FW_VERSION < 200
s32 func_00009574(s32 idx, s32 *out)
{
    s32 ret = func_00008940(idx);

    if (ret == 0) {
        *out = D_000116D8_v100[idx]->info->unk60;
        return 0;
    }
    *out = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_00009574);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 func_0000A590(GameItem *x, GameItem *y);
#endif
s32 func_000095DC(s32 mode)
{
    if (D_000116D8_v100 == 0) {
        return 0x801085DD;
    }
    if (D_000116D0 == 0) {
        return 0x801085DC;
    }
    if (mode == 1) {
#if FW_VERSION >= 150
        func_0000906C((void **) D_000116D8_v100, 0, D_000116D0 - 1, func_0000A590);
#else
        func_0000906C((void **) D_000116D8_v100, 0, D_000116D0 - 1, func_00009318);
#endif
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00856C", func_000095DC);
#endif

#if FW_VERSION < 282
s32 func_00008940(s32 arg0) {
    s32 var_a1;

    var_a1 = 0x801085FE;
    if (D_000116CC == 2) {
        var_a1 = 0;
        if ((arg0 < 0) || (arg0 >= D_000116D0)) {
            var_a1 = 0x801085E8;
        }
    }
    return var_a1;
}
#else
s32 func_00009644(s32 arg0) {
    s32 var_a1;

    var_a1 = 0x801085FE;
    if (D_0001266C == 2) {
        var_a1 = 0;
        if ((arg0 < 0) || (arg0 >= D_00012674)) {
            var_a1 = 0x801085E8;
        }
    }
    return var_a1;
}
#endif
