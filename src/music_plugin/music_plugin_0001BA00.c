/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" char *sce_paf_private_strchr(const char *s, int c);

s32 func_0001BA00(s32 arg0, s32 arg1) {
    const char *s = (const char *)arg1;
    s32 r = 0;
    if (__builtin_expect(s != 0, 1)) {
        r = 1;
        if (__builtin_expect(sce_paf_private_strchr(s, 0x3A) == 0, 0)) {
            r = *s == '/';
        }
    }
    return r;
}
#endif
