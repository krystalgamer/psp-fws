/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "libupdown_decls.h"
#include "libupdown_hand.h"

#if FW_VERSION < 201
extern const char D_000037C0[];
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_00000000);

#if FW_VERSION < 271
void func_0000016C(void *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0;
    void *temp_s0;
    void *var_s1;

    var_s1 = arg0;
    if (arg0 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_s1, s32 *, 0);
            if (temp_v1 != 0) {
                func_000021D0(temp_v1);
                M2C_FIELD(var_s1, s32 *, 0) = 0;
            }
            temp_v1_2 = M2C_FIELD(var_s1, s32 *, 4);
            if (temp_v1_2 != 0) {
                func_000021D0(temp_v1_2);
                M2C_FIELD(var_s1, s32 *, 4) = 0;
            }
            temp_s0 = M2C_FIELD(var_s1, void **, 8);
            M2C_FIELD(var_s1, void **, 8) = NULL;
            temp_a0 = var_s1;
            var_s1 = temp_s0;
            func_000021D0((s32) temp_a0);
        } while (temp_s0 != NULL);
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_0000016C);
#endif

#if FW_VERSION < 201
typedef struct UpdNode { void *data; s32 unk4; struct UpdNode *next; } UpdNode;

void func_000001EC(UpdNode *n)
{
    UpdNode *next;

    while (n != NULL) {
        if (n->data != NULL) {
            func_000021D0(n->data);
            n->data = NULL;
        }
        next = n->next;
        n->next = NULL;
        func_000021D0(n);
        n = next;
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000001EC);
#endif

#if FW_VERSION < 201
s32 func_00000250(s32 a, s32 b, s32 c)
{
    u8 buf[0x40];
    void *x = NULL;
    s32 ret;

    func_00002634(buf, 0, sizeof(buf));
    ret = func_00000574(a, b, &x);
    if (ret >= 0) {
        ret = func_000007B4(x, buf);
        if (ret >= 0)
            ret = func_00000A24(c, buf);
        func_0000016C(x);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000250);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libupdown", D_000029A8);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029AC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029BC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029C8);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029DC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029EC);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A00);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A10);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A20);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A70);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A84);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002AD0);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002ADC);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B00);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_000002A0);
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000002E8);
#endif

#if FW_VERSION < 201
u32 func_00000480(const u8 *s, u32 n)
{
    u32 i = 0;

    if (n != 0) {
        do {
            if (s[i] != '#')
                break;
            i += func_000004F8(s + i, n - i);
        } while (i < n);
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000480);
#endif

#if FW_VERSION < 201
s32 func_000004F8(const u8 *s, u32 n)
{
    u32 i = 0; while (s[i] != 10 && i < n) i++; if (i != n) i++; return i;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000004F8);
#endif

#if FW_VERSION < 271
s32 func_00000550(u8 x)
{
    D_00003090 = x;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000550);
#endif

#if FW_VERSION < 201
M2C_UNK func_00000564(s32 v)
{
    D_00003094 = v;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000564);
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_00000574);

INCLUDE_ASM("nonmatchings/libupdown", func_000007B4);

INCLUDE_ASM("nonmatchings/libupdown", func_00000A24);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00000C1C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libupdown", func_00000B68);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/libupdown", func_00000B44);
#endif

#if FW_VERSION < 201
int func_00000C0C(char c)
{
    const unsigned char *ctype = (const unsigned char *)&D_000037C1;
    int f = ctype[(int)c];

    if (f & 4)
        return c - '0';
    if (f & 3) {
        int ch = c;
        if (f & 1)
            ch = ch + 0x20;
        return ch - 'a' + 10;
    }
    return 9999999;
}
#endif

#if FW_VERSION == 100
void func_00001DA4(s32 prev, s32 now, s32 ev, s32 err)
{
    if (prev == 4 && now == 0 && ev == 6) {
        if (err == (s32)0x80410A07)
            D_0000386C = 0x805F000E;
        else if (err == (s32)0x80410A06)
            D_0000386C = 0x805F000F;
        else
            return;
        func_000017D0();
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_00000C10);
#endif

#if FW_VERSION < 151
void func_00000D1C(void)
{
    s32 id;

    if (*(volatile s32 *)&D_00003098 >= 0) {
        sceNetApctlDelHandler(*(volatile s32 *)&D_00003098);
        D_00003098 = -1;
    }
    id = sceNetApctlAddHandler(func_00001DA4, 0);
    if (id >= 0)
        D_00003098 = id;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000D1C);
#endif

#if FW_VERSION < 201
s32 func_00000D70(const char *url)
{
    if (D_000030D0 != NULL) {
        func_000021D0((s32)D_000030D0);
        D_000030D0 = NULL;
    }
    D_000030D0 = func_0000214C(func_000028A0(url) + 1);
    if (D_000030D0 == NULL)
        return 0x805F0001;
    func_00002B44(D_000030D0, (u8 *)url);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000D70);
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_00000DF4);

INCLUDE_ASM("nonmatchings/libupdown", func_00000F24);

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libupdown", func_000011D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001188);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001200);
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_00001534);

