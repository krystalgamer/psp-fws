/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[152]: -Os */
/* cflags[150]: -Os */
/* cflags[100,103]: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002BAE0(VideoStateObj *arg0, s32 arg1) {
    s32 var_v0;
    VideoStateObj *temp_a0;

    var_v0 = 4;
    if (arg0 != NULL) {
        temp_a0 = (VideoStateObj *)arg0->unk04;
        if (temp_a0 != NULL) {
            temp_a0->unk00 = arg1;
            temp_a0->unk14 = 1;
            var_v0 = 0;
        }
    }
    return var_v0;
}
#endif
