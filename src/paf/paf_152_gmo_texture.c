/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gmo_texture", func_00157F90);

void func_00158018(struct Unk_func_00158018_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001582AC();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_texture", func_0015806C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_texture", func_00158158);

INCLUDE_ASM("nonmatchings/paf_152_gmo_texture", func_001582AC);

void func_001582DC(struct Unk_func_001582DC_0 *arg0) {
    if (arg0 != NULL) {
        sceGimPictureAnimate(arg0->unk10);
    }
}

void func_001582FC(struct Unk_func_001582FC_0 *arg0) {
    s32 temp_s0;

    if (arg0 != NULL) {
        temp_s0 = arg0->unk10;
        sceGimPictureActivate(temp_s0);
        func_00159C00(sceGimPictureGetImageCrop(temp_s0));
    }
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_texture", func_00158338);

s32 func_00158358(struct Unk_func_00158358_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

void func_0015836C(struct Unk_func_0015836C_0 *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk10;
        if (arg1 != temp_v0) {
            func_0015A5E4(temp_v0);
            arg0->unk10 = func_0015A630(arg1, arg2);
        }
    }
}

s32 func_001583CC(struct Unk_func_001583CC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk10;
    }
    return var_v0;
}

s32 func_001583E0(struct Unk_func_001583E0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = func_0015B334(arg0->unk10);
    }
    return var_v0;
}
#endif
