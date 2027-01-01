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
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063EA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063EB0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063EF4);
#endif

#if FW_VERSION < 201
extern "C" void func_00040AE8(void *, void *);
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];

extern "C" void func_000187F8(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}

extern "C" void func_0001D9C0(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif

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
