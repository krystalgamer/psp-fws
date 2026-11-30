/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "auth_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/auth_plugin", func_00000000);
#endif

void func_00000024(void) {
    func_ptr f;

    if (D_00002C60) {
        return;
    }
    while ((f = *D_00002C34)) {
        D_00002C34++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_00002A84);
    }
    D_00002C60 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_00002A84, D_00002C64);
    }
    if (D_00002A80[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_00002A80);
        }
    }
}

#if FW_VERSION >= 102
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00002058(*arg1);
    return 0;
}
#endif
