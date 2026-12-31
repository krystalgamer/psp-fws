/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00026F7C */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"


#if FW_VERSION == 100
Class_00043A60::~Class_00043A60() {
    s32 q = (s32) this;
    do {
        sce_paf_private_free(*(s32 *) (q + (0xB4 + LAYOUT_103_P4 + LAYOUT_150_P8)));
        sce_paf_private_free(*(s32 *) (q + (0x10C + LAYOUT_103_P4 + LAYOUT_150_P8)));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

#endif
