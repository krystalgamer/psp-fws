/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct S3C26C {
    u8 pad00[0x10];
    const char *f10;
    char f14[0xA4];
    s32 fB8;
    s32 fBC;
    const char *c_str() const { return f10 ? f10 : f14; }
};

extern "C" void *func_0003C26C(S3C26C *self, s32 arg1) {
    if (self->fB8 < 0) {
        return 0;
    }
    void *r = 0;
    if (arg1 == 6) {
        r = new Class_0005E538_b2((s32)self->c_str(), sce_paf_private_strlen(self->c_str()), 0x90, self->fB8, self->fBC);
    }
    return r;
}
#endif
