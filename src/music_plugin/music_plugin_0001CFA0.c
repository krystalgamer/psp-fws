/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00016660(s32, s32);

extern "C" s32 func_0001CFA0(s32 arg0, s32 arg1) {
    s32 i = 0;
    s32 a = func_0001689C(((MusicMainObj *)arg0)->unk04.s, arg1);
    s32 n = func_00016660(((MusicMainObj *)arg0)->unk04.s, a);
    if (n > 0) {
        do {
            if (arg1 == func_00016728(((MusicMainObj *)arg0)->unk04.s, a, i)) return i;
            i++;
        } while (i < n);
    }
    return -1;
}

void func_0001D038(void *arg0, s32 arg1, s32 arg2) {
    func_00016728(((MusicMainObj *)arg0)->unk04.s, func_0001689C(((MusicMainObj *)arg0)->unk04.s, arg1), arg2);
}
#endif
