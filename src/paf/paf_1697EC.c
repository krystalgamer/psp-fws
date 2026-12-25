/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270 || FW_VERSION == 282
void func_001697EC(struct PafPsmf *arg0) {
    func_0016B084(arg0->hdr + 0x10);
}
#endif