INCLUDE_ASM("nonmatchings/libupdown", func_000017D0);

#if FW_VERSION < 201
s32 func_000018A0(void)
{
    s32 info[32];

    if (sceNetApctlGetInfo(0xD, info) < 0 || info[0] != 1)
        return 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000018A0);
#endif

#if FW_VERSION < 201
void func_000018E0(void)
{
    if (D_00003098 >= 0)
        sceNetApctlDelHandler(*(volatile s32 *)&D_00003098);
    D_00003098 = -1;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000018E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001888);
#endif

#if FW_VERSION < 201
/* K&R: sceUpdateDownloadSetServerRegion calls it with one argument */
s32 func_00001888(a, b)
    s32 a;
    s32 b;
{
    D_000037B8 = a;
    if (b == 1)
        D_00003854 = 1;
    else
        D_00003854 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/libupdown", D_000032D0);

INCLUDE_RODATA("nonmatchings/libupdown", D_000032E0);

INCLUDE_ASM("nonmatchings/libupdown", func_000018D8);

INCLUDE_ASM("nonmatchings/libupdown", func_00001BCC);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DB8);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DA4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001FB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libupdown", D_00003310);

INCLUDE_RODATA("nonmatchings/libupdown", D_00003320);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libupdown", func_000018D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001BCC);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DBC);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DA4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001FB8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/libupdown", func_000018B4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001B4C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_0000191C);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B78);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B88);

INCLUDE_ASM("nonmatchings/libupdown", func_00001938);

INCLUDE_ASM("nonmatchings/libupdown", func_00001A48);

INCLUDE_ASM("nonmatchings/libupdown", func_00001C34);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DA4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001E30);
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_00001F84);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libupdown", func_000020A0);
#else
void func_000020A0(s32 arg0) {
    func_00002660((s32) &D_000030D4, arg0);
    M2C_VFIELD(&D_00003A98, s32, 0) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x24) = 0;
    M2C_VFIELD(&D_00003A98, s32, 4) = 0;
    M2C_VFIELD(&D_00003A98, s32, 8) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0xC) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x10) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x14) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x18) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x1C) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x20) = 0;
}
#endif

#if FW_VERSION < 271
u32 func_000020D8(u32 n)
{
    u32 d;

    func_000026F0(&D_000030D4);
    d = 0xFFFFFFFF / (n + 1);
    return D_000030D4.state[D_000030D4.idx] / (d + 1);
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000020D8);
#endif

#if FW_VERSION < 201
void *func_0000214C(u32 size)
{
    void *p = NULL;

    if (D_00003AC0 == 1) {
        if (D_00003AC8.mode == 1)
            p = D_00003AC8.alloc(size);
        else if (sceKernelTryAllocateVpl(D_00003AC8.vpl, size, &p) < 0)
            p = NULL;
    }
    D_00003AD8++;
    return p;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_0000214C);
#endif

#if FW_VERSION < 201
s32 func_000021D0(s32 p)
{
    if (D_00003AC0 == 1) {
        if (D_00003AC8.mode == 1)
            D_00003AC8.free((void *)p);
        else
            sceKernelFreeVpl(D_00003AC8.vpl, (void *)p);
        D_00003AD8--;
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000021D0);
#endif

#if FW_VERSION < 271
s32 sceUpdateDownloadInitEx(void *(*alloc)(u32 size), void (*free)(void *p))
{
    s32 ret;

    ret = 0x805F000D;
    if (D_00003AC0 == 1)
        goto end;
    ret = 0x805F000B;
    if (alloc == NULL || free == NULL)
        goto end;
    D_00003AC8.free = free;
    D_00003AC8.mode = 1;
    D_00003AC8.alloc = alloc;
    func_000020A0(func_0000258C());
    func_00000D1C();
    D_00003AC0 = 1;
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadInitEx);
#endif

#if FW_VERSION < 201
s32 sceUpdateDownloadInit(void)
{
    s32 ret;

    ret = 0x805F000D;
    if (D_00003AC0 == 1)
        goto end;
    ret = sceKernelCreateVpl("libupdown pool", 2, 0, 100000, NULL);
    if (ret == (s32)0x80020190) {
        ret = 0x805F0001;
        goto end;
    }
    if (ret < 0)
        goto end;
    D_00004278 = ret;
    func_000020A0(func_0000258C());
    func_00000D1C();
    D_00003AC0 = 1;
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadInit);
#endif

#if FW_VERSION < 271
s32 sceUpdateDownloadEnd(void)
{
    s32 ret = 0;

    if (D_00003AC0 != 1) {
        ret = 0x805F0002;
        goto end;
    }
    func_00000DF4();
    if (D_00003AC8.mode == 1) {
        D_00003AC8.mode = 0;
    } else {
        sceKernelDeleteVpl(D_00003AC8.vpl);
        D_00003AC8.vpl = 0;
    }
    func_000018E0();
    D_00003AC0 = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadEnd);
#endif

INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadConnectServer);

