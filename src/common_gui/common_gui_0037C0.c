/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
void vsh::Infobar_Close() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003314)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x3C)();
        }
    }
}

#endif
