/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000168FC(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000168FC", func_000168FC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000168FC", func_000169B8);
#endif
