/* cflags: -Os */
/* lang: c++ */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
void vsh::BusyIcon_Inc() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x50)();
        }
    }
}

void vsh::BusyIcon_Dec() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x54)();
        }
    }
}

INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003250);

INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003260);

INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003264);

INCLUDE_ASM("nonmatchings/common_gui_0004C8", func_000005CC_v100);

INCLUDE_ASM("nonmatchings/common_gui_0004C8", sceVshCommonGui_35D57A35);
#endif
