/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 152
s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000189DC);
#endif

#if FW_VERSION < 250
s32 func_00011FF4(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (((SuStat *)stat)->size == size) {
        return 1;
    }
    return -1;
}

extern const char *D_00020544;

extern "C" s32 func_00012048(void *arg0, const char *arg1, void *arg2) {
    char *p = 0;
    s32 n = 0;
    if (__builtin_expect(func_00018924(arg0, D_00020544, (void **)&p, &n) != 0, 0) || p == 0) {
        return 0x80083007;
    }
    for (s32 i = 0; i < 99; i++) {
        if (p[i * 32] == arg1[0] && sce_paf_private_strcmp(&p[i * 32], arg1) == 0) {
            sce_paf_private_memcpy(arg2, &p[i * 32], 32);
            return 0;
        }
    }
    return 0x8008300C;
}
#endif

#if FW_VERSION == 102
extern const char D_0002090C[];
#endif

#if FW_VERSION < 250
s32 func_00018A08(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
#if FW_VERSION == 102
    sce_paf_private_sprintf(buf, D_0002090C, a);
#else
    sce_paf_private_sprintf(buf, "%s/", a);
#endif
    return func_00018B60(buf, D_0001FDAC, (char *) b);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);
#endif

#if FW_VERSION < 250
void func_00018A6C(const char *dir, char *out)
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

s32 func_00018AF4(const char *path) {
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

s32 func_00018B60(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_00018A6C(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00018BF4(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_0001233C(void) {
    return 0x1330;
}

void func_00012344(s32 arg0, s32 arg1) {
    func_00017DD0((const char *)arg0, (const char *) &D_0001FDAC, (s32 *)arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002546C);

s32 func_00012368(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_00025464, D_00025458, name);
    r = func_000189DC(path);
    if (r != 1) {
        return 0x80082009;
    }
    p = (SuRdr *) func_00017620(sizeof(SuRdr));
    if (p == NULL) {
        return 0x80084003;
    }
    sce_paf_private_memset((s32) p, 0, sizeof(SuRdr));
    sce_paf_private_sprintf(p->dir, D_0002546C, name);
#if FW_VERSION >= 150
    sceIoGetstat(path, (SceIoStat *)p->stat);
#endif
    p->chunk = chunk;
    r = func_00012D4C(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014100);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000142B8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014540);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000146E0);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014738);

s32 func_00012C64(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00012C98(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = arg0->unk138;
        }
        if (arg1 != NULL) {
            *arg1 = arg0->unk134;
        }
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00012CD0(void *o, char *buf, s32 size) {
    char *s;
    s32 n;
    if (__builtin_expect(o == 0, 0)) {
        return 0x8008400D;
    }
    if (__builtin_expect(size >= 0x20, 1)) {
        s = (char *) o + 0xEC;
        n = sce_paf_private_strlen(s);
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
        return 0;
    }
    return 0x8008400D;
}

s32 func_00012D4C(SuRdr *p, const char *dir) {
    char path[0x100];
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;
    s32 blocks;
    s32 size;

    n = 0;
    blocks = 0;
    sce_paf_private_memset((s32) de, 0, 0x160);
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_00018B60(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        n++;
        size = *(s32 *) (de + 8);
        if (size <= 0) {
            continue;
        }
        do {
            size -= p->chunk;
            blocks++;
        } while (size > 0);
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    p->unk134 = blocks * 2;
    return n;
}

s32 func_00012E54(SuRdr *p, const char *dir) {
    char path[0x100];
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;

    n = 0;
    sce_paf_private_memset((s32) de, 0, 0x160);
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_00018B60(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        if (n < p->unk120) {
            n++;
            continue;
        }
        sce_paf_private_sprintf(p->file, D_0002546C, de + 0x58);
        break;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FEF0);

s32 func_00012F58(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_NEW_", a, b);
}

s32 func_00012F88(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OLD_", a, b);
}

s32 func_00012FB8(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OWRITE_", a, b);
}

s32 func_00012FE8(const char *dir, const char *tag, char *out, s32 b) {
    u32 t[2];
    char path[0xE0];

    do {
        while (sceKernelGetSystemTime(t) != 0) {
        }
        sce_paf_private_sprintf(out, "%s%010d%010d", tag, t[1], t[0]);
        sce_paf_private_sprintf(path, D_00025464, dir, out);
    } while (func_000189DC(path) == 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014CDC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000130FC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014E38);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015054);

s32 func_00018E3C(const char *name) {
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
#if FW_VERSION >= 102
    if (name[0] == '_') {
        return 2;
    }
    return func_00018BF4(name, 0x20) != -1;
#else
    return name[0] == '_' ? 2 : 1;
#endif
}

s32 func_00013480(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00025498, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00018EE8(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00025498, 1, 0);
    if (fd < 0) {
        return fd;
    }
    v = 0;
    if (sceIoIoctl(fd, 0x2125009, 0, 0, &v, 4) != 0) {
        return fd;
    }
    sceIoClose(fd);
    return v;
}

s32 func_00018F68(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00025498, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

s32 func_00018FC4(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00025498, 1, 0);
    if (fd < 0) {
        return fd;
    }
    v = 0;
    if (sceIoIoctl(fd, 0x2125008, 0, 0, &v, 4) != 0) {
        return fd;
    }
    sceIoClose(fd);
    return v == 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00019048);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015498);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015628);
#endif

#if FW_VERSION == 150
s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025498);

s32 func_000138D0(const char *pDirName) {
    char path[0xE0];

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x536, "sceSdIsExistDir", D_000254C4);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5C7, "sceSdIsExistDir", D_000254C4);
#elif FW_VERSION == 103
        sce_paf_private___assert(D_0002005C, 0x5DA, "sceSdIsExistDir", D_000254C4);
#else
        sce_paf_private___assert(D_0002005C, 0x5F6, "sceSdIsExistDir", D_000254C4);
#endif
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, pDirName);
    if (func_000189DC(path) != 1 || func_00018E3C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002005C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013970);
#endif

#if FW_VERSION == 150
s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x54F, "sceSdIsExistFile", D_000254C4);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5E0, "sceSdIsExistFile", D_000254C4);
#elif FW_VERSION >= 150
        sce_paf_private___assert(D_0002005C, 0x60F, "sceSdIsExistFile", D_000254C4);
#else
        sce_paf_private___assert(D_0002005C, 0x5F3, "sceSdIsExistFile", D_000254C4);
#endif
    }
    if (pFileName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5E1, "sceSdIsExistFile", "pFileName != NULL");
#elif FW_VERSION >= 150
        sce_paf_private___assert(D_0002005C, 0x610, "sceSdIsExistFile", "pFileName != NULL");
#else
        sce_paf_private___assert(D_0002005C, 0x5F4, "sceSdIsExistFile", "pFileName != NULL");
#endif
    }
#if FW_VERSION == 100
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, pDirName, pFileName);
#else
    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, pDirName, pFileName);
#endif
    if (func_000189DC(path) != 1) {
        if (((s32 (*)(const char *)) func_00013D7C)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00013A48(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, arg0, "PARAM.SFO");
    return func_000189DC(path) == 1;
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002090C);
#endif
