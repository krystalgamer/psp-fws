/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
void func_0003245C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    ((MusicMainObj *)arg0)->unk58 = 0x80;
    ((MusicMainObj *)arg0)->unk00 = (s32)&D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

void func_0003249C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    ((MusicMainObj *)arg0)->unk58 = 0x80;
    ((MusicMainObj *)arg0)->unk00 = (s32)&D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
#endif
