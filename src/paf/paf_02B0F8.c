/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002D660);

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002D810);

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002DB58);

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002DBA8);

INCLUDE_ASM("nonmatchings/paf_02B0F8", _ZN10PSJSObjectC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002DC70);

s32 func_0002DCE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001703B0;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_001703B0;
}

M2C_UNK *func_0002DD08(void) {
    return &D_001703B0;
}

INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_0017032C);

INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_00170338);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_00165BF4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_00170344);
#endif

INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_00170380);

INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_001703B0);

INCLUDE_RODATA("nonmatchings/paf_02B0F8", D_001703C0);
