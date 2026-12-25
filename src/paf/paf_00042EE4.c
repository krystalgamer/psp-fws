/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct VO { void **vt_00042EE4; };
struct VO_Holder_42EE4 {
    VO *obj;
    void Reset();
};
void VO_Holder_42EE4::Reset() {
    VO *o = obj;
    if (__builtin_expect(o != 0, 0)) {
        ((void (*)(VO *))o->vt_00042EE4[4])(o);
    }
    obj = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00042EE4", func_00042EE4);
#endif
