/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002C8DC(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80070057;
    if (arg1 != 0) {
        sce_paf_private_strncpy(arg0 + 0xC, arg1, 0x400);
        ((MusicPath40C *)arg0)->path[0x400] = 0;
        var_v1 = 0;
    }
    return var_v1;
}

Class_0005E020::Class_0005E020() {
    unk4 = 2;
}

Class_0005E020::~Class_0005E020() {
}

#endif
