/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270 || FW_VERSION == 282
s32 func_001697B8(struct PafPsmf *arg0, s32 *arg1) {
    *arg1 = func_0016B084(arg0->hdr + 0xC);
    return 0;
}
#endif
