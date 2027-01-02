/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00009278(SuSfoData *obj, const char *key, void **out, s32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (unlikely(sceSystemFileGetIndex(obj->sfo, key, &entry) != 0)) {
        return 0x80083006;
    }
    if (unlikely(sceSystemFileGetValuePtr(obj->sfo, entry, out) != 0)) {
        return 0x80083007;
    }
    r = sceSystemFileGetIndexInfo(obj->sfo, entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
#endif
