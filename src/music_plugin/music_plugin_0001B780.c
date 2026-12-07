/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001BA54(void *);
extern "C" char *func_0001B780(char *arg0) {
    char *r;
    if (func_0001BA54(arg0) == 0) {
        r = 0;
        goto done;
    }
    sce_paf_private_strcpy(M2C_FIELD(arg0, char **, 0x408), arg0 + 4);
    {
        s8 *p = sce_paf_private_strrchr(M2C_FIELD(arg0, s32 *, 0x408), 0x2F);
        if (p == 0) {
            r = 0;
            goto done;
        }
        *p = 0;
        s8 *q = sce_paf_private_strrchr(M2C_FIELD(arg0, s32 *, 0x408), 0x2F);
        if (q == 0) {
            goto last;
        }
        q++;
        s32 c = *q;
        r = (char *)q;
        if (c == 0) {
            r = 0;
        }
    }
done:
    return r;
last:
    r = M2C_FIELD(arg0, char **, 0x408);
    goto done;
}
#endif
