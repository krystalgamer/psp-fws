/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_000130FC(s32 arg0) {
    const char *name = (const char *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_00025464, D_00025458, name);
    r = 0x80082106;
    if (__builtin_expect(func_00012FE8(D_00025458, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_00025464, D_00025458, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_000131C8(dst, 0);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_000130FC);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_000131C8);

#if FW_VERSION == 100
s32 func_00013388(const char *a, const char *b) {
    char from[0xE0];
    char to[0xE0];
    s32 r;

    sce_paf_private_sprintf(from, D_00025464, D_00025458, a);
    sce_paf_private_sprintf(to, D_00025464, D_00025458, b);
    r = sceIoRename(from, to);
    if (r != 0) {
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013388);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00018E3C);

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00018EE8);
#endif

s32 func_00018F68(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00025498, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00018FC4);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00019048);

#if FW_VERSION == 100
s32 func_00013714(u8 *out, s32 max, s32 skip) {
    u8 de[0x160];
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(de, 0, 0x160);
    fd = sceIoDopen(D_00025458);
    if (fd < 0) {
        return fd;
    }
    p = out;
    n = 0;
    count = 0;
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((*(s32 *) de & 0xF000) != 0x1000) {
            continue;
        }
        if (func_00018E3C((s32) (de + 0x58)) <= 0) {
            continue;
        }
        if (n < skip) {
            n++;
            continue;
        }
        if (count > max) {
            break;
        }
        sce_paf_private_memcpy(p, de + 0x58, 0x20);
        sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, de + 0x58, D_000254A4);
        if (sceIoGetstat(path, st) != 0) {
            sce_paf_private_memset(p + 0x20, 0, 0x10);
        } else {
            sce_paf_private_memcpy(p + 0x20, st + 0x30, 0x10);
        }
        n++;
        count++;
        p += 0x34;
    }
    {
        s32 e = sceIoDclose(fd);
        if (e >= 0) {
            e = count;
        }
        return e;
    }
err:
    sceIoDclose(fd);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013714);
#endif

s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025498);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000254A4);

#if FW_VERSION == 100
s32 func_000138D0(s32 arg0) {
    const char *pDirName = (const char *) arg0;
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x536, "sceSdIsExistDir", D_000254C4);
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, pDirName);
    if (func_000189DC(path) != 1 || func_00018E3C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_000138D0);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_0002005C);

#if FW_VERSION == 100
s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x54F, "sceSdIsExistFile", D_000254C4);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, pDirName, pFileName);
    if (func_000189DC(path) != 1) {
        if (((s32 (*)(const char *)) func_00013D7C)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013970);
#endif

s32 func_00013A48(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, arg0, D_000254A4);
    return func_000189DC(path) == 1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013A90);

s32 func_00013B3C(s32 arg0) {
    return __builtin_allegrex_max(func_000179AC(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013B70);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00013F5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000254E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000254EC);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00019DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014188);

void func_000143EC(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00014410(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0001A2FC(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0001A30C(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0001A320(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014468);

void func_0001A59C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000145FC(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00018C48(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00017678(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00017678((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_0001A618);

#if FW_VERSION == 100
s32 func_00014710(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00018924(sfo, D_00020530[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_0001486C((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014710);
#endif

#if FW_VERSION == 100
s32 func_0001486C(const char *s, char *out, s32 size) {
    s32 n;
    s32 i;

    n = sce_paf_private_strlen((s32) s);
    if (n == 0) {
        return -1;
    }
    for (i = n; i > 0; i--) {
        if (s[i - 1] == '/') {
            if (i == n) {
                continue;
            }
            break;
        }
    }
    n -= i;
    if (n < 0) {
        return 0;
    }
    if (size < n) {
        return 0;
    }
    sce_paf_private_memcpy(out, s + i, n);
    out[n] = 0;
    return n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_0001486C);
#endif

s32 func_0001492C(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014940);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00014E0C);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015064);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_0001523C);

void func_00015374(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_000205BC), s8 *, 6) = arg1;
}

s32 func_0001538C(void) {
    s32 i;

    for (i = 0; i < D_000205C0; i++) {
        if (M2C_FIELD(((i * 8) + D_000205BC), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025530);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_0001B948);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_000154EC);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_0001BA70);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015654);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015758);

Class_000202C8::Class_000202C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_0130FC", D_0002569C);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015A90);

void func_00015B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00015B44(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_000100F4((s32) (arg0 + 0x20));
}

s32 func_00015B7C(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015BC8);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015CD4);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015D98);

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_00015EDC);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_00015F90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000160CC((s32) arg0, arg1);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00016058(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((SuMem_00000464 *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~SuMem_00000464();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000160CC((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_0130FC", func_000160CC);

Class_000202C8_2::~Class_000202C8_2() {
    func_00010078((s32) ((u8 *) this + 0x20));
}
#endif
