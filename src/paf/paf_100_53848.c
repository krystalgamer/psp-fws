/* cflags: -O2 -fshort-double -fno-builtin */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_53848", png_set_sig_bytes);

INCLUDE_RODATA("nonmatchings/paf_100_53848", D_00128D1C);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009CE3C);

s32 func_00053954(s32 arg0, s32 arg1) {
    return func_0009CE3C(arg0, 0, arg1) == 0;
}

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009CEF4);

void func_0009CF74(s32 arg0) {
    func_0009EA54();
}

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009CF90);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009CFC4);

INCLUDE_ASM("nonmatchings/paf_100_53848", png_create_info_struct);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_00053AFC);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_00053B5C);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009D0FC);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_00053BD4);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009D1B8);

INCLUDE_ASM("nonmatchings/paf_100_53848", func_0009D648);

s32 func_0005414C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x414);
}

const char * func_0009D6AC(void) {
    return (s8 *) "\n libpng version 1.2.6 - August 15, 2004\n   Copyright (c) 1998-2004 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}

M2C_UNK *func_0009D6B8(void) {
    return &D_00192EFC;
}

M2C_UNK *func_0009D6C4(void) {
    return &D_00192EFC;
}

INCLUDE_RODATA("nonmatchings/paf_100_53848", D_00192EFC);
#endif
