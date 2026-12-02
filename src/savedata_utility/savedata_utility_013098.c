/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00013098(const char *dir, const char *file) {
    char path[0x100];

    if (dir == NULL || file == NULL) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, dir, file);
    return sceIoRemove(path);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_013098", func_00013098);
#endif
#endif
