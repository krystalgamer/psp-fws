/* cflags: -Os */
/* cflags[100,103,150]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00038820(s32 arg0, VideoStateObj *arg1) {
    return (-(sceVideocodecStop(arg0, arg1->unk10) == 0) & 0x0FFFFFFF) - 0x0FFFFFFF;
}
#endif
