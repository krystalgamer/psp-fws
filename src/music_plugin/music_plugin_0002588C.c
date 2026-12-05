/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000250E4(s32, char *);

extern "C" s32 func_0002588C(void) {
    char buf[0x80];
    s32 r = 0x9616;
    s32 fd = func_00024FAC();
    if (fd >= 0) {
        while (func_000250E4(fd, buf) > 0) {
            r = func_000257B4(buf);
            if (r != 0) {
                break;
            }
        }
        func_00025180(fd);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002588C", func_000258F0);
#endif
