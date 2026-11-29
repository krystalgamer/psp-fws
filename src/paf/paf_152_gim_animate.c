/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gim_animate", sceGimPictureAnimate);

INCLUDE_ASM("nonmatchings/paf_152_gim_animate", func_00103480);

INCLUDE_ASM("nonmatchings/paf_152_gim_animate", func_0010362C);

s32 func_00103820_v152(void) {
    return 1;
}

void func_00103828(void) {

}

INCLUDE_ASM("nonmatchings/paf_152_gim_animate", sceGimPictureActivate);
#endif
