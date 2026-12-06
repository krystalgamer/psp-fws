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
extern "C" s32 func_0001FF50(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 0;
    if (a2 && a1) {
        self->obj->v23();
        s32 t = self->obj->v8(a2, a1);
        self->obj->v24();
        if (t) r = 1;
    } else {
        r = 1;
    }
    return r;
}

extern "C" s32 func_00020004(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (a2 && a1) {
        self->obj->v23();
        r = func_00021D38((s32)self->obj, a1, (s32 *)a2);
        self->obj->v24();
    }
    return r;
}

struct VObj200A4 {
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
};
struct Q200A4 { u8 pad0[0x768]; VObj200A4 *obj; };

extern "C" s32 func_000200A4(s32 a0, s32 a1) {
    Q200A4 *self = (Q200A4 *)a0;
    s32 *out = (s32 *)a1;
    if (__builtin_expect(out != 0, 1)) {
        self->obj->v23();
        s32 r = self->obj->v14();
        *out = r;
        self->obj->v24();
    }
    return 1;
}
#endif
