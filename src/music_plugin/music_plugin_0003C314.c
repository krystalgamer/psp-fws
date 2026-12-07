/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" Class_0005F638 *func_0003C314(s32 arg0, s32 arg1) {
    Class_0005F638 *r = 0;
    if (*(u16 *)(arg0 + 0xA8) != 0) {
        if (arg1 == 4) {
            r = new Class_0005F638(*(u16 *)(arg0 + 0xA8), *(u16 *)(arg0 + 0xAA), *(u16 *)(arg0 + 0xAC),
                                   *(u16 *)(arg0 + 0xAE), *(u16 *)(arg0 + 0xB0), *(u16 *)(arg0 + 0xB2));
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0003C314", func_0003C314);
#endif
