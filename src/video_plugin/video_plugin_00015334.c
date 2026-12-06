/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-reorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
namespace paf {
class PhSpin {
public:
    void SetSelected(int);
};
}
s32 func_00015334(s32 self, u32 secs, s32 hSpin, s32 mSpin, s32 sSpin) {
    u32 h = secs / 3600;
    secs -= h * 3600;
    u32 m = secs / 60;
    secs -= m * 60;
    if (hSpin != 0) ((paf::PhSpin *) hSpin)->SetSelected(h);
    if (mSpin != 0) ((paf::PhSpin *) mSpin)->SetSelected(m);
    if (sSpin != 0) ((paf::PhSpin *) sSpin)->SetSelected(secs);
}
#endif
