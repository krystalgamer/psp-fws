/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00025AF8", func_00025B28);

INCLUDE_ASM("nonmatchings/music_plugin_00025AF8", func_00025CC8);
#endif
