/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}

Class_00061128::~Class_00061128() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00057054", D_00061108);

INCLUDE_ASM("nonmatchings/music_plugin_00057054", func_0005710C);

#endif
