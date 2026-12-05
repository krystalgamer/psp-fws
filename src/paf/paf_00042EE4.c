/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct VO { void **vt_00042EE4; };
void h00042EE4(VO **self) __asm__("func_00042EE4");
void h00042EE4(VO **self) {
    VO *o = *self;
    if (__builtin_expect(o != 0, 0)) {
        ((void (*)(VO *))o->vt_00042EE4[4])(o);
    }
    *self = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00042EE4", func_00042EE4);
#endif
