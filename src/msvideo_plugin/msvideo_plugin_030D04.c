/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00030D04(s32 **arg0) {
    s32 *p = sce_paf_private_malloc(0x10);
    if (p == NULL) {
        return 2;
    }
    s32 *q = sce_paf_private_malloc(0x80);
    p[1] = (s32)q;
    if (q == NULL) {
        sce_paf_private_free(p);
        return 2;
    }
    func_00026C18((u32)q);
    p[0] = 0;
    p[2] = 0;
    *(u8 *)(p + 3) = 0;
    *arg0 = p;
    return 0;
}
#endif
