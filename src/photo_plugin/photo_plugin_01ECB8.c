/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_000206C4
s32 PhParseDcfName(const char *name) __asm__("func_000206C4");
/* the file number of a DCF name "XXXXnnnn.JPG" (1..9999), else -1 */

s32 PhParseDcfName(const char *name) {
    s32 i;
    s32 n;

    if (sce_paf_private_strlen((s32) name) != 12) {
        return -1;
    }
    for (i = 0; i < 4; i++) {
        if (!PH_ISUPPER((u8) name[i]) && !PH_ISDIGIT((u8) name[i]) && name[i] != '_') {
            return -1;
        }
    }
    n = 0;
    for (s32 j = 4; j < 8; j++) {
        if (!PH_ISDIGIT((u8) name[j])) {
            return -1;
        }
        n *= 10;
        n += name[j] - '0';
    }
    if (n >= 1 && n <= 9999) {
        return n;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01ECB8", func_0001EDA4);

INCLUDE_ASM("nonmatchings/photo_plugin_01ECB8", func_0001EE54);

INCLUDE_ASM("nonmatchings/photo_plugin_01ECB8", func_0001F248);

INCLUDE_RODATA("nonmatchings/photo_plugin_01ECB8", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01ECB8", D_000250A4);

#endif
