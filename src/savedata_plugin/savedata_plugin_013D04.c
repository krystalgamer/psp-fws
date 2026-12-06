/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}

void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);


INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);


INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);


INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);


#if FW_VERSION == 100
extern "C" s32 func_00011C78(void) {
    if (D_00021CB8 != 0) {
        for (s32 i = 0; i < D_00021CBC; i++) {
            s32 p = ((s32 *) D_00021CB8)[i * 2];
            if (p != 0) {
                func_00013D04(p);
            }
        }
        func_00013D04(D_00021CB8);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011C78);
#endif

s32 func_00011D08(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_000227E0, "msstor0p1:/", (const char *) &D_00021364, 0, 0, 0);
    return 0;
}

void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011F30);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014038);

s32 func_00014358(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, name, D_000213EC);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

s32 func_000143D4(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
        sce_paf_private___assert(D_00022838, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
    }
    r = sceIoGetstat(pFilePath, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022838);

s32 func_0001445C(s32 arg0, s32 arg1, s32 arg2) {
    const char *pDirName = (const char *) arg0;
    const char *pFileName = (const char *) arg1;
    s32 *size = (s32 *) arg2;
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
    }
    if (pDirName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2E0, "sceSdGetFileSize2", D_0002287C);
    }
    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, pDirName, pFileName);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);

s32 func_00012568(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2FC, "sceSdGetExtFileSize", D_0002287C);
    }
    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, pDirName, D_00021C54[type]);
    r = func_000143D4(path, &sz);
    if (r < 0) {
        return r;
    }
    *size = sz;
    return 0;
}

s32 func_00012624(s32 n, u32 blk)
{
    s32 per;

    switch (blk) {
    case 0x2000:
        per = 0x100;
        break;
    case 0x4000:
        per = 0x200;
        break;
    case 0x8000:
        per = 0x400;
        break;
    case 0x10000:
        per = 0x800;
        break;
    case 0x20000:
        per = 0x1000;
        break;
    default:
        per = 0x400;
        break;
    }
    return ((n + 1) / per + 1) * blk;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012894);

u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B24);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

#if FW_VERSION == 100
extern s32 D_00021C04[];
extern s32 D_00021C10;
s32 func_00012E90(void *self, u8 *buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001E0CC(M2C_FIELD(self, SfFile **, 8), D_00021C24[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00015280((const char *) p, D_00021C04[i]);
            if (n > 0 && n < D_00021C04[i]) {
                if (func_0001BF30(M2C_FIELD(self, SfFile **, 8), ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_00021C04[i];
        }
    }
    if (buf[0x500] < 12) {
        func_0001BF30(M2C_FIELD(self, SfFile **, 8), ref, buf + 0x500, D_00021C10);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

s32 func_00015068(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

s32 func_000131E0(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

s32 func_00015094(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000151EC(buf, D_000213EC, b);
}

void func_000150F8(const char *dir, char *out)
{
    s32 len = sce_paf_private_strlen(dir);

    if (dir[len - 1] != '/') {
        sce_paf_private_memcpy(out, dir, len);
        out[len] = '/';
        out[len + 1] = 0;
    } else {
        sce_paf_private_memcpy(out, dir, len);
        out[len] = 0;
    }
}

s32 func_00015180(const char *path) {
    s32 len = sce_paf_private_strlen(path);
    s32 n = 0;
    s32 i;

    for (i = 0; i < len; i++) {
        if (path[i] == '/') {
            n++;
        }
    }
    if (n >= 2) {
        return -1;
    }
    return 0;
}

s32 func_000151EC(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_000150F8(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00015280(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00013528(void) {
    return 0x1330;
}

void func_00013530(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000213EC, arg1);
}
#endif
