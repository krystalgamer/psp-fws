/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003B588", func_0003B588);

extern "C" void *func_0003BDF4(void *, s32);
extern "C" void *func_0003BE60(void *, s32);
extern "C" void *func_0003BECC(void *, s32);
extern "C" void *func_0003BF38(void *, s32);
extern "C" void *func_0003BFA4(void *, s32);
extern "C" void *func_0003C26C(void *, s32);
extern "C" void *func_0003C200(void *, s32);
extern "C" void *func_0003C128(void *, s32);
extern "C" void *func_0003C314(void *, s32);
extern "C" void *func_0003C010(void *, s32);
extern "C" void *func_0003C194(void *, s32);

extern "C" void *func_0003BC8C(void *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003BDF4(a0, a1);
        case 2: return func_0003BE60(a0, a1);
        case 3: return func_0003BECC(a0, a1);
        case 4: return func_0003BF38(a0, a1);
        case 5: return func_0003BFA4(a0, a1);
        case 8: return func_0003C26C(a0, a1);
        case 9: return func_0003C200(a0, a1);
        case 10: return func_0003C128(a0, a1);
        case 12: return func_0003C314(a0, a1);
        case 13: return func_0003C010(a0, a1);
        case 14: return func_0003C194(a0, a1);
        default: return 0;
    }
}

extern "C" s32 func_0003BD78(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            r = sceIoRemove(p) < 0 ? 0x80070005 : 0;
        } else {
            r = 0;
        }
    }
    return r;
}
#endif
