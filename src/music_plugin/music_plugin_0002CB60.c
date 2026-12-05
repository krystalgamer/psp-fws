/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void *sce_paf_private_memalign(s32, s32);
extern "C" s32 func_0002CB60(s32 *arg0, s32 arg1) {
    void *p = sce_paf_private_memalign(0x40, arg1);
    *arg0 = (s32)p;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
    }
    return *arg0;
}
#endif
