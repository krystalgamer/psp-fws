/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_00060990[];

Class_000609C0_2::Class_000609C0_2()
    : f08(0), f0C(0), f10(0), f1C(-1), f20(-1), f24(0), f28(0), f2C(0), f30(-1),
      unk34(D_00060990), unk40() {}

INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060968);


INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EA94);
#endif
