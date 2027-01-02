/* cflags: -O2 */
/* cflags[100,103,150,152]: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
/* the size of a sample, counted from 1 */
s32 func_0002E540(Mp4TrakBox *track, s32 sample, s32 *size) {
    u32 tmp = 0;
    Mp4StblBox *stbl = &track->mdia.minf.stbl;
    if (sample == 0) return 6;
    if (stbl->stsz.size == 0) return 0x2003;
    s32 r = func_0004D2A4(stbl, sample - 1, &tmp);
    if (r == 7 || tmp == -1) return 0x2003;
    if (r == 0) *size = tmp;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02E540", func_0002E540);
#endif
