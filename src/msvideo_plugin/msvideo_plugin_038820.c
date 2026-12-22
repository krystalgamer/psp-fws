/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00038820(s32 arg0, s32 arg1) {
    VideoStateObj *obj = (VideoStateObj *)arg1;
    return (-(sceVideocodecStop(arg0, obj->unk10) == 0) & 0x0FFFFFFF) - 0x0FFFFFFF;
}
#endif
