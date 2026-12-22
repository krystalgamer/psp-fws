/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
extern "C" void *func_000036E8(void *self_raw, const char *s) {
    VStr *self = (VStr *)self_raw;
    s32 n = 0;

    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return &self->Assign(s, n);
}

extern "C" void func_00003738(Arr_00003514 *self, int n) {
    if (self->data == 0) {
        self->data = (VArrElem *) sce_paf_private_malloc2(n * sizeof(VArrElem));
        self->capacity = n;
        return;
    }
    VArrElem *nd = (VArrElem *) sce_paf_private_malloc2(n * sizeof(VArrElem));
    for (s32 i = 0; i < self->count; i++) {
        VArrElem *src = &self->data[i];
        VArrElem *p = &nd[i];
        if (p != 0) {
            new (p) VArrElem(*src);
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        self->data[i].~VArrElem();
    }
    {
        VArrElem *old = self->data;
        sce_paf_private_free2(old);
    }
    self->data = nd;
    self->capacity = n;
}

// symbol: func_0000385C
extern "C" void *func_0000385C(void *self_raw, const void *o_raw) {
    VStr *self = (VStr *)self_raw;
    const VStr &o = *(const VStr *)o_raw;
    if (self->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (o.len == 0) {
        self->buf = (char *) &PRX_ZERO;
        self->len = 0;
        return self;
    }
    self->buf = (char *) sce_paf_private_malloc2(o.len + 1);
    self->len = o.len;
    sce_paf_private_memcpy(self->buf, o.buf, self->len + 1);
    return self;
}
#endif
