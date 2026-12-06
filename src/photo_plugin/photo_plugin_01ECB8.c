/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_000206C4
extern "C" s32 func_000206C4(const char *name);
/* the file number of a DCF name "XXXXnnnn.JPG" (1..9999), else -1 */

extern "C" s32 func_000206C4(const char *name) {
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

// symbol: func_0001EDA4
extern "C" Class_000250E8 *func_0001EDA4(PhEntryOwner *o, s32 a) {
    s32 num = func_000206C4(a);

    if (num == -1) {
        return NULL;
    }
    PArr_00018B30 *list = &o->entries;
    for (s32 i = 0; i < list->count; i++) {
        Class_000250E8 *e = (Class_000250E8 *) list->data[i];
        if (num == e->unk10) {
            return e;
        }
    }
    Class_000250E8 *ne = new Class_000250E8(num);
    func_0002194C(list, (const s32 *) &ne);
    return ne;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01ECB8", _ZN8PhDcfDirC2E12Str_0000389C);

INCLUDE_ASM("nonmatchings/photo_plugin_01ECB8", _ZN8PhDcfDirC1E12Str_0000389C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01ECB8", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01ECB8", D_000250A4);

#endif
