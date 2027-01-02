/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION == 100
extern "C" s32 func_00012BB0(SysFile *f, const char *key, void **out, u32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (unlikely(sceSystemFileGetIndex(f, key, &entry) != 0)) {
        return 0x80083006;
    }
    if (unlikely(sceSystemFileGetValuePtr(f, entry, out) != 0)) {
        return 0x80083007;
    }
    r = sceSystemFileGetIndexInfo(f, entry, &name, size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
#endif
