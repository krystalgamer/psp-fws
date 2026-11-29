/* compiler[303,311,340]: 1.9.2 */
/* cflags[303,311,340]: -O1 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O1 -mext */
/* cflags: -O1 */
#include "common.h"
#include "libwww_decls.h"

#if FW_VERSION >= 303
void func_000523A0(struct Unk_func_000523A0_0 *arg0) {
    struct Unk_func_000523A0_temp_v1 *temp_v1;
    struct Unk_func_000523A0_temp_v1_2 *temp_v1_2;

    temp_v1 = arg0->unk90;
    temp_v1->unk20 = __builtin_allegrex_ins(temp_v1->unk20, 0, 3, 1);
    temp_v1_2 = arg0->unk90;
    temp_v1_2->unk20 = (s32) (temp_v1_2->unk20 | 0x80);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_000523C4);

void func_000528B8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000528D4(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000528F0(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_0005290C);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_000529AC);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_000529FC);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052A4C);

void func_00052A9C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00052AB8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00052AD4(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052AF0);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052B10);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052B30);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052B50);

INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052B70);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052B90);
#else
void func_00052B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0004FF68(arg0, arg1, arg3);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libwww_0523A0", func_00052BAC);
#else
void func_00052BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0004FF68(arg0, arg1, arg3);
}
#endif

void func_00052BC8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00052BE4(s32 **arg0) {
    sceHVWWW_Library_904188DB(func_0004E0E0(**arg0), 0x40000);
    sceHVNetfront_Module_EDDF1A9E(arg0);
}
