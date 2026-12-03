/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000EED4);

void func_0000E208(void) {
    paf::PhXmList::UpdateItems();
}

INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000EF8C);

INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000E2CC);

INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000E904);

// symbol: func_0000F3EC
#endif
