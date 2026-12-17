/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers -fno-thread-jumps */
#include "common.h"
#include "libhttp_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0000C114(s32 s_arg, s32 end_arg, s32 base) {
    const char *s = (const char *)s_arg;
    char **endptr = (char **)end_arg;
    s32 sign = 1;
    s32 val = 0;

    if (s == NULL)
        return 0;
    while (func_0000BB00(*s) & 8)
        s++;
    while (*s == '-') {
        sign = -sign;
        s++;
    }
    if (base < 2 || base > 36)
        base = 0;
    if (*s == '0') {
        s++;
        switch (*s) {
        case 'X':
        case 'x':
            if (base == 0 || base == 16) {
                base = 16;
                s++;
            }
            break;
        case 'B':
        case 'b':
            if (base == 0 || base == 2) {
                base = 2;
                s++;
            }
            break;
        default:
            if (base == 0 || base == 8)
                base = 8;
            break;
        }
    } else if (func_0000BAA8(*s) == 'O') {
        base = 8;
        s++;
    }
    if (base == 0)
        base = 10;
    {
        u32 d;
        while ((d = func_0000C2F0(*s++)) <= (u32)base) {
            if (val > 0x7FFFFFFF / base) {
            }
            val = val * base + d;
        }
    }
    if (endptr == NULL)
        goto done;
    *endptr = (char *)(s - 1);
done:
    return val * sign;
}
#else
INCLUDE_ASM("nonmatchings/libhttp_strtol", func_0000C114);
#endif

int func_0000C2F0(int c) {
    char ch = c;
    int ret;

    if (func_0000BB00(ch) & 4) {
        ret = ch - '0';
    } else {
        if (func_0000BB00(ch) & 3) {
            ret = func_0000BAD4(ch) - 0x57;
        } else {
            ret = 9999999;
        }
    }
    return ret;
}

s32 func_00015A10(const char *s) {
    return func_0000C114((s32)s, 0, 0xA);
}
#endif
