/* cflags: -O2 */
#include "common.h"
#include "k1.h"
#include "sysmem_uart4_decls.h"

SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000B3EC;
}

void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000B3EC = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

void *func_000070E0(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

s32 func_00007118(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define isdigit(c) ((u8)((c) - '0') < 10)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 func_00007448(s16 *work, const char *fmt_arg, __builtin_va_list ap) {
    char numbuf[21];
    s32 n;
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
    SceKernelPutchar putc;

    if (sceKernelDipsw(12) == 0) {
        return 0;
    }
    putc = D_0000B3EC;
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

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            putc(work, 0x201);
            return count;
        }
        if (ch != '%') {
            putc(work, ch);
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
                str = "(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_000070E0(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = func_00007118(str);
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
        fmt++;
        continue;
emit_default:
        putc(work, *fmt);
        count++;
        fmt++;
    }

done:
    putc(work, 0x201);
    return count;
}

#undef va_arg
#undef isdigit

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = g_kprintfHandler(g_kprintfArg, fmt, ap);
    }
    resumeIntr(oldIntr);
    return ret;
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
    return D_0000B0D8;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000B0D8 = arg0;
    return arg0;
}

void sceKernelRegisterAssertHandler(s32 arg0) {
    g_assertHandler = (SceKernelAssertHandler)arg0;
}

void sceKernelAssert(s32 test, s32 lvl) {
    u32 dipLvl = ((u32)sceKernelDipswAll() & 0x300) >> 8;
    if (test != 0) {
        return;
    }
    if ((u32)lvl < dipLvl) {
        if (g_assertHandler != NULL) {
            g_assertHandler(0);
            return;
        }
        Kprintf("There is no assert handler, stop\n");
        for (;;) {
        }
    }
    Kprintf("assertion ignore (level %d >= %d)\n", lvl, dipLvl);
}

s32 func_00007D34(s32 arg0, s32 arg1) {
    /* DIP switches 8-15 are always on in this build */
    arg0 |= 0xFF00;
    D_0000B400 = arg1;
    D_0000B3FC = arg0;
    return 0;
}

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000B3FC >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000B3FC;
}

s32 sceKernelDipswSet(u32 arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80020001;
    if (arg0 < 0x20U) {
        temp_v0 = D_0000B3FC | (1 << arg0);
        D_0000B3FC = temp_v0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

s32 sceKernelDipswCpTime(void) {
    return D_0000B400;
}

s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000B404 = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000B404;
}
