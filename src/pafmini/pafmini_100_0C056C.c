/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C056C);

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_000C056C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_bsearch);

extern "C" int func_000C08A8(char c);

int func_000C08A8(char c)
{
    if (sce_paf_private_look_ctype_table(c) & 4)
        return c - '0';
    if (!(sce_paf_private_look_ctype_table(c) & 3))
        return 9999999;
    return sce_paf_private_tolower(c) - 0x57;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcat);

char *sce_paf_private_strchr(const char *s, int c) {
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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcasecmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcpy);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C0BD8);

char *func_000F109C(const char *s, int c) {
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

char *func_000C0C74(const char *s, char c) {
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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strlen);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strncat);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strncmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1248);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strncpy);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1388);

char *sce_paf_private_strrchr(const char *s, char c) {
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

u32 func_000C0FDC(const char *s, const char *set) {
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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strstr);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F14F8);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strtol);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1778);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F17AC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C154C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1924);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcschr);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcscmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1A7C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcscpy);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C17BC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcslen);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1860);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcsncmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1D00);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_wcsncpy);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1AA8);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1E98);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1B48);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1F50);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1C1C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1CF0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_swprintf);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1D84);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C20F0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2150);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF7D4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_0010C960);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9CC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9D0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9F4);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2AFC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_0010CD84);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C3384);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F36F8);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C33BC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F37AC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C34F0);

void func_000F388C(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38C4(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38FC(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

void func_000F3928(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F3954);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F3994);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F39EC);

void func_000F3A68(void) {
    func_000F39EC(1, 0xFFFF);
}

void func_000F3A88(void) {
    func_000F39EC(0, 0xFFFF);
}
#endif
