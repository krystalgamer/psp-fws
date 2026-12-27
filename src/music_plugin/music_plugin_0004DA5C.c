/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0004DA5C(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 0x14));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004DA5C(s32 arg0) {
    func_0004CF60((struct IoFile4CF60 *)(arg0 + 0x14));
}
#endif

#if FW_VERSION < 201
void func_0004DA78(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 0x14));
}
#endif
