/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "osk_plugin_decls.h"

void func_0000FBD8(void) {
    func_ptr *p;

    for (p = D_00011560 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}
