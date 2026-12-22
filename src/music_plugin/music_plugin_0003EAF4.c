/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003EAF4(s32 arg0) {
    s32 p = ((MusicMainObj *)arg0)->unk14;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[]((void *)p);
        ((MusicMainObj *)arg0)->unk14 = 0;
        ((MusicMainObj *)arg0)->unk18.s = 0;
    }
    return 0;
}
#endif
