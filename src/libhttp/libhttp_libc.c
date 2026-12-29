/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "libhttp_decls.h"

#if FW_VERSION < 201
int func_0000BAA8(int c) {
    int t;

    c = (char)c;
    t = D_0000DC34[c + 1];
    if (t & 2) {
        c = (char)(c - 0x20);
    }
    return c;
}

int func_0000BAD4(int c) {
    int t;

    c = (char)c;
    t = D_0000DC34[c + 1];
    if (t & 1) {
        c = (char)(c + 0x20);
    }
    return c;
}

int func_0000BB00(int c) {
    return D_0000DC34[c + 1];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 *func_0000BB14(void) {
    return &D_0000DC35;
}
#endif

#if FW_VERSION < 150
M2C_UNK *func_0000BB14(void) {
    return &D_0000DC35;
}
#endif

#if FW_VERSION < 201
void *func_0000BB20(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}

int func_0000BB58(const void *s1, const void *s2, int n) {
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

u8 *func_0000BB98(u8 *arg0, u8 *arg1, s32 arg2) {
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

void *func_0000BBCC(void *s, int c, int n) {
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

char * func_0000BBF8(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + func_0000BE38(dest) != src + func_0000BE38(src)) {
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

s32 func_0000BC98(const char *s1, const char *s2) {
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

int func_0000BD18(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (lh_toupper(*s1) == lh_toupper(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return lh_toupper(*s1) - lh_toupper(*(s2 - 1));
}
#endif

#if FW_VERSION < 151
char *func_0000BDC0(const char *s, int c) {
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

#if FW_VERSION >= 151 && FW_VERSION < 201
char *func_0000D094(const char *s, int c) {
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
char *func_0000BDF0(const char *s, int c) {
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

int func_0000BE38(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

char *func_0000BE6C(char *dest, const char *src, int nn)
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

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000D1A8(const char *s1, const char *s2, s32 n) {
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
#endif

#if FW_VERSION < 151
s32 func_0000BED4(const char *s1, const char *s2, s32 n)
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

#if FW_VERSION < 201
int func_0000BF6C(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && lh_toupper(*s1) == lh_toupper(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : lh_toupper(*s1) - lh_toupper(*(s2 - 1));
}

char *func_0000C030(char *dst, const char *src, s32 n) {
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

char *func_0000C0AC(const char *s, int c) {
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
char *func_0000DD2C(const char *s, s32 c) {
    const char *p;
    char ch = c;

    p = s;
    if (s == NULL)
        return NULL;
    while (*p++ != 0)
        ;
    p--;
    do {
        if (*p == ch)
            return (char *)p;
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION < 201
char *func_0000C0DC(char *arg0, const char *arg1) {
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
