/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void Class_00060FB8::SetChannelInfo(const u8 *src, s32 mode) {
    s32 i;
    codec->at3p.unk30 = 0;
    codec->at3p.unk38 = 0;
    for (i = 0; i < 4; i++) {
        codec->at3p.channelInfo[i] = 0;
        codec->at3p.unk2C[i] = 0;
    }
    AudiocodecCtx *p = codec;
    u8 *q = p->at3p.channelInfo;
    if (mode == 2) {
        q[0] = src[0];
        q[1] = src[1];
        q[2] = 0;
        q[3] = 0;
    }
}
#endif
