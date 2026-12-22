/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
void func_0003245C(void *arg0) {
    MusicMainObj *st = (MusicMainObj *)arg0;
    MusicMainObj *obj = (MusicMainObj *)arg0;
    _ZN14Class_0005CF48C2Ev(arg0);
    obj->unk58 = 0x80;
    obj->unk00 = (s32)&D_0005E558;
    st->unk84 = 0;
    st->unk80 = 0;
}

void func_0003249C(MusicMainObj *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    arg0->unk58 = 0x80;
    arg0->unk00 = (s32)&D_0005E558;
    arg0->unk84 = 0;
    arg0->unk80 = 0;
}
#endif
