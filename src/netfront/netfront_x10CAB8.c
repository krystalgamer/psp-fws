/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010CAB8);

s32 func_0010CB14(s32 arg0, struct Unk_func_0010CB14_1 *arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1->unk8 == 0) {
        arg1->unk4 = 0;
    } else {
        temp_v0 = func_00110EB0(arg0, (s32) arg1);
        var_v1 = temp_v0;
        arg1->unk8 = 0;
        arg1->unk4 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010CB60);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010CC08);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130828);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_0013082C);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_0013083C);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010CC84);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010E69C);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010E864);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010E93C);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010E9F8);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010EBB0);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010EFD0);

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010BA44);
#else
INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010F0F0);
#endif

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130AAC);

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_0010F338);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_001280EC);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_001280F8);
#endif

INCLUDE_ASM("nonmatchings/netfront_x10CAB8", func_00110784);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BC8);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BCC);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BD0);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BD4);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BD8);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BDC);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BE0);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BE4);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BE8);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BEC);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BF0);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BF4);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BF8);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130BFC);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C00);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C04);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C08);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C0C);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C10);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C14);

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00135120);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00134B78);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00128150);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C18);
#endif

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C30);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C34);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C38);

INCLUDE_RODATA("nonmatchings/netfront_x10CAB8", D_00130C68);
