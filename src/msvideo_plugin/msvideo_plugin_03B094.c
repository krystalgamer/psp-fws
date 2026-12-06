/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003B094(s32 **a0, u8 *a1, s32 *a2) {
    u32 i, j;
    if (a1 != 0) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                a2[i * 3 + j] = ((s32 *)(a1 + 0x3C))[i * 3 + j];
            }
        }
    } else if (a0 != 0) {
        u8 *s = (u8 *) *a0;
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                a2[i * 3 + j] = ((s32 *)(s + 0x38))[i * 3 + j];
            }
        }
    }
    return 0;
}


#endif
