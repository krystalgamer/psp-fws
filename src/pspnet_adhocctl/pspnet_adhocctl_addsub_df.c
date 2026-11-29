/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhocctl_decls.h"

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhocctl_addsub_df", func_00004E48);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl_addsub_df", func_00005190);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl_addsub_df", func_000051F8);
#endif
