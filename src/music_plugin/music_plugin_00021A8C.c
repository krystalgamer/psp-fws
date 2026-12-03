/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00026E68(void);
extern "C" s32 func_00021A8C(void) {
    s32 r;
    func_00026E68();
    r = func_00021AD0();
    if (r != 0) {
        func_00021B00();
    }
    return r;
}
#endif
