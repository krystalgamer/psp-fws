#include "common.h"
#include "memab_decls.h"

INCLUDE_ASM("nonmatchings/memab", func_00000000);

INCLUDE_ASM("nonmatchings/memab", func_000000E4);

INCLUDE_ASM("nonmatchings/memab", func_000001C4);

INCLUDE_ASM("nonmatchings/memab", func_0000026C);

INCLUDE_ASM("nonmatchings/memab", func_000002F8);

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/memab", func_00000558);
#endif

INCLUDE_ASM("nonmatchings/memab", func_000005A4);

INCLUDE_ASM("nonmatchings/memab", func_000005F8);

INCLUDE_ASM("nonmatchings/memab", func_00000648);

INCLUDE_ASM("nonmatchings/memab", func_00000708);

INCLUDE_ASM("nonmatchings/memab", func_000008C4);

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/memab", module_start);
#else
INCLUDE_ASM("nonmatchings/memab", module_start);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/memab", module_stop);
#else
INCLUDE_ASM("nonmatchings/memab", module_stop);
#endif

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBInit);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBShutdown);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth1);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth2);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth3);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth4);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth5);

INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_E6D3ACE2);

INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_B54E1AA7);

INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_F1D2B9B0);

INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_4DF566D3);

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMEncrypt);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMDecrypt);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMCreateSessionKey);
#endif
