/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00035630 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
Class_00044EB8::~Class_00044EB8() {
    u8 *q = (u8 *) this + 0x78;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free((s32)p);
    }
}

#endif
