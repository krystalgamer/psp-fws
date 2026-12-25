/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
void vsh::Infobar_Close() {
    paf::View *temp_v0;
    CgIfaceOps *temp_v0_2;

    temp_v0 = paf::View::Find((char const*) (&D_00003314));
    if (temp_v0 != NULL) {
        temp_v0_2 = (CgIfaceOps *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            temp_v0_2->op3C();
        }
    }
}

#endif
