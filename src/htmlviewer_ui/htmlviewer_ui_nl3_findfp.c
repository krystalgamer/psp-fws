/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl3_findfp", std);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl3_findfp", __sfmoreglue);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl3_findfp", __sfp);

void _cleanup_r(s32 arg0) {
    _fwalk(arg0, (s32) &fflush);
}

void _cleanup(void) {
    _cleanup_r(_impure_ptr);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl3_findfp", __sinit);
#endif
