/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct VStr178 { char *buf; s32 len; };

extern "C" VStr178 *func_0003F9D8(VStr178 *self, const VStr178 *o) {
    if (self->buf != &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (o->len == 0) {
        self->buf = &PRX_ZERO;
        self->len = 0;
    } else {
        self->buf = (char *) sce_paf_private_malloc2(o->len + 1);
        self->len = o->len;
        sce_paf_private_memcpy(self->buf, o->buf, self->len + 1);
    }
    return self;
}
#endif
