/* cflags[100,102,103]: -O2 -mno-split-addresses */
/* cflags[150,152]: -O2 -frename-registers -mno-split-addresses */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "sysclib_decls.h"

typedef __builtin_va_list va_list;
#if FW_VERSION < 150
#define va_arg(v, l) __builtin_va_arg(v, l)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 prnt(void (*putc)(char **pp, s32 c), char **pp, const char *fmt_arg, va_list ap) {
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
                while ((s8)*fmt >= 0 && (look_ctype_table((s8)*fmt) & 4) != 0) {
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
            } while ((s8)*fmt >= 0 && (look_ctype_table((s8)*fmt) & 4) != 0);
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
#undef va_arg
#undef UARG
#undef SARG
#else
INCLUDE_ASM("nonmatchings/sysclib", prnt);
#endif

static inline s32 look_ctype_inline(s32 c) {
    __asm__(""); /* keeps gcc from marking ctype functions pure across merged TUs */
    return D_000022C1[c];
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysclib", toupper);
#else
s32 toupper(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
#if FW_VERSION >= 150
    if (look_ctype_inline(arg0) & 2) {
#else
    if (look_ctype_table(arg0) & 2) {
#endif
        var_v0 = (arg0 & 0xFF) - 0x20;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysclib", tolower);
#else
s32 tolower(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
#if FW_VERSION >= 150
    if (look_ctype_inline(arg0) & 1) {
#else
    if (look_ctype_table(arg0) & 1) {
#endif
        var_v0 = (arg0 & 0xFF) + 0x20;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysclib", look_ctype_table);

INCLUDE_ASM("nonmatchings/sysclib", get_ctype_table);
#else
int look_ctype_table(int c) {
    return look_ctype_inline(c);
}

M2C_UNK *get_ctype_table(void) {
    return &D_000022C1;
}
#endif

#if FW_VERSION >= 150
char *strtok_r(char *s, const char *delim, char **last)
{
    const char *d;
    char *tok;
    char c;
    s32 found;

    if (s == NULL && (s = *last) == NULL)
        return NULL;
    while ((c = *s++) != 0) {
        found = 0;
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                found = 1;
                break;
            }
        }
        if (!found)
            break;
    }
    if (c == 0) {
        *last = NULL;
        return NULL;
    }
    tok = s - 1;
    while ((c = *s++) != 0) {
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                s[-1] = 0;
                *last = s;
                return tok;
            }
        }
    }
    *last = NULL;
    return tok;
}

#if FW_VERSION < 201
static inline int digit_val_150(int c) {
    char ch = c;
    int ret;

    if (look_ctype_table(ch) & 4) {
        ret = ch - '0';
    } else {
        if (look_ctype_table(ch) & 3) {
            ret = tolower(ch) - 0x57;
        } else {
            ret = 9999999;
        }
    }
    return ret;
}

s32 strtol(const char *s, char **end, s32 base)
{
    s32 ret = 0;
    s32 sign = 1;
    s32 d;
    s32 dead;

    if (s == NULL)
        return 0;
    while (look_ctype_table(*s) & 8)
        s++;
    while (*s == '-') {
        s++;
        sign = -sign;
    }
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (*s == '0') {
        s++;
        switch (*s) {
        case 'X':
        case 'x':
            if (base == 0 || base == 16) {
                s++;
                base = 16;
            }
            break;
        case 'B':
        case 'b':
            if (base == 0 || base == 2) {
                s++;
                base = 2;
            }
            break;
        default:
            if (base == 0 || base == 8)
                base = 8;
            break;
        }
    } else if (toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    if (base == 0)
        base = 10;
    while ((d = digit_val_150(*s++)) <= base) {
        dead = ret / base; /* unused: leaves only the divide-by-zero trap */
        ret *= base;
        ret += d;
    }
    if (end != NULL)
        *end = (char *)(s - 1);
    return ret * sign;
}

unsigned long strtoul(const char *s, char **end, int base)
{
    unsigned long ret = 0;
    int d;

    if (s == NULL)
        return 0;
    while (look_ctype_table(*s) & 8)
        s++;
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (base == 0)
        base = 10;
    if (*s == '0') {
        s++;
        switch (*s) {
        case 'X':
        case 'x':
            s++;
            base = 16;
            break;
        case 'B':
        case 'b':
            s++;
            base = 2;
            break;
        }
    } else if (toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((d = digit_val_150(*s++)) < (u32)base) {
        ret *= base;
        ret += d;
    }
    if (end != NULL)
        *end = (char *)(s - 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/sysclib", strtol);

INCLUDE_ASM("nonmatchings/sysclib", strtoul);
#endif
#else
int func_000007A8(int c) {
    char ch = c;
    int ret;

    if (look_ctype_table(ch) & 4) {
        ret = ch - '0';
    } else {
        if (look_ctype_table(ch) & 3) {
            ret = tolower(ch) - 0x57;
        } else {
            ret = 9999999;
        }
    }
    return ret;
}
#endif

char *strcat(char *dst, const char *src) {
    char *d = dst;
    char *ret;

    if (dst == NULL || src == NULL) {
        ret = NULL;
    } else if (dst + strlen(dst) != src + strlen(src)) {
        while (*d++ != '\0')
            ;
        d--;
        while ((*d++ = *src++) != '\0')
            ;
        ret = dst;
    } else {
        ret = NULL;
    }
    return ret;
}

u32 strcspn(const char *s, const char *set) {
    const char *p = s;
    const char *q;

    for (; *p != '\0'; p++) {
        for (q = set; *q != '\0'; q++) {
            if (*q == *p)
                break;
        }
        if (*q != '\0')
            break;
    }
    return p - s;
}

char *index(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}

char *rindex(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

u32 strnlen(const char *s, u32 max) {
    u32 i = 0;

    if (s == NULL)
        return 0;
    for (; *s++ != '\0' && i < max; i++)
        ;
    return i;
}

char *strpbrk(const char *s, const char *accept) {
    const char *a;
    s32 again;

    while (*s != '\0') {
        again = 0; /* loop form needed for the scheduling */
        do {
            for (a = accept; *a != '\0'; a++) {
                if (*a == *s) {
                    return (char *)s;
                }
            }
            s++;
        } while (again);
    }
    return NULL;
}

u32 strspn(const char *s, const char *set) {
    const char *p = s;
    const char *q;

    for (; *p != '\0'; p++) {
        for (q = set; *q != '\0'; q++) {
            if (*q == *p)
                break;
        }
        if (*q == '\0')
            break;
    }
    return p - s;
}

char *strstr(const char *s1, const char *s2)
{
    const char *p;
    const char *q;
    char *ret;
    char c;
    const char *tq; /* permuter: ret/tq temps fix the q/c register order */

    if (*s2 == 0)
        return (char *)s1;
    while (*s1 != 0) {
        p = s1;
        q = s2;
        for (;;) {
            ret = (char *)s1;
            tq = q++;
            c = *tq;
            if (c == 0)
                return ret;
            if (*p == 0)
                return NULL;
            if (*p++ != c)
                break;
        }
        s1++;
    }
    return NULL;
}

#if FW_VERSION < 201
extern char *D_00002350;
char *strtok_r(char *s, const char *delim, char **last);

char *strtok(char *s, const char *delim) {
    return strtok_r(s, delim, &D_00002350);
}
#else
INCLUDE_ASM("nonmatchings/sysclib", strtok);
#endif

#if FW_VERSION < 150
char *strtok_r(char *s, const char *delim, char **last)
{
    const char *d;
    char *tok;
    char c;
    s32 found;

    if (s == NULL && (s = *last) == NULL)
        return NULL;
    while ((c = *s++) != 0) {
        found = 0;
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                found = 1;
                break;
            }
        }
        if (!found)
            break;
    }
    if (c == 0) {
        *last = NULL;
        return NULL;
    }
    tok = s - 1;
    while ((c = *s++) != 0) {
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                s[-1] = 0;
                *last = s;
                return tok;
            }
        }
    }
    *last = NULL;
    return tok;
}

s32 strtol(const char *s, char **end, s32 base)
{
    s32 ret = 0;
    s32 sign = 1;
    s32 d;
    s32 dead;

    if (s == NULL)
        return 0;
    while (look_ctype_table(*s) & 8)
        s++;
    while (*s == '-') {
        s++;
        sign = -sign;
    }
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (*s == '0') {
        s++;
        switch (*s) {
        case 'X':
        case 'x':
            if (base == 0 || base == 16) {
                s++;
                base = 16;
            }
            break;
        case 'B':
        case 'b':
            if (base == 0 || base == 2) {
                s++;
                base = 2;
            }
            break;
        default:
            if (base == 0 || base == 8)
                base = 8;
            break;
        }
    } else if (toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    if (base == 0)
        base = 10;
    while ((d = func_000007A8(*s++)) <= base) {
        dead = ret / base; /* unused: leaves only the divide-by-zero trap */
        ret *= base;
        ret += d;
    }
    s--;
    if (end != NULL)
        *end = (char *)s;
    return ret * sign;
}
#endif

s32 strtol(const char *s, char **end, s32 base);

char *atob(char *s, s32 *out) {
    char *end;

    *out = strtol(s, &end, 10);
    return end;
}

#if FW_VERSION < 150
unsigned long strtoul(const char *s, char **end, int base)
{
    unsigned long ret = 0;
    int d;

    if (s == NULL)
        return 0;
    while (look_ctype_table(*s) & 8)
        s++;
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (base == 0)
        base = 10;
    if (*s == '0') {
        s++;
        switch (*s) {
        case 'X':
        case 'x':
            s++;
            base = 16;
            break;
        case 'B':
        case 'b':
            s++;
            base = 2;
            break;
        }
    } else if (toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((d = func_000007A8(*s++)) < (u32)base) {
        ret *= base;
        ret += d;
    }
    s--;
    if (end != NULL)
        *end = (char *)s;
    return ret;
}
#endif

void bcmp(s32 arg0, s32 arg1, s32 arg2) {
    memcmp(arg0, arg1, arg2);
}

void bcopy(const void *src, void *dst, s32 n) {
    memmove(dst, src, n);
}

void bzero(void *p, u32 n) {
    memset(p, 0, n);
}

char *strchr(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}

s32 strcmp(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

#if FW_VERSION < 150
u8 *strcpy(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg0;
    var_v0 = NULL;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_v0;
            var_a2 += 1;
        } while (temp_v0 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#else
u8 *strcpy(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

char *strncpy(char *dst, const char *src, s32 n) {
    char *d = dst;
    s32 i;

    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == '\0') {
            for (i++; i < n; i++)
                *d++ = '\0';
            return dst;
        }
    }
    return dst;
}

s32 strlen(const char *s) {
    s32 n = 0;

    if (s == NULL)
        return 0;
    while (*s++ != '\0')
        n++;
    return n;
}

char *strrchr(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

/* the body is an inlined helper: its return value pseudo lands in v1 */
static inline char *strncat_inl(char *s1, const char *s2, int n)
{
    char *p;

    p = s1;
    if (s1 == NULL || s2 == NULL)
        return NULL;
    while (*p++)
        ;
    p--;
    while ((*p++ = *s2++) != 0) {
        if (--n < 0) {
            p[-1] = 0;
            break;
        }
    }
    return s1;
}

char *strncat(char *s1, const char *s2, int n)
{
    return strncat_inl(s1, s2, n);
}


s32 strncmp(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

void *memchr(const void *s, s32 c, s32 n) {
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

s32 memcmp(const void *a, const void *b, s32 n) {
    const u8 *p = a;
    const u8 *q = b;

    for (; n > 0; n--) {
        if (*p != *q)
            return (*p < *q) ? -1 : 1;
        p++;
        q++;
    }
    return 0;
}

void *func_00001DC0(void *dst, const void *src, s32 n);

void *memcpy(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;
    s32 i;

    if (dst == NULL) {
        return NULL;
    }
    if ((((u32)dst | (u32)src | n) & 3) == 0) {
        return func_00001DC0(dst, src, n);
    }
    d = dst;
    s = src;
    for (i = n; i > 0; i--) {
        *d++ = *s++;
    }
    return dst;
}

void *wmemset(void *dst, u32 c, u32 n);

void *memset(void *dst, s32 c, s32 n) {
    u8 *d;
    s32 i;
    u8 ch;

    if (dst != NULL) {
        if (c == 0 && (((u32)dst | n) & 3) == 0) {
            return wmemset(dst, c, n);
        }
        i = n;
        ch = c;
        d = dst;
        for (; i > 0; i--) {
            *d++ = ch;
        }
    }
    return dst;
}

void *memmove(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;

    if (dst == NULL)
        return NULL;
    if ((u32)dst >= (u32)src) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        for (; n > 0; n--)
            *d++ = *s++;
    }
    return dst;
}

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/sysclib", D_00001EE8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysclib", D_00001ED0);
#endif

#if FW_VERSION < 150
char *pseudo_fcvt(char *buf, s32 len, float val) {
    u8 digits[128];
    u8 expbuf[128];
    char *p = buf;
    u8 *q;
    s32 exp = 0;
    union {
        float f;
        u32 u;
    } u;

    if (len == 0)
        return p;
    if (val != val)
        return strncpy(buf, "NaN", len);
    if (val < 0.0f) {
        *p++ = '-';
        len--;
        if (len == 0)
            return p;
        val = -val;
    }
    u.f = val;
    if ((u.u & 0x7FFFFFFF) == 0x7F800000)
        return strncpy(p, "INF", len);
    if (val < 10000000.0f) {
        while (val < 10000000.0f) {
            val *= 10.0f;
            exp--;
        }
    } else if (val > 100000000.0f) {
        while (val > 100000000.0f) {
            val *= 0.1f;
            exp++;
        }
    }
    u.f = val;
    sprintf((char *)digits, "%d", ((u.u & 0x7FFFFF) | 0x800000) << ((u.u >> 23) + 10));
    sprintf((char *)expbuf, "e%d", exp + 8);
    q = digits;
    *p++ = *q++;
    len--;
    if (len == 0)
        return buf;
    *p++ = '.';
    do {
        if (--len == 0)
            break;
    } while ((*p++ = *q++) != 0);
    if (--len != 0) {
        p--;
        q = expbuf;
        do {
            if (--len == 0)
                break;
        } while ((*p++ = *q++) != 0);
    }
    return buf;
}
#elif FW_VERSION < 201
/* The double member is never used here; it is inferred from the code, which
   keeps the bits of the value in a pseudo of their own (a 64-bit union). */
char *pseudo_fcvt(char *buf, s32 len, float val) {
    u8 digits[128];
    u8 expbuf[128];
    char *p = buf;
    u8 *q;
    s32 exp = 0;
    u32 mant;
    union {
        float f;
        double d;
        u32 u;
    } u;

    if (len == 0)
        return p;
    if (val == val) {
        if (val < 0.0f) {
            *p++ = '-';
            len--;
            if (len == 0)
                return p;
            val = -val;
        }
        u.f = val;
        if (__builtin_allegrex_ext(u.u, 0, 31) != 0x7F800000) {
            if (val < 10000000.0f) {
                while (val < 10000000.0f) {
                    val *= 10.0f;
                    exp--;
                }
            } else if (val > 100000000.0f) {
                while (val > 100000000.0f) {
                    val *= 0.1f;
                    exp++;
                }
            }
            u.f = val;
            mant = __builtin_allegrex_ext(u.u, 0, 23) | 0x800000;
            sprintf((char *)digits, "%d", mant << (__builtin_allegrex_ext(u.u, 23, 8) - 150));
            sprintf((char *)expbuf, "e%d", exp + 8);
            q = digits;
            *p++ = *q++;
            len--;
            if (len == 0)
                return buf;
            *p++ = '.';
            do {
                if (--len == 0)
                    break;
            } while ((*p++ = *q++) != 0);
            if (--len == 0)
                return buf;
            p--;
            q = expbuf;
            do {
                if (--len == 0)
                    break;
            } while ((*p++ = *q++) != 0);
            return buf;
        }
        return strncpy(p, "INF", len);
    }
    return strncpy(buf, "NaN", len);
}
#else
INCLUDE_ASM("nonmatchings/sysclib", pseudo_fcvt);
#endif

#if FW_VERSION < 201
u64 __udivmoddi4(u64 n, u64 d, u64 *rp) {
    u64 q;
    u64 x;
    u64 bit;
    s32 shift;
    s32 k;

    x = n | d;
    q = 0;
    if (d == 0)
        return q;
    for (shift = 0; ((u32)x & 1) == 0; shift++)
        x >>= 1;
    if ((x >> 32) == 0) {
        u32 d32 = d >> shift;
        u32 n32 = n >> shift;
        *rp = (u64)(n32 % d32) << shift;
        return n32 / d32;
    }
    k = 0;
    while (d < n && (d >> 63) == 0) {
        d <<= 1;
        k++;
    }
    bit = (u64)1 << k;
    q = 0;
    while (bit != 0) {
        if (d <= n) {
            n -= d;
            q |= bit;
        }
        bit >>= 1;
        d >>= 1;
    }
    *rp = n << shift;
    return q;
}
#else
u64 __udivmoddi4(u64 n, u64 d, u64 *rp);
INCLUDE_ASM("nonmatchings/sysclib", __udivmoddi4);
#endif

u64 __udivdi3(u64 n, u64 d) {
    u64 q;
    u64 lim;
    u64 bit;
    s32 shift;
    s32 k;

    q = 0;
    if (d == 0)
        return q;
    for (shift = 0; ((u32)d & 1) == 0; shift++)
        d >>= 1;
    n >>= shift;
    if (((n | d) >> 32) == 0)
        return (u32)n / (u32)d;
    lim = n;
    k = 0;
    if ((s32)(n >> 32) < 0)
        lim = 0x8000000000000000ULL;
    while (d < lim) {
        d <<= 1;
        k++;
    }
    bit = (u64)1 << k;
    q = 0;
    while (bit != 0) {
        if (d <= n) {
            n -= d;
            q |= bit;
        }
        bit >>= 1;
        d >>= 1;
    }
    return q;
}

u64 __umoddi3(u64 n, u64 d) {
    u64 r;

    __udivmoddi4(n, d, &r);
    return r;
}

#if FW_VERSION < 150
void func_00001ABC(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}
#elif FW_VERSION < 201
void func_00001B30(char **pp, s32 c);
#endif

#if FW_VERSION < 201
s32 prnt(void (*putc)(char **pp, s32 c), char **pp, const char *fmt_arg, va_list ap);

s32 sprintf(char *buf, const char *fmt, ...) {
    va_list ap;
    char *p = buf;

    __builtin_va_start(ap, fmt);
#if FW_VERSION < 150
    return prnt(func_00001ABC, &p, fmt, ap);
#else
    return prnt(func_00001B30, &p, fmt, ap);
#endif
}
#else
INCLUDE_ASM("nonmatchings/sysclib", sprintf);
#endif

#if FW_VERSION < 201
s32 func_00001CE4(char *buf, const char *fmt, va_list ap) {
    char *p = buf;

#if FW_VERSION < 150
    return prnt(func_00001ABC, &p, fmt, ap);
#else
    return prnt(func_00001B30, &p, fmt, ap);
#endif
}
#else
INCLUDE_ASM("nonmatchings/sysclib", func_00001CE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001B30(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}
#endif

#if FW_VERSION < 150
s32 module_start(void) {
    return func_00001B7C();
}

s32 func_00001B7C(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysclib", func_00001D18);
#endif

#if FW_VERSION >= 150
s32 module_start(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/sysclib", setjmp);

INCLUDE_ASM("nonmatchings/sysclib", longjmp);

INCLUDE_ASM("nonmatchings/sysclib", func_00001DC0);

INCLUDE_ASM("nonmatchings/sysclib", wmemset);
