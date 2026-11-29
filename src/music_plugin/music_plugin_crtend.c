/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

void func_00001B64(void) {
    func_ptr *p;

    for (p = D_00002004 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00001BBC);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00058054);

INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00058090);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00088D58);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00058640);
#endif
