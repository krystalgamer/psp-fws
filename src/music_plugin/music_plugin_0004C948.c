/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C948", func_0004C958);

INCLUDE_ASM("nonmatchings/music_plugin_0004C948", func_0004CA9C);

s32 func_0004CBAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C948", func_0004CBB4);
#endif
