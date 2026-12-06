/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION == 100
s32 func_00013CDC(SuKeyTable *t, s32 key) {
    s32 i = 0;
    s32 n = t->count;
    s32 m;
    SuKeyEntry *p;
    if (0 < n) {
        m = n;
        p = t->items;
        do {
            i++;
            if (p->key == key) {
                return p->value;
            }
            p++;
        } while (i < m);
    }
    return 0;
}

#endif
