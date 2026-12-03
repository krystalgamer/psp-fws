/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
s32 func_00013D80(s32 arg0) {
    const char *name = (const char *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, name);
    r = 0x80082106;
    if (__builtin_expect(func_00013C6C(D_0001AE90, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_00013E4C(dst, 0);
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00013E4C);

s32 func_0001400C(const char *a, const char *b) {
    char from[0xE0];
    char to[0xE0];
    s32 r;

    sce_paf_private_sprintf(from, D_0001AF08, D_0001AE90, a);
    sce_paf_private_sprintf(to, D_0001AF08, D_0001AE90, b);
    r = sceIoRename(from, to);
    if (r != 0) {
        return r;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_0001409C);

s32 func_00014104(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00020530, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00014148(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00020530, 1, 0);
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

s32 func_000141C8(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00020530, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

s32 func_00014224(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00020530, 1, 0);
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000142A8);

#if FW_VERSION == 100
s32 func_00014398(u8 *out, s32 max, s32 skip) {
    u8 de[0x160];
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(de, 0, 0x160);
    fd = sceIoDopen(D_0001AE90);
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
        if (func_0001409C((s32) (de + 0x58)) <= 0) {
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
        sce_paf_private_sprintf(path, D_00020400, D_0001AE90, de + 0x58, D_0002053C);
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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00014398);
#endif

s32 func_0001451C(s32 arg0) {
    return (-(func_0001409C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_00020530);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_0002053C);

s32 func_00014554(s32 arg0) {
    const char *pDirName = (const char *) arg0;
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x536, "sceSdIsExistDir", D_00020558);
    }
    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, pDirName);
    if (func_00009330(path) != 1 || func_0001409C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_0002056C);

s32 func_000145F4(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x54F, "sceSdIsExistFile", D_00020558);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, pDirName, pFileName);
    if (func_00009330(path) != 1) {
        if (((s32 (*)(const char *)) func_00014A00)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}

s32 func_000146CC(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, arg0, D_0002053C);
    return func_00009330(path) == 1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00014714);

s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_00020618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_0000A734);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00014E0C);

void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00015094(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0000AC50(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0000AC60(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0000AC74(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000150EC);

void func_0000AEF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_00015280(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00019028(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00007FCC((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_0000AF6C);

s32 func_00015394(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00009278(sfo, D_0002097C[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_000154F0((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_000154F0(const char *s, char *out, s32 size) {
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

s32 func_000155B0(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000155C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000158B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00015A90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00015CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00015EC0);

void func_00015FF8(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00020A2C), s8 *, 6) = arg1;
}

s32 func_00016010(void) {
    s32 i;

    for (i = 0; i < D_00020A30; i++) {
        if (M2C_FIELD(((i * 8) + D_00020A2C), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_013D80", D_0001AF54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00016060);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_00016170);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_0000C3C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000162D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D80", func_000163DC);
#endif
