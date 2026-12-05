/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 f_new401(s32) __asm__("_Znaj");
extern "C" s32 func_0001BA54(char *arg0) {
    s32 r = 1;
    if (*(s32 *)(arg0 + 0x408) == 0) {
        s32 t = f_new401(0x401);
        *(s32 *)(arg0 + 0x408) = t;
        r = 0;
        if (t != 0) {
            sce_paf_private_memset((void *)t, 0, 0x401);
            r = 1;
        }
    }
    return r;
}
#endif
