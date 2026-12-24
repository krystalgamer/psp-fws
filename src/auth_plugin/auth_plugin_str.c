/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "auth_plugin_decls.h"

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002460);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002638);
#endif

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (ptr != 0) {
        ptr->refCount++;
    }
}
#elif FW_VERSION < 310
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002638);
#endif

#if FW_VERSION < 201
VStr::~VStr() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

void func_00002658(void) {
    func_ptr *p;

    for (p = D_00002A70 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_000026B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/auth_plugin_str", D_00002C00_v271);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/auth_plugin_str", D_00002C00);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/auth_plugin_str", D_00002C10);
#endif
