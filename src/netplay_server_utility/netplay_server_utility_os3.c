/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
VStr &VStr::Assign(const char *s) {
    s32 n = 0;

    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_os3", func_00003738);
#endif
