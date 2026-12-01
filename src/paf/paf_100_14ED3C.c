/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0014ED3C);

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_0014ED3C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_bsearch);

extern "C" int func_0014F078(char c);

int func_0014F078(char c)
{
    if (sce_paf_private_look_ctype_table(c) & 4)
        return c - '0';
    if (!(sce_paf_private_look_ctype_table(c) & 3))
        return 9999999;
    return sce_paf_private_tolower(c) - 0x57;
}

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strcat);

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

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strcmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strcasecmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strcpy);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0014F3A8);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010BB4C);

char *func_0014F444(const char *s, char c) {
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

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strlen);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strncat);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strncmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010BCF8);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strncpy);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010BE38);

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

u32 func_0014F7AC(const char *s, const char *set) {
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

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strstr);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010BFA8);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_strtol);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C228);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C25C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0014FD1C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C3D4);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcschr);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcscmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C52C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcscpy);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0014FF8C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcslen);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150030);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcsncmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C7B0);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_wcsncpy);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150278);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010C948);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150318);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010CA00);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_001503EC);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_001504C0);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_swprintf);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150554);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_001506B0);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0015081C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150844);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_001508C0);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00150920);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1A2C);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_00136060);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C18);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C1C);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C20);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C24);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C28);

INCLUDE_RODATA("nonmatchings/paf_100_14ED3C", D_001A1C4C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_001512CC);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00151B54);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E1A8);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00151B8C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E25C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_00151CC0);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E33C);

void func_0010E344(s32 arg0) {

}

void func_0010E34C(void) {

}

void func_0010E354(s32 arg0) {

}

void func_0010E35C(s32 arg0) {

}

s32 func_0010E364(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E36C);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E3D8);

INCLUDE_ASM("nonmatchings/paf_100_14ED3C", func_0010E3F8);
#endif
