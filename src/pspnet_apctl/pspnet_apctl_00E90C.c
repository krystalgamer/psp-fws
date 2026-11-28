/* cflags[300]: -O1 */
/* cflags[282]: -O1 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* cflags[250,260,201]: -O2 -frename-registers */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "pspnet_apctl_decls.h"

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000E90C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000EC74);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_0001101C);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 282) || FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000ECFC);
#endif

#if FW_VERSION == 282
M2C_UNK *func_0000ECFC(void) {
    return "rc4( f)";
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000ED08);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000F180);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000F1C8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000F21C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000F26C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_0000FA60);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_000101F8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_00E90C", func_00010244);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011050);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011070);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011470);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011870);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011970);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011A70);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_00E90C", D_00011B70);
#endif
