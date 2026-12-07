/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02D288", func_0002D288);

Class_00170380::Class_00170380(PSJSContext const &c, s32 v, u8 f) : PSJSObject(c), unk1C(v), unk20(f) {
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}

INCLUDE_RODATA("nonmatchings/paf_02D288", D_001702B4);

INCLUDE_RODATA("nonmatchings/paf_02D288", D_001702B8);

INCLUDE_ASM("nonmatchings/paf_02D288", func_0002D478);

s32 func_0002D524(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001702B8;
}

s32 func_0002D538(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001702B8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002D56C(void) {
    return &D_001702B8;
}
#endif
