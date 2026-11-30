/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -frename-registers -mext */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "mpeg_vsh_decls.h"

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008B10);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008C5C);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008DA8);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008E98);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008F78);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008FD4);

void func_00008FF0(void) {
}

s32 func_00008FF8(struct Unk_func_00008FF8_0 *arg0) {
    return arg0->unkC == 0;
}

s32 func_00009004(struct Unk_func_00009004_0 *arg0) {
    return arg0->unkC == arg0->unk0;
}

s32 func_00009018(struct Unk_func_00009018_0 *arg0) {
    return arg0->unkC;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009020);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009074);

s32 func_000090DC(struct Unk_func_000090DC_0 *arg0) {
    return arg0->unk0 - arg0->unkC;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000090EC);

u8 *func_00009134(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

void *func_00009168(void *s, int c, int n) {
    unsigned char *p;
    unsigned char ch;

    if (s != NULL) {
        ch = c;
        p = s;
        while (n > 0) {
            n--;
            *p++ = ch;
        }
    }
    return s;
}

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007358);
#endif

#if FW_VERSION < 152
int func_00006728(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_00006768(const void *src, void *dst, s32 n) {
    func_00006614(dst, src, n);
}
#endif

#if FW_VERSION < 271
void func_0000678C(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000067B4);

char *func_00006854(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006884);
#endif

#if FW_VERSION < 271
char *func_00006A48(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}

int func_00006A90(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006AC4);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006B2C);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006D04);

char *func_00006D5C(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006DA4);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006E74);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006F48);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000072D8);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000072F8);
#endif

#if FW_VERSION < 152
s32 func_0000732C(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (arg0 < 0) {
        var_v0 = -var_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_0000732C(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007340);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_0000736C);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007398);

M2C_UNK *func_000073AC(void) {
    return &D_00007C61;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009194);

s32 func_00009214(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009224);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000091BC);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_0000744C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000092B8);
#endif

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009504);

s32 func_00009530(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 1) + (M2C_FIELD(arg0, u8 *, 0) << 8)) & 0xFFFF;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009548);

INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009568);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00008C60);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009594);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009BC8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00007C04);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009C64);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009ACC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 271)
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00007B08);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009BD8);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009C58);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009380);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009BA4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CAC);

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CB0);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CB8);

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00008880);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00007BC4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CBC);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CC4);
