/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-schedule-insns */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern const float D_00199A98;
extern const float D_00199A9C;
extern "C" float func_000D6338(void *t, float x, float b) {
    return (x + (D_00199A98 - x) * *(float *)((char *)t + 0x14)) * D_00199A9C;
}
#endif
