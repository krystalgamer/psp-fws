/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
extern "C" void *func_00001528(void *self_raw, const u16 *s) {
    Str_000017D0 *self = (Str_000017D0 *)self_raw;
    s32 n = 0;

    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return &self->Assign(s, n);
}
#endif
