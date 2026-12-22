/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002BA14(s32 arg0, void *arg1) {
    VideoStateObj *obj = (VideoStateObj *)arg1;
    if (sceVideocodecDelete(arg0, obj->unk10) != 0) {
        return 0xF0000001;
    }
    sceVideocodecReleaseEDRAM(arg0);
    return 0;
}
#endif
