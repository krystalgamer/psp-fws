/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags[100,150-152]: -O2 */
/* cst[100,150-152]: unmerged */
/* printf core, 1.00 only. Its own object, and C: the function only matches with cc1 1.5.1
   (72 words off with cc1plus 1.5.1, 326 with the 1.3.1 compiler of the string functions around it), and it is the
   prnt of the kernel's sysclib. */
#include "common.h"

typedef __builtin_va_list va_list;
#define va_arg(v, l) __builtin_va_arg(v, l)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

extern s32 sce_paf_private_look_ctype_table(s32 c);
extern u32 sce_paf_private_strlen(const char *s);
extern void *func_000EFE8C(const void *s, s32 c, u32 n);         /* memchr */

/* formats into `putc`, which gets 0x200 first and 0x201 last; returns the number of characters */
s32 func_000C2150(void (*putc)(void *arg, s32 c), void *arg, const char *fmt_arg, va_list ap) {
    static const char lower[] = "0123456789abcdef";
    static const char upper[] = "0123456789ABCDEF";
    char numbuf[31];
    s32 count;
    s32 dprec;
    s32 flags;
    s32 fprec;
    s32 len;
    s32 width;
    s32 sign;
    s32 isfloat;
    const char *digits;
    s32 prec;
    char ch;
    u32 base;
    char *str;
    u32 uval;
    float fval;
    const char *fmt;
    s32 n;

    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(arg, 0x200);
    digits = lower;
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
        dprec = 0;
        fprec = 0;
        width = 0;
        prec = -1;
        sign = 0;
        isfloat = 0;
        fval = 0.0f;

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
                while ((s8)*fmt >= 0 && (sce_paf_private_look_ctype_table((s8)*fmt) & 4) != 0) {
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
            } while ((s8)*fmt >= 0 && (sce_paf_private_look_ctype_table((s8)*fmt) & 4) != 0);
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
            isfloat = 0;
            fval = 0.0f;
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
        case 'e':
        case 'f':
        case 'g':
            fval = (float)va_arg(ap, double);
            if (fval < 0.0f) {
                fval = -fval;
                sign = '-';
            }
            if (fval > 2147483647) {
                uval = 0x7FFFFFFF;
                fval = 0.0f;
            } else {
                uval = (u32)fval;
                fval -= (float)uval;
            }
            base = 10;
            isfloat = 1;
            if (prec < 0) {
                prec = 6;
            }
            goto number;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            uval = UARG();
            base = 8;
            isfloat = 0;
            fval = 0.0f;
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            isfloat = 0;
            fval = 0.0f;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = "(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_000EFE8C(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = sce_paf_private_strlen(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            uval = UARG();
            base = 10;
            fval = 0.0f;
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
            if (isfloat) {
                dprec = 1;
                fprec = prec;
            }
            if (dprec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + sizeof(numbuf);
            if (isfloat) {
                if (prec == 0) {
                    if (flags & 0x08) {
                        *--str = '.';
                    }
                } else {
                    char *start = numbuf - fprec;
                    start[30] = '.';
                    str = start + 31;
                    for (n = 0; n < fprec; n++) {
                        s32 c;
                        fval *= 10.0f;
                        if (fval > 2147484000.0) {
                            c = '0';
                        } else {
                            c = (char)((s32)fval % 10 + '0');
                        }
                        if (sce_paf_private_look_ctype_table(c) & 4) {
                            *str = c;
                        } else {
                            *str = '0';
                        }
                        str++;
                        if (n > 10) {
                            break;
                        }
                    }
                    str = start + 30;
                    fprec -= n;
                }
            }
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
            len = (s32)((numbuf + sizeof(numbuf)) - str);
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 fld;
            s32 realsz = len + fprec;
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
            while (--fprec >= 0) {
                putc(arg, '0');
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
    putc(arg, 0x201);
    return count;
}
