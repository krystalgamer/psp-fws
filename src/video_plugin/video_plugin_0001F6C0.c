/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
struct Blk28 { s32 w[10]; };
extern "C" void func_00028D60(void *, s32);
extern "C" void func_0001F6C0(void *a0, Blk28 b) {
    if (b.w[8] != -1) func_00028D60((char *)a0 + 0x178, b.w[8] != 0);
    register void **vt __asm__("$3") = *(void ***)a0; /* stand-in */
    ((void (*)(void *, s32, s32, s32, s32, Blk28 *))vt[26])(a0, -1, b.w[9], 0, 2, &b);
}
#endif
