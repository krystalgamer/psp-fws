/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-reorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000EED4);

void func_0000E208(void) {
    paf::PhXmList::UpdateItems();
}

void func_0000EF8C(paf::PhWidget *w, s32 a1, s32 a2, PhItemList *items) {
    paf::PhXmList *l = PHOTO_WIDGET_CAST(paf::PhXmList, w);

    if (l != NULL) {
        s32 i = ((s32 *) l)[0x330 / 4];
        s32 n = items->Count();
        for (; i < n; i++) {
            l->InsertItem(i);
        }
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000E2CC);

INCLUDE_ASM("nonmatchings/photo_plugin_00E198", func_0000E904);

// symbol: func_0000F3EC
#endif
