/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
s32 func_00011F2C(SysFile *f, const char *key, void **out, s32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (unlikely(sceSystemFileGetIndex(f, key, &entry) != 0)) {
        return 0x80083006;
    }
    if (unlikely(sceSystemFileGetValuePtr(f, entry, out) != 0)) {
        return 0x80083007;
    }
    r = sceSystemFileGetIndexInfo(f, entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
#endif
