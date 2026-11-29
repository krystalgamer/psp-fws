/* compiler[303,340]: 1.9.2 */
/* cflags[303,340]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
#include "common.h"
#include "mm_flash_decls.h"

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB240);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB540);

void func_000AB5F8(struct Unk_func_000AB5F8_0 *arg0, struct Unk_func_000AB5F8_1 *arg1) {
    void **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = (arg1->unk4 * 4) + arg0->unk4C;
        arg1->unk0 = (void *) *temp_v0;
        *temp_v0 = arg1;
    }
}

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB624);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB854);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB8DC);

void func_000AB994(s32 arg0, s32 arg1) {
    struct Unk_func_000AB994_temp_v0 *temp_v0;

    temp_v0 = func_000AB540(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AB9C8);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000ABBE0);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000ABE30);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AC084);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AC44C);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000AC9A4);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000ACAC4);

INCLUDE_ASM("nonmatchings/mm_flash_x0AAF40", func_000ACB80);
