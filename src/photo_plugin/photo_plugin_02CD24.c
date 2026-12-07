/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" PhIntMapNode *func_0002CD24(PhIntMapNode *x) {
    if (x->right != 0) {
        PhIntMapNode *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    PhIntMapNode *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif
