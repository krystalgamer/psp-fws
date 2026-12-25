/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-reorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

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
