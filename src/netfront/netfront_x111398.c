/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

INCLUDE_ASM("nonmatchings/netfront_x111398", func_00111398);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netfront_x111398", D_00130C78);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001281C0);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_00128288);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282A8);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282AC);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282D8);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282DC);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282E0);

INCLUDE_RODATA("nonmatchings/netfront_x111398", D_001282E4);
#endif

INCLUDE_ASM("nonmatchings/netfront_x111398", func_00111438);

void func_00111444(s32 arg0, M2C_UNK arg1) {
    func_00111398(func_0010BB64(), arg0, arg1);
}
