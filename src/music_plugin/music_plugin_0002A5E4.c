/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" s32 func_0002A5E4(void **arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 r;
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    *arg0 = sce_paf_private_memalign(0x40, (arg1 + 0xFE) & -0x40);
    r = 0;
    if (*arg0 == 0) {
        func_0002A728();
        r = 0x9624;
        sce_paf_private_printf("%s:%d E_AU_NORES\r\n", arg2, arg3);
    }
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002A5E4", func_0002A5E4);
#endif
#endif
