/* lang: c++ */
/* linkonce: last */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msvideo_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_000577F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00057858);

Class_000B3DE0::~Class_000B3DE0() {
    if (this->unk5B4 != NULL) {
#if FW_VERSION >= 350
        scePaf_4729E549((s32 *) this->unk5B4);
#else
        sce_paf_private_free((s32) this->unk5B4);
#endif
        this->unk5B4 = NULL;
    }
}
/* back from the D0 thunk's .gnu.linkonce.t section */
__asm__(".previous\n");
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_000579C8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00057A24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00057B04);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00057BF4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00057C10);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_000581A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_000581EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_000582A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_0577F8", func_00058324);

/* the thunks _ZThn60_N14Class_000B3DE0D1Ev/D0Ev (linkonce, at the unit end) */
