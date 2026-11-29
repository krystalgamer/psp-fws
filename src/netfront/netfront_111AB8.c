/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

void func_00111AB8(struct Unk_func_00111AB8_0 *arg0, struct Unk_func_00111AB8_1 *arg1) {
    void **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = (arg1->unk4 * 4) + arg0->unk4C;
        arg1->unk0 = (void *) *temp_v0;
        *temp_v0 = arg1;
    }
}

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00111AE4);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00111D14);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00111D9C);

void func_00111E54(s32 arg0, s32 arg1) {
    struct Unk_func_00111E54_temp_v0 *temp_v0;

    temp_v0 = func_00111A00(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00111E88);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_001120A0);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_001121B8);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_001122F0);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112358);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112544);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112668);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_0011290C);

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112E64);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112EB8);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00112F4C);
#endif

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_00113170);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_001131A4);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_0011321C);

INCLUDE_ASM("nonmatchings/netfront_111AB8", func_001132A8);

void func_00113320(struct Unk_func_00113320_0 *arg0) {
    func_001134E8(func_0010BB64(), arg0->unkE);
}
