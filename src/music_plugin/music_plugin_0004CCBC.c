/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004CBB4(void *, s32, s32 *);

extern "C" s32 func_0004CCBC(MusicTagHdr30 *arg0, s32 arg1) {
    s32 x;
    if (arg0->unk30 >= 0) {
        return (u16) arg0->unk30;
    }
    x = -1;
    if (func_0004CBB4(arg0, arg1, &x) == 0) {
        return 0;
    }
    return (u16) arg0->unk30;
}

extern "C" s32 func_0004CD0C(MusicTagHdr30 *arg0, s32 arg1) {
    s32 x;
    if (arg0->unk34 >= 0) {
        return (u16) arg0->unk34;
    }
    x = -1;
    if (func_0004CBB4(arg0, arg1, &x) == 0) {
        return 0;
    }
    return (u16) arg0->unk34;
}
#endif
