/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001563B8);

void func_001564A0(struct Unk_func_001564A0_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00156A00();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001564F4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001566A4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00156A00);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00156A74);

s32 func_00156A94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_a5;

    var_a5 = 0;
    if ((arg0 != NULL) && (arg2 < M2C_FIELD(arg0, s32 *, 0x3C))) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 8);
        var_a5 = func_00157718(M2C_FIELD(((arg2 * 4) + arg0), s32 *, 0x1C), (temp_v0 != 0) ? temp_v0 : arg1, (s32) arg0, arg3);
    }
    return var_a5;
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00156AE4);

s32 func_00156D54(struct Unk_func_00156D54_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

s32 func_00156D68(struct Unk_func_00156D68_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk3C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00156D7C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00156DA8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001570C0);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001572EC);

void func_001573F8(struct Unk_func_001573F8_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk4 - 1, arg0->unk4 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001576E8();
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157444);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157550);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001576E8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157718);

void func_001578AC(struct Unk_func_001578AC_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unkC = arg1;
        func_00157950();
    }
}

s32 func_001578CC(struct Unk_func_001578CC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unkC;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_001578E0);

s32 func_0015792C(struct Unk_func_0015792C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk8 & 1) == 0) ? 0 : ((u8 *)arg0 + 0x2C);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FC8);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FCC);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FD0);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FD4);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FD8);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FDC);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A1FE0);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_00123F70);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_00123F8C);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A2030);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_00123FC0);

INCLUDE_RODATA("nonmatchings/paf_150_gmo_material", D_001A209C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157950);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157A38);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157B30);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157C44);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157D40);

INCLUDE_ASM("nonmatchings/paf_150_gmo_material", func_00157DE4);
#endif
