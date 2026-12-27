/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 152
s32 func_00015068(const char *path) {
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
INCLUDE_ASM("nonmatchings/savedata_plugin_015068", func_00015068);
#endif

#if FW_VERSION < 201
s32 func_000131E0(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (((SuStat *)stat)->size == size) {
        return 1;
    }
    return -1;
}

extern const char *D_00021C38;

extern "C" s32 func_00013234(void *arg0, const char *arg1, void *arg2) {
    char *p = 0;
    s32 n = 0;
    if (__builtin_expect(func_00014FB0(arg0, D_00021C38, (void **)&p, &n) != 0, 0) || p == 0) {
        return 0x80083007;
    }
    for (s32 i = 0; i < 99; i++) {
        if (p[i * 32] == arg1[0] && sce_paf_private_strcmp((const char *)&p[i * 32], (const char *)arg1) == 0) {
            sce_paf_private_memcpy(arg2, &p[i * 32], 32);
            return 0;
        }
    }
    return 0x8008300C;
}
#endif

#if FW_VERSION == 100
s32 func_00015094(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000151EC(buf, D_000213EC, b);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_015068", func_00015094);
#endif

#if FW_VERSION < 201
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

void func_00013530(const char *arg0, s32 *arg1) {
    func_0001445C(arg0, (const char *) &D_000213EC, arg1);
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_015068", D_00021ADC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_015068", D_00022180);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_015068", D_00022A4C_v150);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_015068", D_00022A3C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_015068", D_000213EC);
#endif
