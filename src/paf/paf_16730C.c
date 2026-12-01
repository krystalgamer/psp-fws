/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 151 || (FW_VERSION >= 200 && FW_VERSION < 270)
void sceRegRemoveKey(void) {

}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", sceRegRemoveKey);
#endif

#if FW_VERSION != 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167320);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167398);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167500);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_00165E20);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EAA0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EBAC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0016603C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EC60);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015ECFC);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120A50);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120B18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_001677C0);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167928);

INCLUDE_ASM("nonmatchings/paf_16730C", func_001679DC);
#endif

#if FW_VERSION != 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167BB4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167C54);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167CFC);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167DA0);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167DF8);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120E2C);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120E7C);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120ECC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F0D4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F3F8);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F44C);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120F20);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120F78);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167EA4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_001681E8);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0016823C);
#endif
