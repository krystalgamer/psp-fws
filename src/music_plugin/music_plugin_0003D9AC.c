/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);

extern "C" void *func_0003D9AC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x80));
    return r;
}
#endif
