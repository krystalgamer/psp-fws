/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

static inline unsigned short ntohs16(unsigned short x)
{
	return __builtin_allegrex_wsbh(x);
}

#if FW_VERSION < 201
char *func_00001B1C(u8 tag0, void *buf, int buflen, int *datalen)
{
	u8 *p = buf;
	u8 *end = p + buflen;
	u8 tag;
	u16 len;

	while (p < end) {
		tag = *p++;
		if ((unsigned int)(end - p) < 2)
			return 0;
		__builtin_memcpy(&len, p, 2);
		p += 2;
		len = ntohs16(len);
		if (end - p < len)
			return 0;
		if (tag == tag0) {
			*datalen = len;
			return (char *)p;
		}
		p += len;
	}
	return 0;
}

s32 func_000020D4(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0_2 = sceKernelCreateVpl("SceNetAdhocDownloadMemoryPool", 2, 0U, (u32) arg0, NULL);
    temp_v0 = __builtin_allegrex_min(temp_v0_2, 0);
    D_00003D90 = temp_v0_2;
    return temp_v0;
}

void func_00002118(void) {
    if (D_00003D90 > 0) {
        sceKernelDeleteVpl(D_00003D90);
        D_00003D90 = 0;
    }
}
#endif

#if FW_VERSION < 152
s32 func_00002150(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003D90, size, &p) < 0)
        return 0;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003D90, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_000023FC < used)
            D_000023FC = used;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 152
s32 func_00002150(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003D90, size, &p) < 0)
        return 0;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003D90, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_00002904 < used)
            D_00002904 = used;
    }
    return (s32)p;
}
#endif

#if FW_VERSION < 201
void func_000021C4(void *arg0) {
    sceKernelFreeVpl(D_00003D90, arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u8 *func_000020E4(u8 tag, u8 *data, int len, u8 *buf)
{
    u16 l;
    u8 *p = buf + 3;
    u8 *end = p + len;

    l = ntohs16(len);
    buf[0] = tag;
    __builtin_memcpy(buf + 1, &l, 2);
    func_00001E14(p, data, len);
    return end;
}
#endif

#if FW_VERSION < 150
u8 *func_00001CC8_v100(u8 tag, u8 *data, int len, u8 *buf)
{
    u16 l;
    u8 *p = buf + 3;
    u8 *end = p + len;

    l = ntohs16(len);
    buf[0] = tag;
    __builtin_memcpy(buf + 1, &l, 2);
    func_00001E14(p, data, len);
    return end;
}
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif

/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION < 201
void *func_00001D28(const void *s, int c, int n) {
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

void *func_00001D60(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}
#endif

#if FW_VERSION < 152
int func_00001DD4(const void *s1, const void *s2, int n) {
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download_tag", func_00001DD4);
#endif

#if FW_VERSION < 201
u8 *func_00001E14(u8 *arg0, u8 *arg1, s32 arg2) {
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

void *func_00001E48(void *s, int c, int n) {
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download_tag", func_000022E0);

void func_00002328(const void *src, void *dst, s32 n) {
    func_00001D60(dst, src, n);
}
#endif

#if FW_VERSION < 152
int func_00001E74(const void *s1, const void *s2, int n) {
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

void func_00001EB4(const void *src, void *dst, s32 n) {
    func_00001D60(dst, src, n);
}
#endif

#if FW_VERSION < 201
void func_00001ED8(void *p, s32 n) {
    u8 *d = p;

    if (p == NULL)
        return;
    if (n > 0) {
        do {
            n--;
            *d++ = 0;
        } while (n > 0);
    }
}
#endif
