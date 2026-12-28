/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.7.1 */
/* cflags[100,150-152]: -O2 */
/* cst[100,150-152]: unmerged */
/* wide printf core, 1.00 only. Its own object, and C: the function only matches with cc1 1.5.1
   (5 words off with cc1plus 1.5.1, 213 with the 1.3.1 compiler of the string functions around it), and it is the
   narrow printf core with 16 bit characters. */
#include "common.h"

typedef __builtin_va_list va_list;
#define va_arg(v, l) __builtin_va_arg(v, l)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

extern const u16 D_0010F118[];      /* L"(null)" */
extern s32 sce_paf_private_look_ctype_table(s32 c);
extern s32 sce_paf_private_wcslen(const u16 *s);
extern u16 *func_000C3384(const u16 *s, u16 c, s32 n);       /* wmemchr */

/* formats into `putc`, which gets 0x20200 first and 0x20201 last; returns the number of characters */
s32 func_000C2AFC(void (*putc)(void *arg, s32 c), void *arg, const u16 *fmt_arg, va_list ap) {
    u16 lower[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f', 0};
    u16 upper[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F', 0};
    u16 numbuf[21];
    s32 count;
    s32 dprec;
    s32 flags;
    s32 len;
    s32 width;
    s32 sign;
    const u16 *digits;
    s32 prec;
    u16 ch;
    u32 base;
    u16 *str;
    u32 uval;
    const u16 *fmt;
    s32 n;

    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    digits = lower;
    putc(arg, 0x20200);
    count = 0;

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            break;
        }
        if (ch != '%') {
            putc(arg, ch);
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
                while (*fmt < 0x80 && (sce_paf_private_look_ctype_table(*fmt) & 4) != 0) {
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
            } while (*fmt < 0x80 && (sce_paf_private_look_ctype_table(*fmt) & 4) != 0);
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
            numbuf[0] = (u16)va_arg(ap, s32);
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
            str = va_arg(ap, u16 *);
            if (str == NULL) {
                str = D_0010F118;
            }
            if (prec >= 0) {
                const u16 *nul = func_000C3384(str, 0, prec);
                if (nul != NULL) {
                    len = nul - str;
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = sce_paf_private_wcslen(str);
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
            digits = upper;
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
            if (dprec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + 21;
            if (uval != 0 || dprec != 0) {
                do {
                    *--str = digits[uval % base];
                    uval /= base;
                } while (uval != 0);
                digits = lower;
                if ((flags & 0x08) && base == 8 && *str != '0') {
                    *--str = '0';
                }
            }
            len = numbuf + 21 - str;
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 fld;
            s32 realsz = len;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(arg, ' ');
                }
            }
            if (sign != 0) {
                putc(arg, sign);
            }
            if (flags & 0x40) {
                putc(arg, '0');
                putc(arg, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(arg, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(arg, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(arg, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(arg, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        fmt++;
        continue;
emit_default:
        putc(arg, *fmt);
        count++;
        fmt++;
    }

done:
    putc(arg, 0x20201);
    return count;
}
