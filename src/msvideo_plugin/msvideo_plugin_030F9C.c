/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Quad_00030F9C {
    s32 a, b, c, d;
};

extern "C" void func_00030F9C(Quad_00030F9C *x, Quad_00030F9C *y) {
    Quad_00030F9C t = *x;
    *x = *y;
    *y = t;
}
#endif
