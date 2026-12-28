/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p);
template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p);
extern "C" s32 func_0001FB04(s32 a, s32 b);
extern const char D_00048630[];

#if FW_VERSION < 201
extern "C" void func_00018A1C(void *);

Class_00063F38::~Class_00063F38() {
    func_00018A1C(this);
    if (this->unk1C) {
        this->unk1C->~V63F38();
        this->unk1C = 0;
    }
    ((Arr_00019414 *) ((u8 *) this + 0xC))->~Arr_00019414();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F38);
#endif
