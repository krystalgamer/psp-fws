/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* newlib-1.12.0 object (the same source as src/rinit/rinit_006D0C.c; still asm here) */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl006D0C", memchr);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl006D0C", memmove);
#endif
