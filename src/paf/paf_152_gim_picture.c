/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015A4BC);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015A5E4);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015A630);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015A7B0);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015A8AC);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015AB20);

s32 func_001025B0(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 8);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", sceGimPictureSetImageCrop);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", sceGimPictureGetImageCrop);

s32 sceGimPictureGetImage(struct Unk_func_0015AC44_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    }
    return var_v0;
}

s32 func_00102650(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015ACF8);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015AD70);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", sceGimPictureSetImagePixels);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_001027CC);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", sceGimPictureReallocImage);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B154);

s32 func_0015B334(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != 0) {
        var_v0 = ((u32) M2C_FIELD(arg0, u32 *, 4) >> 4) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B350);

s32 sceGimPictureGetFrameLoop(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x30);
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B374);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B384);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_00102D04);

s32 func_00102D34(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = (((u32) M2C_FIELD(arg0, u32 *, 4) >> 7) ^ 1) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B3E8);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B3F8);

void sceGimPictureSetImageFrame(struct Unk_func_0015B40C_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk44 = arg1;
    }
}

s32 sceGimPictureGetImageFrame(struct Unk_func_0015B41C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk44;
    }
    return var_v0;
}

void sceGimPictureSetImageFrame2(struct Unk_func_0015B430_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk48 = arg1;
    }
}

s32 sceGimPictureGetImageFrame2(struct Unk_func_0015B440_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk48;
    }
    return var_v0;
}

void sceGimPictureSetPaletteFrame(struct Unk_func_0015B454_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk4C = arg1;
    }
}

s32 sceGimPictureGetPaletteFrame(struct Unk_func_0015B464_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4C;
    }
    return var_v0;
}

void sceGimPictureSetPaletteFrame2(struct Unk_func_0015B478_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk4C = arg1;
    }
}

s32 sceGimPictureGetPaletteFrame2(struct Unk_func_0015B488_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B49C);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0015B4AC);

s32 func_00102E2C(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x58);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_00102E40);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_00102E74);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_00102F74);

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_00102FF4);

void func_0010308C_v152(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x64) = arg1;
        M2C_FIELD(arg0, s32 *, 0x68) = arg2;
        M2C_FIELD(arg0, s32 *, 0x6C) = arg3;
    }
}

s32 func_001030A8(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x64);
}

void func_001030B4(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    }
}

s32 func_001030C4(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x70);
}

void func_001030D0(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x74) = arg1;
        M2C_FIELD(arg0, s32 *, 0x78) = arg2;
    }
}

s32 func_001030E8(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x74);
}

void func_001030F4(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    }
}

s32 func_0010310C(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x7C);
}

void func_00103118(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x84) = arg1;
        M2C_FIELD(arg0, s32 *, 0x88) = arg2;
    }
}

s32 func_00103130(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x84);
}

INCLUDE_ASM("nonmatchings/paf_152_gim_picture", func_0010313C_v152);
#endif
