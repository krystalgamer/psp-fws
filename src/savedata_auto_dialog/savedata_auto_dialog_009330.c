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

#if FW_VERSION == 100 || FW_VERSION == 150
s32 func_00009330(const char *path) {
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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00009330);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00012C78(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (((SuStat *)stat)->size == size) {
        return 1;
    }
    return -1;
}
#endif

#if FW_VERSION < 201
extern const char *D_00020990;
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00012CCC(void *arg0, const char *arg1, void *arg2) {
    char *p = 0;
    s32 n = 0;
    if (__builtin_expect(func_00009278(arg0, D_00020990, (void **)&p, &n) != 0, 0) || p == 0) {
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

#if FW_VERSION == 100
s32 func_0000935C(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000094B4(buf, D_000202BC, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000935C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000093C0(const char *dir, char *out)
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

s32 func_00009448(const char *path) {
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

s32 func_000094B4(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_000093C0(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00009548(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00012FC0(void) {
    return 0x1330;
}

void func_00012FC8(s32 arg0, s32 arg1) {
    func_00008724((const char *)arg0, (const char *) &D_000202BC, (s32 *)arg1);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00003E0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00003EF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000040AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004334);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000044D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000452C);

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020400);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004AD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004C2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004E48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0001409C);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00014148);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000141C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000050D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00005158);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000528C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000541C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020530);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0002056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000145F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000146CC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00003E0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00003EF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000040AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004334);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000044D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000452C);

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020400);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004AD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00013D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004C2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00004E48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0001409C);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00014148);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000141C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000050D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00005158);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000528C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_0000541C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020530);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0002056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000145F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_009330", func_000146CC);
#endif
