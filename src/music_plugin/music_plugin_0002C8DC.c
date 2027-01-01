/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0002C8DC(void *arg0, s32 arg1) {
    s32 r = 0x80070057;

    if (__builtin_expect(arg1 != 0, 1)) {
        sce_paf_private_strncpy(((MusicPath40C *)arg0)->path, arg1, 0x400);
        ((MusicPath40C *)arg0)->path[0x400] = 0;
        r = 0;
    }
    return r;
}

Class_0005E020::Class_0005E020() {
    unk4 = 2;
}

Class_0005E020::~Class_0005E020() {
}
#endif
