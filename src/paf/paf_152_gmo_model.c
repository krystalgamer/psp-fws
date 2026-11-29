/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00151EE4);

void func_00152108(struct Unk_func_00152108_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk10 - 1, arg0->unk10 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00152A7C();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_0015215C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152608);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152D54);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152E28);

s32 func_00152E80(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x50);
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152E8C);

s32 func_00152EC0(struct Unk_func_00152EC0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk40;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00152ED4);

s32 func_00152F40(struct Unk_func_00152F40_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 8) == 0) ? 0 : ((u8 *)arg0 + 0x100);
    }
    return var_v0;
}

void func_00152F64(struct Unk_func_00152F64_0 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        arg0->unk90 = (s32) ((arg0->unk90 & ~arg1) | (arg1 & arg2));
    }
}

s32 func_00152F88(struct Unk_func_00152F88_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk90;
    }
    return var_v0;
}

void func_00152F9C(struct Unk_func_00152F9C_0 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        arg0->unk94 = (s32) ((arg0->unk94 & ~arg1) | (arg1 & arg2));
    }
}

s32 func_00152FC0(struct Unk_func_00152FC0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk94;
    }
    return var_v0;
}

s32 func_00152FD4(struct Unk_func_00152FD4_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 1) == 0) ? 0 : ((u8 *)arg0 + 0x98);
    }
    return var_v0;
}

s32 func_00152FF8(struct Unk_func_00152FF8_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 2) == 0) ? 0 : ((u8 *)arg0 + 0xB0);
    }
    return var_v0;
}

s32 func_0015301C(struct Unk_func_0015301C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 4) == 0) ? 0 : ((u8 *)arg0 + 0xF0);
    }
    return var_v0;
}

s32 func_00153040(struct Unk_func_00153040_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk2C;
    }
    return var_v0;
}

s32 func_00153054(struct Unk_func_00153054_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk30;
    }
    return var_v0;
}

s32 func_00153068(struct Unk_func_00153068_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk34;
    }
    return var_v0;
}

s32 func_0015307C(struct Unk_func_0015307C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk38;
    }
    return var_v0;
}

s32 func_00153090(struct Unk_func_00153090_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk3C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_001530A4);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_001530D4);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00153104);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00153134);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00153164);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_00153194);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_152_gmo_model", func_0015348C);

INCLUDE_RODATA("nonmatchings/paf_152_gmo_model", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_152_gmo_model", D_00136518);

#endif
