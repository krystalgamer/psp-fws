/* cflags[250,260]: -O2 -frename-registers */
/* compiler[270]: 1.9.2 */
/* cflags[270]: -O2 -frename-registers -mext */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "pspnet_ap_dialog_dummy_decls.h"

s32 sceNetApDialogDummyConnect(struct SceNetApDialogDummyParam *param) {
    s32 state;
    s32 ret;

    ret = 0x80000103;
    if (param == NULL)
        goto out;
    D_00000808 = 0;
    D_00000804 = 0;
    ret = sceNetApctlGetState(&state);
    if (ret < 0)
        goto out;
    if (state != 0) {
        if (state != 4)
            return 0x80000021;
        D_00000804 |= 2;
        goto out;
    }
    ret = func_00000294(param);
    if (ret < 0)
        goto out;
    ret = sceNetApctlConnect(0);
    if (ret < 0)
        goto out;
    D_0000080C = 1;
out:
    return ret;
}

#if FW_VERSION < 150
s32 sceNetApDialogDummyInit(void) {
    s32 ret;

    if (D_00000990 > 0)
        return 0x80000020;
    ret = sceNetApctlAddHandler(func_00000228, NULL);
    if (ret < 0)
        goto fail;
    D_00000980 = ret;
    D_00000990 = 1;
    D_0000080C = 0;
    return 0;
fail:
    if (D_00000980 >= 0)
        sceNetApctlDelHandler(D_00000980);
    D_00000980 = -1;
    return ret;
}
#endif

#if FW_VERSION == 270
s32 sceNetApDialogDummyInit(void) {
    s32 ret;

    if (D_00000800 > 0)
        return 0x80000020;
    ret = sceNetApctlAddInternalHandler(func_00000228, NULL);
    if (ret < 0)
        goto fail;
    D_000007F0 = ret;
    D_00000800 = 1;
    D_0000080C = 0;
    return 0;
fail:
    if (D_000007F0 >= 0)
        sceNetApctlDelInternalHandler(D_000007F0);
    D_000007F0 = -1;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceNetApDialogDummyInit(void) {
    s32 ret;

    if (D_000009B0 > 0)
        return 0x80000020;
    ret = sceNetApctlAddInternalHandler(func_00000228, NULL);
    if (ret < 0)
        goto fail;
    D_000009A0 = ret;
    D_000009B0 = 1;
    D_0000080C = 0;
    return 0;
fail:
    if (D_000009A0 >= 0)
        sceNetApctlDelInternalHandler(D_000009A0);
    D_000009A0 = -1;
    return ret;
}
#endif

#if FW_VERSION == 270
int sceNetApDialogDummyTerm(void) {
    if (D_00000800 != 0) {
        if (D_000007F0 >= 0) {
            sceNetApctlDelInternalHandler(D_000007F0);
        }
        D_00000800 = 0;
        D_000007F0 = -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
int sceNetApDialogDummyTerm(void) {
    if (D_000009B0 != 0) {
        if (D_000009A0 >= 0) {
            sceNetApctlDelInternalHandler(D_000009A0);
        }
        D_000009B0 = 0;
        D_000009A0 = -1;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
int sceNetApDialogDummyTerm(void) {
    if (D_00000990 != 0) {
        if (D_00000980 >= 0) {
            sceNetApctlDelHandler(D_00000980);
        }
        D_00000990 = 0;
        D_00000980 = -1;
    }
    return 0;
}
#endif

s32 sceNetApDialogDummyGetState(struct SceNetApDialogDummyStateInfo *info) {
    if (info == NULL)
        return 0x80000103;
    if (D_00000804 & 2) {
        D_00000804 &= ~2;
        D_0000080C = 2;
    } else if (D_00000804 & 4) {
        D_00000804 &= ~4;
        D_0000080C = 3;
    }
    info->state = D_0000080C;
    info->error_code = D_00000808;
    return 0;
}

void func_00000228(s32 oldState, s32 newState, s32 event, s32 error) {
    if (event == 6)
        D_00000808 = error;
    if (oldState == 1 && newState == 0)
        D_00000804 |= 1;
    else if (newState == 4)
        D_00000804 |= 2;
    else if (newState == 0)
        D_00000804 |= 4;
}

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/pspnet_ap_dialog_dummy", D_000007BC);
#endif

INCLUDE_ASM("nonmatchings/pspnet_ap_dialog_dummy", func_00000294);

#if FW_VERSION < 250
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION < 151
s32 func_00000570(const char *a, const char *b) {
    if (a == NULL || b == NULL) {
        if (a == b)
            return 0;
        return (a == NULL) ? -1 : 1;
    }
    while (*a == *b++) {
        if (*a++ == '\0')
            return 0;
    }
    return *a - *--b;
}
#endif

#if FW_VERSION == 151
s32 func_00000570(const char *a, const char *b) {
    if (a == NULL || b == NULL) {
        if (a == b)
            return 0;
        return (a == NULL) ? -1 : 1;
    }
    while (*a == *b++) {
        if (*a++ == 0)
            return 0;
    }
    return *a - *(b - 1);
}
#endif

#if FW_VERSION < 250
char *func_000005F0(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}

char *func_00000620(const char *s, char c) {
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

s32 func_00000668(const char *a, const char *b, s32 n) {
    if (a == NULL || b == NULL) {
        if (a == b)
            return 0;
        return (a == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *a == *b++) {
        if (*a++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *a - *(b - 1);
}

char *func_00000700(char *dst, const char *src, s32 n) {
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

char *func_0000077C(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}

u8 *func_000007AC(u8 *arg0, u8 *arg1) {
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

s32 func_000007E4(const char *s) {
    s32 n = 0;

    if (s == NULL)
        return 0;
    while (*s++ != '\0')
        n++;
    return n;
}
#endif
