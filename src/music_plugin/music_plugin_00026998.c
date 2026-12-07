/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026998);

INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026B20);

INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026CC4);

void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
    func_00020774(&st, D_000617F0);
    *arg0 = st.pattern;
}

INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026E68);
#endif
