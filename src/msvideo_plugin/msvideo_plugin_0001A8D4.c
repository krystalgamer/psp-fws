/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-reorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
namespace paf {
class PhSpin {
public:
    void SetSelected(int);
};
}
extern "C" void func_0001A8D4(s32 *self, u32 secs, s32 hSpin, s32 mSpin, s32 sSpin) {
    u32 h = secs / 3600;
    secs -= h * 3600;
    u32 m = secs / 60;
    secs -= m * 60;
    if (hSpin != 0) ((paf::PhSpin *) hSpin)->SetSelected(h);
    if (mSpin != 0) ((paf::PhSpin *) mSpin)->SetSelected(m);
    if (sSpin != 0) ((paf::PhSpin *) sSpin)->SetSelected(secs);
}
#endif
