/* compiler[303,340]: 1.9.2 */
/* cflags[303,340]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
#include "common.h"
#include "mm_flash_decls.h"

void func_000AA148(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_000CD314 == 0) {
        D_000CD318 = temp_a0;
    }
    D_000CD314 += 1;
}

void func_000AA184(void) {
    s32 temp_v0;

    temp_v0 = D_000CD314 - 1;
    D_000CD314 = temp_v0;
    if (temp_v0 != 0) {

    } else {
        sceKernelCpuResumeIntr(D_000CD318);
    }
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA1C0);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA214);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA2A8);

s32 func_000AA4CC(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    D_000CD408 = 0;
    temp_v0 = func_0009F58C(arg1);
    if (temp_v0 != -1) {

    } else if (D_000CD408 != 0) {
        *arg0 = D_000CD408;
    }
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA528);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA58C);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA5F8);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA658);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA6E0);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA7A4);

void func_000AA840(s32 arg0) {
    func_000AA6E0(func_000A9898(), arg0);
}

void func_000AA870(s32 arg0, M2C_UNK arg1) {
    func_000AA658(func_000A9898(), arg0, arg1);
}

void func_000AA8B0(void) {
    func_000AA5F8(func_000A9898());
}

void func_000AA8D4(s32 arg0) {
    func_000AA7A4(func_000A9898(), arg0);
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA904);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA968);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AA984);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AAC00);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AAD3C);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB11C);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB240);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB540);

void func_000AB5F8(struct Unk_func_000AB5F8_0 *arg0, struct Unk_func_000AB5F8_1 *arg1) {
    void **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = (arg1->unk4 * 4) + arg0->unk4C;
        arg1->unk0 = (void *) *temp_v0;
        *temp_v0 = arg1;
    }
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB624);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB854);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB8DC);

void func_000AB994(s32 arg0, s32 arg1) {
    struct Unk_func_000AB994_temp_v0 *temp_v0;

    temp_v0 = func_000AB540(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AB9C8);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ABBE0);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ABE30);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AC084);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AC44C);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AC9A4);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACAC4);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACB80);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACC7C);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACCD4);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACD48);

void func_000ACE2C(s32 arg0) {
    func_000ACEF4(arg0, (s32) &func_000ACB80);
}

void func_000ACE4C(void) {
    func_000ACE2C(D_000C5980);
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACE70);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACEF4);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ACFFC);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD164);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD270);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD2E8);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD374);

void func_000AD3EC(struct Unk_func_000AD3EC_0 *arg0) {
    func_000AD484(func_000A9898(), arg0->unkE);
}

s32 func_000AD41C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_000CD408 = 0;
    temp_v0 = func_0009F720(arg1, arg2, arg3);
    if (temp_v0 != -1) {

    } else if (D_000CD408 != 0) {
        *arg0 = D_000CD408;
    }
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD484);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD4E0);

s32 func_000AD544(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_000CD408 = 0;
    temp_v0 = func_0009F394(arg1, arg2, arg3);
    if (temp_v0 != -1) {

    } else if (D_000CD408 != 0) {
        *arg0 = D_000CD408;
    }
    return temp_v0;
}

s32 func_000AD5AC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_000CD408 = 0;
    temp_v0 = func_0009F67C(arg1, arg2, arg3);
    if (temp_v0 != -1) {

    } else if (D_000CD408 != 0) {
        *arg0 = D_000CD408;
    }
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD614);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000AD698);

INCLUDE_ASM("nonmatchings/mm_flash_x0A9E68", func_000ADC6C);
