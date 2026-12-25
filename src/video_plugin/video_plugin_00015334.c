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
void VideoStateObj::SetTimeSpins(u32 secs, paf::PhSpin *hSpin, paf::PhSpin *mSpin, paf::PhSpin *sSpin) {
    u32 h = secs / 3600;
    secs -= h * 3600;
    u32 m = secs / 60;
    secs -= m * 60;
    if (hSpin != NULL) hSpin->SetSelected(h);
    if (mSpin != NULL) mSpin->SetSelected(m);
    if (sSpin != NULL) sSpin->SetSelected(secs);
}
#endif
