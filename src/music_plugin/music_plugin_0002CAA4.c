/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceIoDevctl(const char *, u32, void *, s32, void *, s32);
extern "C" s32 func_0002CAA4(char *arg0) {
    static const char kDefaultDev[24] = "msstor0p1:";
    s32 buf;
    s32 r;
    if (arg0 == NULL) {
        arg0 = (char *)kDefaultDev;
    }
    if (sceIoDevctl(arg0, 0x2125802, 0, 0, &buf, 4) != 0) {
        r = 0;
        goto done;
    }
    r = 1;
    if (buf < 0x12) {
        goto zero;
    }
    if ((u32)(buf - 0x40) < 2) {
        goto done;
    }
zero:
    r = 0;
done:
    return r;
}

#endif
