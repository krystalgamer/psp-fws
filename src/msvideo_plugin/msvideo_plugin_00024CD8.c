/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_00024EF0 */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100

Class_00064D88::~Class_00064D88() {
    s32 q = (s32) this;
    do {
        sce_paf_private_free(*(void **) (q + 0xB4));
        sce_paf_private_free(*(void **) (q + 0x10C));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

#endif
