/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0001E42C(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    ((MusicThreadCtrl *)arg0)->unk04 = 0;
    func_0002DA7C(arg0 + 0xC, 1U);
    func_0002DC98(temp_s1);
}

u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001E42C", func_0001E488);
#endif
