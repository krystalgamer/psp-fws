/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -frename-registers -mext */
/* cflags[100,102,103,150,151,152]: -O2 -frename-registers */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "mpeg_vsh_decls.h"

#if FW_VERSION < 201
#include "mpeg_vsh_tony.h"
#endif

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

#if FW_VERSION == 152
int func_00007358(const void *s1, const void *s2, int n) {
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007358);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
void func_000073A0(const void *src, void *dst, s32 n) {
    func_00006614(dst, src, n);
}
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
#endif

#if FW_VERSION < 201
char *func_000067B4(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + strlen(dest) != src + strlen(src)) {
		while (*s1++)
			;
		s1--;
		while ((*s1++ = *s2++) != 0)
			;
		w = dest;
		return w;
	}
	return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000067B4);
#endif

#if FW_VERSION < 271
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

#if FW_VERSION < 201
s32 func_00006884(const char *s1, const char *s2)
{
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == '\0')
            return 0;
    }
    return *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006884);
#endif

#if FW_VERSION < 152
s32 func_00006904(const char *s1, const char *s2)
{
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (func_0000736C(*s1) == func_0000736C(*s2++)) {
        if (*s1++ == '\0')
            return 0;
    }
    return func_0000736C(*s1) - func_0000736C(*(s2 - 1));
}

s32 func_000069AC(const char *s, const char *rej)
{
    const char *p;
    const char *r;

    for (p = s; *p != '\0'; p++) {
        for (r = rej; *r != '\0'; r++) {
            if (*r == *p)
                break;
        }
        if (*r != '\0')
            break;
    }
    return p - s;
}

