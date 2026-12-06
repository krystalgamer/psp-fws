/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, s32), 0x1C)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016774(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x24)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x40)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = -1;
    if (temp_v0 != 0) {
        var_v1 = func_0001AD94(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016850(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x30)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001689C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (arg1 != 0) {
        temp_v0 = M2C_FIELD(*(void **)(arg1), s32 (**)(s32), 8)(arg1);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_000164F0(arg0, temp_v0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000168F8);

s32 func_00016CEC(s32 arg0, s32 arg1) {
    return func_000168F8(arg0, arg1, 0x80040A06);
}
#endif
