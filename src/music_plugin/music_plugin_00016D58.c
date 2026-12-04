/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00016D58);

void func_00016DC8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000171A8(arg0, arg1, 1);
    func_0001744C(&sp0, arg0, arg1);
    func_000174E0(arg0, &sp0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00016E18);

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00016FB8);

#if FW_VERSION == 100
extern "C" s32 func_00017058(s32 arg0, void **arg1) {
    s32 r = 0;
    s32 n = M2C_FIELD(*arg1, s32 (**)(void **), 0x34)(arg1);
    s32 i = 0;
    for (; i < n; i++) {
        r = func_000172D0(arg0, M2C_FIELD(*arg1, s32 (**)(void **, s32), 0x30)(arg1, i));
        if (r == 1) break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00017058);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00017104);

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_000171A8);

extern "C" s32 func_00017058(s32 arg0, void **arg1);
extern "C" s32 func_0001727C(s32 arg0, s32 *arg1, u8 arg2) {
    if (arg2 == 0 && func_00017058(arg0, (void **)arg1) != 0) return 0x80004005;
    return ((s32 (*)(s32 *))(*(s32 **)arg1)[6])(arg1);
}

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_00017304);

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_0001744C);

INCLUDE_ASM("nonmatchings/music_plugin_00016D58", func_000174E0);
#endif
