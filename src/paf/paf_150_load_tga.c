/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_150_load_tga", func_0015CE68);

INCLUDE_ASM("nonmatchings/paf_150_load_tga", func_0015D1E4);

void *func_0015D298(u8 *arg0, u8 *arg1) {
    *arg1 = *arg0;
    return arg0 + 1;
}

INCLUDE_ASM("nonmatchings/paf_150_load_tga", func_0015D2A8);

INCLUDE_ASM("nonmatchings/paf_150_load_tga", func_0015D2D8);
#endif
