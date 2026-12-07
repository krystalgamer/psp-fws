/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00030BAC(void *, s32, s32, s32, s32);
extern "C" s32 func_00026960(void *);
extern "C" s32 func_00030B50(void *, void *, void *);
struct O308F0 { u8 pad[0x38]; void *f38; };
extern "C" void func_000308F0(O308F0 *self, u32 op, s32 *p) {
    switch (op) {
    case 1:
        func_00030B50(self->f38, p, p);
        break;
    case 2: {
        s32 a = p[0], b = p[1], c = p[2], d = p[3];
        func_00030BAC(self->f38, a, b, c, d);
        break;
    }
    case 3:
        func_00026960(self->f38);
        break;
    }
}
#endif
