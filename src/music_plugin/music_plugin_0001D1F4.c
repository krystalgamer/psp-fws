/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D31C);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D378);
#endif