char *func_00006A18(const char *s, int c) {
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

#if FW_VERSION == 152
s32 func_0000753C(const char *s1, const char *s2)
{
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (func_0000736C(*s1) == func_0000736C(*s2++)) {
        if (*s1++ == '\0')
            return 0;
    }
    return func_0000736C(*s1) - func_0000736C(*(s2 - 1));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_0000753C);
#endif

#if FW_VERSION == 152
s32 func_000075E8(const char *s, const char *rej)
{
    const char *p;
    const char *r;

    for (p = s; *p != '\0'; p++) {
        for (r = rej; *r != '\0'; r++) {
            if (*r == *p)
                break;
        }
        if (*r != '\0')
            break;
    }
    return p - s;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000075E8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
char *func_00007654(const char *s, int c) {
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
#endif

#if FW_VERSION < 201
char *func_00006AC4(char *dest, const char *src, int nn)
{
	char *s1 = dest;
	const char *s2 = src;
	int n = nn;
	char *w = NULL;

	if (dest == NULL || src == NULL)
		return w;
	while (*s1++)
		;
	s1--;
	while ((*s1++ = *s2++) != 0) {
		if (--n < 0) {
			s1[-1] = '\0';
			break;
		}
	}
	return dest;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006AC4);
#endif

#if FW_VERSION < 201
int func_00006B2C(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && *s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006B2C);
#endif

#if FW_VERSION < 152
int func_00006BC4(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && func_0000736C(*s1) == func_0000736C(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : func_0000736C(*s1) - func_0000736C(*(s2 - 1));
}

char *func_00006C88(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}
#endif

#if FW_VERSION == 152
int func_00007804(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && func_0000736C(*s1) == func_0000736C(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : func_0000736C(*s1) - func_0000736C(*(s2 - 1));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007804);
#endif

#if FW_VERSION == 152
char *func_000078CC(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000078CC);
#endif

#if FW_VERSION < 201
char *func_00006D04(const char *s1, const char *s2)
{
	char *s = (char *)s1;
	char *k;

	for (; *s != '\0'; s++) {
		for (k = (char *)s2; *k != '\0'; k++) {
			if (*k == *s)
				return s;
		}
	}
	return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006D04);
#endif

#if FW_VERSION < 271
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
#endif

#if FW_VERSION < 201
s32 func_00006DA4(const char *s, const char *rej)
{
    const char *p;
    const char *r;

    for (p = s; *p != '\0'; p++) {
        for (r = rej; *r != '\0'; r++) {
            if (*r == *p)
                break;
        }
        if (*r == '\0')
            break;
    }
    return p - s;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006DA4);
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
char *func_00006E10(char *s, char *t)
{
    char *p;
    register char *q __asm__("$3");
    char c;
    char d;

    if (*t == 0) {
        return s;
    }
    for (; *s != 0; s++) {
        p = s;
        q = t;
        for (;;) {
            c = *q++;
            if (c == 0) {
                return s;
            }
            d = *p++;
            if (d == 0) {
                return 0;
            }
            if (d != c) {
                break;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006E10);
#endif
#endif

#if FW_VERSION < 201
char *func_00006E74(char *s1, const char *s2, char **lasts)
{
	char *s;
	char *d;
	char *p, *t;
	char *w;
	int mark;
	char c;

	s = s1;
	if (s == NULL) {
		s = *lasts;
		if (s == NULL)
			return NULL;
	}
	while ((c = *s++) != '\0') {
		mark = 0;
		for (d = (char *)s2; *d != '\0'; d++) {
			if (c == *d) {
				mark = 1;
				break;
			}
		}
		if (!mark)
			break;
	}
	if (c == '\0') {
		*lasts = NULL;
		return NULL;
	}
	t = s - 1;
	while ((c = *s++) != '\0') {
		for (d = (char *)s2; *d != '\0'; d++) {
			if (c == *d) {
				s[-1] = '\0';
				*lasts = s;
				return t;
			}
		}
	}
	*lasts = NULL;
	return t;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006E74);
#endif

#if FW_VERSION < 201
static inline s32 parseDigit(char c) {
    if (func_00007398(c) & 4) {
        return c - '0';
    } else if (func_00007398(c) & 3) {
        return func_0000736C(c) - 'W';
    } else {
        return 9999999;
    }
}

long func_00006F48(const char *s, char **endptr, int base) {
    s32 sign = 1;
    s32 acc = 0;
    s32 d;

    if (s == NULL) {
        return 0;
    }
    while (func_00007398(*s) & 8) {
        s++;
    }
    while (*s == '-') {
        sign = -sign;
        s++;
    }
    if ((u32)(base - 2) >= 35) {
        base = 0;
    }
    if (base == 0) {
        base = 10;
    }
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
    } else if (func_00007340(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((d = parseDigit(*s++)) < base) {
        if (acc > 0x7FFFFFFF / base) {
        }
        acc = acc * base + d;
    }
    if (endptr != NULL) {
        *endptr = (char *)(s - 1);
    }
    return acc * sign;
}
#elif FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00006F48);
#endif

#if FW_VERSION < 152
u32 func_00007118(const char *s, const char **endptr, u32 base) {
    u32 acc = 0;
    char c;
    u32 d;

    if (s == NULL) {
        return 0;
    }
    while (func_00007398(*s) & 8) {
        s++;
    }
    if (base - 2 >= 35) {
        base = 0;
    }
    if (base == 0) {
        base = 10;
    }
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
    } else if (func_00007340(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((c = *s++, d = (func_00007398(c) & 4) ? c - '0' : (func_00007398(c) & 3) ? func_0000736C(c) - 'W' : 9999999) < base) {
        acc *= base;
        acc += d;
    }
    if (endptr != NULL) {
        *endptr = s - 1;
    }
    return acc;
}
#endif
#if FW_VERSION < 152

char *func_000072A0(char *arg0, const char *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = (u8 *)arg1;
    var_v0 = NULL;
    var_a2 = (u8 *)arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = (u8 *)arg0;
    }
    return (char *)var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
#if FW_VERSION < 201
u32 func_00007D58(const char *s, const char **endptr, u32 base) {
    u32 acc = 0;
    char c;
    u32 d;

    if (s == NULL) {
        return 0;
    }
    while (func_00007398(*s) & 8) {
        s++;
    }
    if (base - 2 >= 35) {
        base = 0;
    }
    if (base == 0) {
        base = 10;
    }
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
    } else if (func_00007340(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((c = *s++, d = (func_00007398(c) & 4) ? c - '0' : (func_00007398(c) & 3) ? func_0000736C(c) - 'W' : 9999999) < base) {
        acc *= base;
        acc += d;
    }
    if (endptr != NULL) {
        *endptr = s - 1;
    }
    return acc;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007D58);
#endif

char *func_00007EDC(char *arg0, const char *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = (u8 *)arg1;
    var_v0 = NULL;
    var_a2 = (u8 *)arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = (u8 *)arg0;
    }
    return (char *)var_v0;
}
#endif

#if FW_VERSION < 201
extern char *D_00007F00;

char *func_000072D8(char *s, const char *delim)
{
	return strtok_r(s, delim, &D_00007F00);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000072D8);
#endif

#if FW_VERSION < 201
int func_000072F8(const char *s, int *out)
{
	char *end;

	*out = strtol(s, &end, 10);
	return (int)end;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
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

#if FW_VERSION < 201
char func_00007340(char c)
{
	int f = D_00007C60[c + 1];

	if (f & 2)
		c -= 0x20;
	return c;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007340);
#endif

#if FW_VERSION < 201
char func_0000736C(char c)
{
	int f = D_00007C60[c + 1];

	if (f & 1)
		c += 0x20;
	return c;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_0000736C);
#endif

#if FW_VERSION < 201
char func_00007398(int c)
{
	return D_00007C60[c + 1];
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00007398);
#endif

#if FW_VERSION < 271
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

#if FW_VERSION < 201
unsigned int func_00009224(int type, int ch)
{
	int sh = 0;

	if (type > 16)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	switch (D_00009CC4[type].mask) {
	case 0xFF000000:
		sh = 24;
		break;
	case 0xFFFF0000:
		sh = 16;
		break;
	case 0xFFFFFF00:
		sh = 8;
		break;
	case 0xFFFFFFFF:
		break;
	default:
		return 0;
	}
	return D_00009CC4[type].id | (ch << sh);
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009224);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000091BC);
#endif

#if FW_VERSION < 201
int func_0000744C(int *type, int *ch, unsigned int str_id)
{
	int ret = 0;
	unsigned int str_id_base = 0;
	unsigned int str_id_ref;
	unsigned int mask = 0;
	int i = 0;

	for (i = 0; i <= 16 && ret == 0; i++) {
		switch (D_00009CC4[i].mask) {
		case 0xFFFFFFFF:
			str_id_base = str_id & 0xFFFFFF00;
			if (str_id_base == D_00009CC4[i].id) {
				*type = i;
				ret = 1;
				*ch = str_id & 0xFFFF;
			}
			break;
		case 0xFFFFFF00:
			str_id_ref = D_00009CC4[i].id;
			if (str_id_ref == 0xBF01E000) {
				str_id_base = str_id & 0xFFFFE000;
				mask = 0x1F;
			}
			if (str_id_base == str_id_ref) {
				*type = i;
				*ch = (str_id >> 8) & mask;
				ret = 1;
			}
			break;
		case 0xFFFF0000:
			str_id_ref = D_00009CC4[i].id;
			switch (str_id_ref) {
			case 0xBD800000:
				str_id_base = str_id & 0xFFE00000;
				mask = 0x1F;
				break;
			case 0xBD000000:
			case 0xBD100000:
			case 0xBD200000:
				str_id_base = str_id & 0xFFF00000;
				mask = 0xF;
				break;
			case 0xBD880000:
			case 0xBD900000:
			case 0xBDA00000:
				str_id_base = str_id & 0xFFF80000;
				mask = 0x7;
				break;
			default:
				str_id_base = str_id & 0xFFFF0000;
				mask = 0;
				break;
			}
			if (str_id_base == str_id_ref) {
				*type = i;
				*ch = (str_id >> 16) & mask;
				ret = 1;
			}
			break;
		case 0xFF000000:
			str_id_ref = D_00009CC4[i].id;
			if (str_id_ref == 0xE0000000) {
				str_id_base = str_id & 0xF0000000;
				mask = 0xF;
			} else if (str_id_ref == 0xC0000000) {
				str_id_base = str_id & 0xE0000000;
				mask = 0x1F;
			} else {
				str_id_base = str_id & 0xFF000000;
				mask = 0;
			}
			if (str_id_base == str_id_ref) {
				*type = i;
				*ch = (str_id >> 24) & mask;
				ret = 1;
			}
			break;
		}
	}
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_0000744C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_000092B8);
#endif

#if FW_VERSION < 201
unsigned int func_00009504(int type)
{
	if (type > 16)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	return D_00009CC4[type].mask;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009504);
#endif

s32 func_00009530(s32 arg0) {
    return (((MvHdr4 *)arg0)->b1 + (((MvHdr4 *)arg0)->b0 << 8)) & 0xFFFF;
}

#if FW_VERSION < 201
s32 func_00009548(const u8 *c)
{
	return (c[0] << 16) + (c[1] << 8) + c[2];
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009548);
#endif

#if FW_VERSION < 201
s32 func_00009568(const u8 *c)
{
	return (c[0] << 24) + (c[1] << 16) + (c[2] << 8) + c[3];
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_008B10", func_00009568);
#endif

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
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00007C04);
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00008880);
#endif

#if FW_VERSION <= 152
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00007BC4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CBC);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh_008B10", D_00009CC4);
