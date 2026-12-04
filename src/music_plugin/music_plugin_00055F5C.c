/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct DevctlArg610E0 {
    u8 b0;
    u8 b1;
    u16 h2;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    s32 w18;
};

Class_000610E0::~Class_000610E0() {
    DevctlArg610E0 arg;
    arg.wC = 0xFFFF;
    arg.w10 = 0x80;
    arg.w14 = 0x3F0;
    arg.b0 = 0;
    arg.b1 = 0;
    arg.h2 = 0;
    arg.w4 = 0;
    arg.w8 = 0;
    arg.w18 = 0;
    vshIoDevctl(&D_00061090, 0x01E180D6, &arg, 0x1C, 0, 0);
    func_00056128((s32) this);
    ((MuBuf_00001290 *) ((char *) this + 0x800C))->MuBuf_00001290::~MuBuf_00001290();
}
#endif
