/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 152
extern "C" s32 func_0002126C(void) {
    s32 r = func_00021A28();
    if (r == 0x961E) {
        r = func_00021A64();
        func_0002E584();
        s32 t = func_0002486C();
        r = r ? r : t;
        t = func_000222F8();
        s32 e = t == 0 ? 0 : 0x9624;
        r = r ? r : e;
        t = func_0002A56C();
        r = r ? r : t;
        func_0002A730();
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002126C", func_0002126C);

INCLUDE_ASM("nonmatchings/music_plugin_0002126C", func_00022804);
#endif

#if FW_VERSION < 152
extern "C" void func_00021318(void) {
    if (!func_000219FC()) {
        func_00027140();
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002134C(s32 *arg0) {
    s32 r = func_000219FC();
    if (r == 0) {
        r = func_00027140();
        if (r == 0x961C) {
            s32 t = func_00029CC4();
            r = 0;
            *arg0 = func_00024BE0(t, func_00024D50(func_00029CD0()));
        } else {
            *arg0 = 0;
            r = 0x9614;
        }
    }
    return r;
}
#endif
