/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" void *func_00018768(void *);
struct Iter18340 {
    void *node;
    inline Iter18340(const Iter18340 &o) : node(o.node) {}
    inline bool operator!=(const Iter18340 &o) const { return node != o.node; }
    inline Iter18340 operator++(int) {
        Iter18340 tmp = *this;
        node = func_00018768(node);
        return tmp;
    }
};
extern "C" void func_00018738(void *, Iter18340);
#endif

#if FW_VERSION == 100
extern "C" void func_00018340(void *tree, const Iter18340 &first, const Iter18340 &last) {
    Iter18340 it = first;
    while (it != last) {
        func_00018738(tree, it++);
    }
}
#endif
