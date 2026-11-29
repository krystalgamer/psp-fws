/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/htmlviewer_ui_x05A810", _lseek_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x05A810", _read_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x05A810", func_0005A8E0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x05A810", func_0005AEB4);
#endif
