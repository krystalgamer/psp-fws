/* cflags: -O2 -ffunction-sections -fno-reorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00014FB0(void *w, const char *key, void **out, s32 *size) {
    SuSfoWrap *obj = (SuSfoWrap *)w;
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (func_0001E0CC(obj->file, key, &entry) != 0) {
        return 0x80083006;
    }
    if (func_0001C874(obj->file, entry, out) != 0) {
        return 0x80083007;
    }
    r = func_0001DCB8(obj->file, entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
#endif
