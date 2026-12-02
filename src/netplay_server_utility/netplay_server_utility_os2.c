/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002C18);

INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002C88);

INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002DB4);

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */

INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002E64);

#endif
