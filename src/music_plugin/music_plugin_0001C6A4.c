/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001BE08(s32, s32, s32, s32, s32, s32);
extern "C" void func_0001CCB0(s32, s32 *);
extern "C" void func_0001CD80(s32, s32 *);

extern "C" s32 func_0001C6A4(MusicMainObj *arg0) {
    s32 sp[4];
    s32 temp_s0;

    sp[0] = func_0001C370((struct Obj1C1A0 *)arg0);
    func_0001CCB0(arg0, sp);
    register s32 t __asm__("$2") = sp[0];
    if (t == 0) {
        t = arg0->unk08;
        sp[0] = t;
    }
    temp_s0 = func_0001BE08(arg0, t, 0, 1, 0, 1);
    if (D_00061FD0 != 0) {
        ((void (*)(s32))D_00061FD0)(0);
    }
    return temp_s0;
}

extern "C" s32 func_0001C72C(MusicMainObj *arg0) {
    s32 sp[4];
    s32 temp_s0;

    sp[0] = func_0001C370((struct Obj1C1A0 *)arg0);
    func_0001CD80(arg0, sp);
    register s32 t __asm__("$2") = sp[0];
    if (t == 0) {
        t = arg0->unk08;
        sp[0] = t;
    }
    temp_s0 = func_0001BE08(arg0, t, 0, 1, 0, 1);
    if (D_00061FD0 != 0) {
        ((void (*)(s32))D_00061FD0)(1);
    }
    return temp_s0;
}
#endif
