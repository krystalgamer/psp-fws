/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158404);

void func_001584C8(struct Unk_func_001584C8_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001587E4();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_0015851C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_0015862C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_001587E4);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158854);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158A60);

s32 func_00158A80(struct Unk_func_00158A80_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158A94);

s32 func_00158AAC(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x2C);
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158AB8);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158AC8);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", sceGmoMotionSetFrameRepeat);

s32 func_00158B08(struct Unk_func_00158B08_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = (arg0->unk18 ^ 1) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158B24);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158B34);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158B48);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158B70);

s32 func_00158B84(struct Unk_func_00158B84_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk24;
    }
    return var_v0;
}

s32 func_00158B98(struct Unk_func_00158B98_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk28;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158BAC);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158BDC);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158C0C);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00158F78);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_001591AC);

INCLUDE_RODATA("nonmatchings/paf_152_gmo_motion", D_001249FC);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_00159390);

INCLUDE_ASM("nonmatchings/paf_152_gmo_motion", func_0015941C);
#endif
