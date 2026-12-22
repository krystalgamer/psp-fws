/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
Class_0005E548::~Class_0005E548() {
    if (((MusicMainObj *)this)->unk0C.cp) {
        delete[] ((MusicMainObj *)this)->unk0C.cp;
        ((MusicMainObj *)this)->unk0C.cp = 0;
        ((MusicMainObj *)this)->unk18.s = 0;
        ((MusicMainObj *)this)->unk10.s = 0;
    }
}


#endif
