/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_01C1A0", func_0001C1A0);

s32 func_0001C370(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4));
    if (temp_v0 != 0) {
        var_v1 = func_000164F0(M2C_FIELD(arg0, s32 *, 4), temp_v0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_01C1A0", func_0001C3A4);

s32 func_0001C410(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}

s32 func_0001C44C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EBC8();
    }
    return var_v1;
}

s32 func_0001C480(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC08();
    }
    return var_v1;
}

s32 func_0001C4B4(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC48();
    }
    return var_v1;
}

s32 func_0001C4E8(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC88(0, 0);
    }
    return var_v1;
}

s32 func_0001C524(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}

s32 func_0001C55C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}

s32 func_0001C594(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}

s32 func_0001C5CC(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}

s32 func_0001C604(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EDBC();
    }
    return var_v1;
}

s32 func_0001C638(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EDFC();
    }
    return var_v1;
}

void func_0001C66C(s32 arg0) {
    func_0001C7C4(arg0, func_0001C7B4(arg0));
    func_0001EE3C();
}
#endif
