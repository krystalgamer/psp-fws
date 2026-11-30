/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhocctl_decls.h"

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhocctl_fixunsdfsi", func_00004DC4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/pspnet_adhocctl_fixunsdfsi", D_00006330);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl_fixunsdfsi", D_00006334);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl_fixunsdfsi", D_00006338);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl_fixunsdfsi", D_0000633C);
#endif
