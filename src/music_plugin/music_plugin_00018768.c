/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};

extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x) {
    if (x->right != 0) {
        RbNode_18768 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_18768 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00018768", func_00018810);
#endif