#if FW_VERSION < 201
s32 sceUpdateDownloadReadData(void *buf, u32 size, s32 *read)
{
    s32 ret;

    if (D_00003AC0 != 1)
        ret = 0x805F0002;
    else
        ret = func_00001534(buf, size, read);
    if (ret == (s32)0x805F0007 || ret == (s32)0x805F0008) {
        if (func_000018A0() == 1)
            ret = 0x805F0006;
    }
#if FW_VERSION >= 103
    if (D_00004718 == 1 && ret == (s32)0x805F000F)
        ret = 0x805F000E;
    D_00004718 = 0;
#endif
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadReadData);
#endif

u32 func_0000258C(void) {
    return sceKernelGetSystemTimeLow();
}

s32 sceUpdateDownloadSetDestCode(s32 arg0) {
    func_00000550(arg0 & 0xFF);
    return 0;
}

#if FW_VERSION < 282
void sceUpdateDownloadSetServerRegion(s32 arg0) {
    func_00001888(arg0 & 0xFF);
}
#else
void sceUpdateDownloadSetServerRegion(s32 arg0) {
    func_0000191C(arg0 & 0xFF);
}
#endif

void sceUpdateDownloadSetUrl(const char *url) {
    func_00000D70(url);
}

s32 sceUpdateDownloadSetVersion(s32 version) {
    func_00000564(version);
    return 0;
}

#if FW_VERSION < 271
s32 sceUpdateDownloadAbort(void) {
    s32 var_a0;

    var_a0 = 0x805F0002;
    if (D_00003AC0 == 1) {
        var_a0 = func_000017D0();
    }
    return var_a0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadAbort);
#endif

#if FW_VERSION < 201
/* libmt19937 object ident (not NUL-terminated), first in its rodata */
const char D_00003798[24] = "Lib-PSP libmt19937  ....";
#endif

#if FW_VERSION == 100
s32 func_00002660(s32 _p0, s32 _p1)
{
	UpdMt * mt = (UpdMt *)_p0;
	u32 seed = (u32)_p1;
    s32 i;
    u32 *p;

    mt->state[0] = seed;
    p = &mt->state[1];
    for (i = 1; i < 624; i++) {
        *p = 1812433253 * (p[-1] ^ (p[-1] >> 30)) + i;
        p++;
    }
    mt->idx = 0;
    for (i = 0; i < 624; i++)
        func_000026F0(mt);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00002660);
#endif

INCLUDE_ASM("nonmatchings/libupdown", func_000026F0);

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

char func_00002510(char c)
{
	int f = D_000037C0[c + 1];

	if (f & 2)
		c -= 0x20;
	return c;
}

char func_0000253C(char c)
{
	int f = D_000037C0[c + 1];

	if (f & 1)
		c += 0x20;
	return c;
}

char func_00002568(int c)
{
	return D_000037C0[c + 1];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 *func_0000257C(void) {
    return &D_000037C1;
}
#endif

#if FW_VERSION < 150
M2C_UNK *func_0000257C(void) {
    return &D_000037C1;
}
#endif

#if FW_VERSION < 201
void *func_00002588(const void *s, int c, int n) {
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_000029F0(const void *s1, const void *s2, int n) {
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

#if FW_VERSION < 151
int func_000025C0(const void *s1, const void *s2, int n) {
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

#if FW_VERSION < 201
u8 *func_00002600(u8 *arg0, u8 *arg1, s32 arg2) {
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

void *func_00002634(void *s, int c, int n) {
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

#if FW_VERSION >= 150 && FW_VERSION < 201
char * func_00002AC0(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + func_000028A0(dest) != src + func_000028A0(src)) {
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

#if FW_VERSION < 150
char * func_00002660_v100(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + func_000028A0(dest) != src + func_000028A0(src)) {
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

#if FW_VERSION < 201
s32 func_00002700(const char *s1, const char *s2) {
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

int func_00002780(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (lu_toupper(*s1) == lu_toupper(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return lu_toupper(*s1) - lu_toupper(*(s2 - 1));
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
char *func_00002C64(const char *s, int c) {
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

#if FW_VERSION < 151
char *func_00002828(const char *s, char c)
{
	if (s == NULL)
		return NULL;
	do {
		if (*s == c)
			return (char *)s;
	} while (*s++ != '\0');
	return NULL;
}
#endif

#if FW_VERSION < 201
char *func_00002858(const char *s, int c) {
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

int func_000028A0(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

char *func_000028D4(char *dest, const char *src, int nn)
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

#if FW_VERSION < 151
int func_0000293C(const char *s1, const char *s2, int n)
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

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000293C(const char *s1, const char *s2, s32 n) {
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

INCLUDE_ASM("nonmatchings/libupdown", func_00002E14);

char *func_00002EDC(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}
#endif

#if FW_VERSION < 151
int func_000029D4(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && lu_toupper(*s1) == lu_toupper(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : lu_toupper(*s1) - lu_toupper(*(s2 - 1));
}

char *func_00002A98(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}
#endif

#if FW_VERSION < 201
char *func_00002B14(const char *s, int c) {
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
char *func_00002F88(const char *s, int c) {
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
u8 *func_00002B44(u8 *arg0, u8 *arg1) {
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
