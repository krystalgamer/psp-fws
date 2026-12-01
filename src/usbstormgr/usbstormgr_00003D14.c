/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00003D14);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00003D88);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_000040A0);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004220);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004338);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004554);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_000047EC);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004984);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004A1C);
#endif
