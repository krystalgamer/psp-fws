/* cflags: -Os */
/* cflags[100,102,103,150,152]: -Os */
/* lang: c++ */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION < 201
void vsh::BusyIcon_Inc() {
    paf::View *temp_v0;
    CgIfaceOps *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = (CgIfaceOps *)(((void *) temp_v0->GetInterface(1)));
        if (temp_v0_2 != NULL) {
            temp_v0_2->op50();
        }
    }
}

void vsh::BusyIcon_Dec() {
    paf::View *temp_v0;
    CgIfaceOps *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = (CgIfaceOps *)(((void *) temp_v0->GetInterface(1)));
        if (temp_v0_2 != NULL) {
            temp_v0_2->op54();
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003250);

INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003260);

INCLUDE_RODATA("nonmatchings/common_gui_0004C8", D_00003264);
#endif
