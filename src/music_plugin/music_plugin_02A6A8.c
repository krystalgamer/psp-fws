/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
M2C_UNK func_0002A6A8(s32 arg0_, M2C_UNK *a1, M2C_UNK a2) {
    void *arg0 = (void *)arg0_;
    if (arg0 == 0) {
        sce_paf_private_printf("NULL! %s %d\r\n");
        return 0;
    }
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    sce_paf_private_free(arg0);
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return 0;
}

#endif
