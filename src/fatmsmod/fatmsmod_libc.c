/* cflags[151,152]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

s32 func_000075CC(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0xe;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002435C);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_000243DC);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002445C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0001656C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002455C);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_000245DC);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002465C);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_000246DC);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002475C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_000165EC);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0001666C);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_000166EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_0002495C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007600);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION == 150
extern s32 D_0001BC44;
#define FATMS_TOUPPER_BYPASS D_0001BC44
#elif FW_VERSION == 151
extern s32 D_0001BA84;
#define FATMS_TOUPPER_BYPASS D_0001BA84
#elif FW_VERSION == 152
extern s32 D_0001BAC4;
#define FATMS_TOUPPER_BYPASS D_0001BAC4
#endif
extern const u8 D_0001656C[];
extern const u8 D_000165EC[];
extern const u8 D_0001666C[];
extern const u8 D_000166EC[];

s32 func_00004BBC(s32 c) {
    if (FATMS_TOUPPER_BYPASS != 0) {
        return c;
    }
    if ((u32)(c - 'a') < 26U) {
        return c - 0x20;
    }
    c &= 0xFF;
    if (c >= 0x80) {
        const u8 *tbl;
        switch (D_0001B128) {
        case 5:
            tbl = D_0001656C;
            break;
        case 0:
        case 1:
        default:
            return c;
        case 2:
            tbl = D_000166EC;
            break;
        case 3:
            tbl = D_0001666C;
            break;
        case 4:
            tbl = D_000165EC;
            break;
        }
        return tbl[c - 0x80];
    }
    return c;
}
#undef FATMS_TOUPPER_BYPASS
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00004BBC);
#endif

#if FW_VERSION < 150
s32 func_00004BBC(s32 arg0) {
    s32 var_v1;

    var_v1 = arg0 - 0x20;
    if ((u32) (arg0 - 0x61) >= 0x1AU) {
        var_v1 = arg0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024518);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024598);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024618);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024698);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024718);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024798);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024818);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024898);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024918);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024998);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024A18);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024A98);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024B18);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_0000760C);
#endif

void *func_00007718(void *dst0, const void *src0, u32 length) {
    char *dst = dst0;
    const char *src = src0;
    volatile u32 t;

    if (length == 0 || dst == src) {
        goto done;
    }
    if ((u32)dst < (u32)src) {
        t = (u32)src;
        if ((t | (u32)dst) & 3) {
            if (((t ^ (u32)dst) & 3) || length < 4) {
                t = length;
            } else {
                t = 4 - (t & 3);
            }
            length -= t;
            do {
                *dst++ = *src++;
            } while (--t);
        }
        t = length / 4;
        if (t) {
            do {
                *(long *)dst = *(long *)src;
                src += 4;
                dst += 4;
            } while (--t);
        }
        t = length & 3;
        if (t) {
            do {
                *dst++ = *src++;
            } while (--t);
        }
    } else {
        src += length;
        dst += length;
        t = (u32)src;
        if ((t | (u32)dst) & 3) {
            if (((t ^ (u32)dst) & 3) || length <= 4) {
                t = length;
            } else {
                t &= 3;
            }
            length -= t;
            do {
                *--dst = *--src;
            } while (--t);
        }
        t = length / 4;
        if (t) {
            do {
                src -= 4;
                dst -= 4;
                *(long *)dst = *(long *)src;
            } while (--t);
        }
        t = length & 3;
        if (t) {
            do {
                *--dst = *--src;
            } while (--t);
        }
    }
done:
    return dst0;
}

void *func_0000793C(void *s, s32 c, u32 n) {
    u8 *p = s;
    while (n-- > 0) {
        *p++ = c;
    }
    return s;
}

s32 func_00007968(const void *s1, const void *s2, u32 n) {
    const u8 *a = s1;
    const u8 *b = s2;
    while (n != 0) {
        n--;
        if (*a++ != *b++) {
            return a[-1] - b[-1];
        }
    }
    return 0;
}

#if FW_VERSION < 282
s32 func_00004E68(s8 *arg0) {
    s8 *var_v1;

    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    return var_v1 - arg0;
}
#else
s32 func_000079A8(s8 *arg0) {
    s8 *var_v1;

    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    return var_v1 - arg0;
}
#endif

char *func_000079CC(char *dst, const char *src) {
    char *ret = dst;
    while ((*dst = *src) != 0) {
        src++;
        dst++;
    }
    return ret;
}

char *func_000079F8(const char *s, s32 c) {
    do {
        if (*s == (char)c) {
            return (char *)s;
        }
    } while (*s++ != 0);
    return NULL;
}

char *func_00007A20(char *dst, const char *src) {
    char *d = dst;
    while (*d != 0) {
        d++;
    }
    for (;; src++) {
        *d++ = *src;
        if (*src == 0) break;
    }
    return dst;
}

s32 func_00007A5C(const char *s1, const char *s2) {
    while (*s1 == *s2++) {
        if (*s1++ == 0) {
            return 0;
        }
    }
    return *(u8 *)s1 - *(u8 *)(s2 - 1);
}

char *func_00007AB4(char *dst, const char *src, u32 n) {
    char *d = dst;
    while (n != 0) {
        if (*src == 0) {
            *d = 0;
        } else {
            *d = *src++;
        }
        n--;
        d++;
    }
    return dst;
}

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007AEC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007AE0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007684);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000076CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007878);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007718_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007760);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000077A8);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000077F4);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007838);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007880);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000078D4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000078F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007920);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007974);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007B2C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000079CC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007A48);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007A9C);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007B30);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007DD4);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007E68);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007F2C);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007FB0);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008034);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000080C8);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000081DC);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000082F0);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008384);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008418);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_0000849C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008560);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000085E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00008708(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 = (var_a0 - 0x20) & 0xFFFF;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_0000872C);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008750);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008778);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000087C0);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008808);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008870);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000088A0);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_000088D0);

s32 func_000088F8(s32 arg0) {
    return arg0 & 0xFF;
}

s8 func_00008900(s8 arg0) {
    return arg0;
}

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008908);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008AC8);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024A24);

INCLUDE_RODATA("nonmatchings/fatmsmod_libc", D_00024BF0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007CCC);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007D50);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00007E8C);

INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_0000846C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008CF8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod_libc", func_00008B98);
#endif
