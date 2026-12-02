/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
// symbol: func_0000385C
VStr &VStr::operator=(const VStr &o) {
    if (buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (char *) &PRX_ZERO;
        len = 0;
        return *this;
    }
    buf = (char *) sce_paf_private_malloc2(o.len + 1);
    len = o.len;
    sce_paf_private_memcpy(buf, o.buf, len + 1);
    return *this;
}
#endif
