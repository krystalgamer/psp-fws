/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150,151,152]: -O2 -frename-registers -fno-builtin-strlen */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libparse_uri_decls.h"
#include "libparse_uri_hand.h"

#if FW_VERSION < 201
void func_000021F4(char *buf, const char *fmt, ...)
{
    __builtin_va_list ap;
    char *p = buf;

    __builtin_va_start(ap, fmt);
    func_00002240(func_00002984, &p, fmt, ap);
    __builtin_va_end(ap);
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri_sprintf", func_000021F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002D14);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002BF4);
#endif

#if FW_VERSION < 201
#define va_arg(v, l) __builtin_va_arg(v, l)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 func_00002240(void (*putc)(char **pp, s32 c), char **pp, const char *fmt_arg, __builtin_va_list ap) {
    char numbuf[21];
    s32 count;
    s32 dprec;
    s32 flags;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 prec;
    char ch;
    u32 base;
    char *str;
    u32 uval;
    const char *fmt;

    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(pp, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            break;
        }
        if (ch != '%') {
            putc(pp, ch);
            count++;
            fmt++;
            continue;
        }

        flags = 0;
        prec = -1;
        dprec = 0;
        width = 0;
        sign = 0;

rflag:
        switch (*++fmt) {
        case ' ':
            if (sign == 0) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= 0x08;
            goto rflag;
        case '*':
            width = va_arg(ap, s32);
            if (width >= 0) {
                goto rflag;
            }
            width = -width;
            /* fallthrough */
        case '-':
            flags |= 0x10;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.': {
            s32 n = 0;
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                while ((s8)*fmt >= 0 && (func_00001B84((s8)*fmt) & 4) != 0) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        }
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9': {
            s32 n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
            } while ((s8)*fmt >= 0 && (func_00001B84((s8)*fmt) & 4) != 0);
            fmt--;
            width = n;
            goto rflag;
        }
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            flags |= 0x01;
            goto rflag;
        case 'c':
            numbuf[0] = (char)va_arg(ap, s32);
            str = numbuf;
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            uval = (u32)SARG();
            if ((s32)uval < 0) {
                uval = -uval;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & 0x01) {
                *va_arg(ap, s32 *) = count;
            } else if (flags & 0x04) {
                *va_arg(ap, s16 *) = (s16)count;
            } else {
                *va_arg(ap, s32 *) = count;
            }
            fmt++;
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            uval = UARG();
            base = 8;
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = (char *)"(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)memchr(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = strlen(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            uval = UARG();
            base = 10;
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            uval = UARG();
            base = 16;
            if ((flags & 0x08) && uval != 0) {
                flags |= 0x40;
            }
nosign:
            sign = 0;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            {
                str = numbuf + sizeof(numbuf);
                if (uval != 0 || dprec != 0) {
                    do {
                        *--str = digits[uval % base];
                        uval /= base;
                    } while (uval != 0);
                    digits = "0123456789abcdef";
                    if ((flags & 0x08) && base == 8 && *str != '0') {
                        *--str = '0';
                    }
                }
                len = (s32)((numbuf + sizeof(numbuf)) - str);
            }
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 realsz = len;
            s32 fld;
            s32 n;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(pp, ' ');
                }
            }
            if (sign != 0) {
                putc(pp, sign);
            }
            if (flags & 0x40) {
                putc(pp, '0');
                putc(pp, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(pp, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(pp, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(pp, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(pp, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        fmt++;
        continue;
emit_default:
        putc(pp, *fmt);
        count++;
        fmt++;
    }

done:
    putc(pp, 0x201);
    return count;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri_sprintf", func_00002240);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_000025AC(char *buf, const char *fmt, __builtin_va_list ap)
{
    char *p = buf;

    func_00002240(func_00002984, &p, fmt, ap);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri_sprintf", func_000025AC);
#endif

#if FW_VERSION < 151
void func_00002590(char *buf, const char *fmt, __builtin_va_list ap)
{
    char *p = buf;

    func_00002240(func_00002984, &p, fmt, ap);
}
#endif

void func_00002984(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002C20);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002C30);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002C28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002CC8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libparse_uri_sprintf", D_00002D48);
#endif
