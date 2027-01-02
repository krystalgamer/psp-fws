/* 1.5x object: dipsw, printf and debug I/O; boundary from the order of its literals in .rodata */
/* compiler[150]: 1.5.1-nocmov */ /* 1.50 has compiler-made ext/ins (-mext) here but branches where 1.51 has movz/movn; the whole 1.50 module
   has 32 ins and no movz/movn */
/* cflags[150,151,152]: -O2 -frename-registers -mext */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000FB84 >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000FB84;
}

s32 sceKernelDipswSet(u32 arg0) {
    return func_0000AAD8(arg0, 1);
}

s32 sceKernelDipswClear(u32 arg0) {
    return func_0000AAD8(arg0, 0);
}

s32 sceKernelDipswCpTime(void) {
    return D_0000FB88;
}

#if FW_VERSION == 152
s32 sceKernelIsToolMode(void) {
    if (__builtin_allegrex_ext(D_0000FB84, 30, 1) == 1 || __builtin_allegrex_ext(D_0000FB84, 28, 1) == 1) {
        return 1;
    }
    return 0;
}

s32 sceKernelIsDevelopmentToolMode(void) {
    return __builtin_allegrex_ext(D_0000FB84, 0x1E, 1);
}
#endif

s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000FB8C = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000FB8C;
}

s32 func_0000AAD8(u32 bit, s32 set) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (bit >= 0x20) {
        return 0x80020001;
    }
    if (k1IsUserMode() && bit != 10) {
        setK1(oldK1);
        return 0x80020001;
    }
    if (set != 0) {
        D_0000FB84 |= 1 << bit;
    } else {
        D_0000FB84 &= ~(1 << bit);
    }
    if (k1IsUserMode()) {
        ret = D_0000FB84 & 0xF0FF04FF;
    } else {
        ret = D_0000FB84;
    }
    setK1(oldK1);
    return ret;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define isdigit(c) ((u8)((c) - '0') < 10)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

static inline s32 isUserAddr(const void *p) {
    return ((u32)p >> 31) ^ 1;
}

/* the formatter behind Kprintf; USER: called for a user program, which may not print kernel strings */
s32 func_0000AB74(s16 *work, const char *fmt_arg, __builtin_va_list ap, s32 user) {
    char numbuf[21];
    s32 count;
    u32 uval = 0;
    unsigned long long uqval = 0;
    s32 base = 10;
    s32 dprec;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 n;
    s32 flags;
    s32 prec;
    char ch;
    char *str;
    const char *fmt;
    SceKernelPutchar putc;

    if (sceKernelDipsw(12) == 0) {
        return 0;
    }
    putc = D_0000FB90;
    work[0] = 1;
    work[1] = 0;
    if (putc == NULL) {
        return 0;
    }
    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(work, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;; fmt++) {
        ch = *fmt;
        if (ch == '\0') {
            putc(work, 0x201);
            return count;
        }
        if (ch != '%') {
            putc(work, ch);
            count++;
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
        case '.':
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                n = 0;
                while (isdigit(*fmt)) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
                if ((s8)*fmt < 0) {
                    break;
                }
            } while (isdigit(*fmt));
            fmt--;
            width = n;
            goto rflag;
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            if (flags & 0x01) {
                flags &= ~0x01;
                flags |= 0x02;
            } else {
                flags |= 0x01;
            }
            goto rflag;
        case 'c':
            str = numbuf;
            numbuf[0] = (char)va_arg(ap, s32);
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            if (flags & 0x02) {
                uqval = va_arg(ap, long long);
                if ((long long)uqval < 0) {
                    uqval = -uqval;
                    sign = '-';
                }
                goto qnumber;
            }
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
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 8;
            } else {
                uval = UARG();
                base = 8;
            }
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = "(null)";
            }
            if (user && k1IsUserMode() && !isUserAddr(str)) {
                return 0x800200D3;
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_000055F0(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = func_00005574(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 10;
            } else {
                uval = UARG();
                base = 10;
            }
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            if (flags & 0x02) {
                uqval = va_arg(ap, unsigned long long);
                base = 16;
                if ((flags & 0x08) && uqval != 0) {
                    flags |= 0x40;
                }
            } else {
                uval = UARG();
                base = 16;
                if ((flags & 0x08) && uval != 0) {
                    flags |= 0x40;
                }
            }
nosign:
            sign = 0;
            if (flags & 0x02)
                goto qnumber;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + sizeof(numbuf);
            if (uval != 0 || dprec != 0) {
                do {
                    *--str = digits[uval % (u32)base];
                    uval /= (u32)base;
                } while (uval != 0);
                digits = "0123456789abcdef";
                if ((flags & 0x08) && base == 8 && *str != '0') {
                    *--str = '0';
                }
            }
            len = (s32)((numbuf + sizeof(numbuf)) - str);
            break;
qnumber:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            str = numbuf + sizeof(numbuf);
            if (uqval != 0 || dprec != 0) {
                do {
                    *--str = digits[uqval % base];
                    uqval /= base;
                } while (uqval != 0);
                digits = "0123456789abcdef";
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
            s32 realsz = len;
            s32 fld;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            if (sign != 0) {
                putc(work, sign);
            }
            if (flags & 0x40) {
                putc(work, '0');
                putc(work, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(work, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(work, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(work, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        continue;
emit_default:
        putc(work, *fmt);
        count++;
    }

done:
    putc(work, 0x201);
    return count;
}

s32 sceKernelPrintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)fmt < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = ((s32 (*)(void *, const char *, __builtin_va_list, s32))g_kprintfHandler)(g_kprintfArg, fmt, ap, 1);
    }
    resumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = ((s32 (*)(void *, const char *, __builtin_va_list, s32))g_kprintfHandler)(g_kprintfArg, fmt, ap, 0);
    }
    resumeIntr(oldIntr);
    return ret;
}

SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000FB90;
}

void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000FB90 = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000F868;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000F868 = arg0;
    return arg0;
}
