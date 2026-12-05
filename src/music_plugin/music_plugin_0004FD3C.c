/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0004FD94(s32);
extern "C" void func_0004FD3C(s32 arg0, s32 **arg1) {
    s32 p = (s32)*arg1;
    if (p == 0) {
        func_0002DD6C(0x20, 0x28, 0x30);
    }
    func_0004FD94(p);
    func_0002DD6C(p + 0x20, p + 0x28, p + 0x30);
}
#endif
