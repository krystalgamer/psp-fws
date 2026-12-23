/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00012048);
#endif

s32 func_00018A08(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_00018B60(buf, D_0001FDAC, (char *) b);
}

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
