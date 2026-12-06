/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}
#endif
