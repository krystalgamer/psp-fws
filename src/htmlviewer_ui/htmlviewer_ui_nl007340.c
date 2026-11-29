/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* newlib-1.12.0 (BSD-style licence, see the newlib COPYING.NEWLIB); the same source as src/rinit/rinit_007340.c */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl007340", __malloc_lock);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl007340", __malloc_unlock);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl007340", _sbrk_r);
#endif
