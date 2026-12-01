/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "opening_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 282
VStr &VStr::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}
#endif
