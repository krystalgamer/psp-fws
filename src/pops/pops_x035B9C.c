/* compiler[302,303,310,311,330,340]: 1.9.2 */
/* cflags[302,303,310,311,330,340]: -O2 -mext */
#include "common.h"
#include "pops_decls.h"

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00035B9C);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00035E18);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00035F54);

void func_0003600C(struct Unk_func_0003600C_0 *arg0, struct Unk_func_0003600C_1 *arg1) {
    void **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = (arg1->unk4 * 4) + arg0->unk4C;
        arg1->unk0 = (void *) *temp_v0;
        *temp_v0 = arg1;
    }
}

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00036038);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00036268);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_000362F0);

void func_000363A8(s32 arg0, s32 arg1) {
    struct Unk_func_000363A8_temp_v0 *temp_v0;

    temp_v0 = func_00035F54(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_000363DC);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_000365F4);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00036844);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00036A98);

INCLUDE_ASM("nonmatchings/pops_x035B9C", func_00036E60);
#endif
