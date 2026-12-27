#if FW_VERSION != 102
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 152)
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

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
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
#endif

#if FW_VERSION < 201
extern const char *D_00020544;
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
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

#if FW_VERSION == 100
s32 func_00018A08(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_00018B60(buf, D_0001FDAC, (char *) b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018A08);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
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

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002546C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014018);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012CD0);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012D4C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012E54);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014CDC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000130FC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014E38);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015054);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018E3C);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018EE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018F68);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018FC4);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00019048);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015498);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015628);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025498);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000138D0);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002005C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013970);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013A48);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002546C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014018);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012CD0);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012D4C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012E54);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014CDC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000130FC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014E38);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015054);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018E3C);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018EE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018F68);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018FC4);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00019048);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015498);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00015628);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025498);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000138D0);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002005C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013970);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013A48);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002546C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012DA0);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012E7C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013018);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013280);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000133F8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013450);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012CD0);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012D4C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012E54);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013CEC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000130FC);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013B24);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014064);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018E3C);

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

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018EE8);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018F68);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00018FC4);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00019048);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014124);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000142B4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025498);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000138D0);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002005C);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013970);

INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00013A48);
#endif
