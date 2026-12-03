/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */

inline Class_00025008::~Class_00025008() {
}

void func_0001A7F0(u8 *obj, s32 v) {
    func_00012CEC((PArr_00018B30 *) (obj + 0x40), &v);
}

INCLUDE_ASM("nonmatchings/photo_plugin_0184F8", func_0001A814);

INCLUDE_ASM("nonmatchings/photo_plugin_0184F8", func_000185B0);

s32 func_000186EC(const Str_0000389C *path) {
    Str_0000389C ext = PhSub(path, func_00011334(path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);

    if (PhStrEq(ext.buf, D_00023F44) || PhStrEq(ext.buf, D_00023F48)) {
        return 2;
    }
    if (PhStrEq(ext.buf, D_00023F4C) || PhStrEq(ext.buf, D_00023F50)) {
        return 1;
    }
    if (PhStrEq(ext.buf, D_00023F54_v100) || PhStrEq(ext.buf, D_00023F58)) {
        return 3;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F48);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F50);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F54_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_0184F8", D_00023F58);
#endif
