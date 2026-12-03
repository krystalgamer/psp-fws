/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018768);

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = ((s32 (*)(s32, s32)) func_00018A84)(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018810);

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018A84);

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018AD4);

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018DDC);

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018F50);
#endif
