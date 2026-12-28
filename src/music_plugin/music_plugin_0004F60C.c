/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */
/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_0004F5D4(s32 arg0) {
    func_0004EE18(arg0 - 4);
}

void func_0004F5F0(s32 arg0, s32 arg1) {
    func_0004EF00((MusicRingCtx *)(arg0 - 4), arg1);
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
void func_0004F60C(s32 arg0) {
    func_0004EF08((MusicRingCtx *)(arg0 - 4));
}
#endif

#if FW_VERSION < 201
void func_0004F628(s32 arg0) {
    func_0004EF10(arg0 - 4);
}
#endif
