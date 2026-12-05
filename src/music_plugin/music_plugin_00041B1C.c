/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00041B1C(s32 arg0) {
    s32 r = 1;
    if (sce_paf_private_memcmp((void *)arg0, "Xing", 4) != 0) {
        r = sce_paf_private_memcmp((void *)arg0, "Info", 4) == 0;
    }
    return r;
}
#endif
