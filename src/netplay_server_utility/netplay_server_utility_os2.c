/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
void func_00002C18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        sce_paf_private_memcpy((s32) &D_00003E30, arg1, 6);
        sce_paf_private_memcpy((s32) &D_00003E38, arg2, 0x80);
        D_00003E2C = 1;
    }
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002C88);

INCLUDE_ASM("nonmatchings/netplay_server_utility_os2", func_00002DB4);

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */

void func_00002E64(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        sce_paf_private_free(arg1);
    }
}

#endif
