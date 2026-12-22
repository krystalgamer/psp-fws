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
extern "C" s32 func_00020120(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}

struct VObj201DC {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24(s32, u32 *, u32 *);
    virtual void v28(); virtual void v2C(); virtual void v30();
    virtual s32 v34(s32, u32 *, u32 *);
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5C();
    virtual void v60();
};

struct Obj201DC {
    u8 pad0[0x768];
    VObj201DC *obj768;
};

extern "C" s32 func_000201DC(s32 self_i, s32 a1, s32 out_i) {
    Obj201DC *self = (Obj201DC *)self_i;
    s32 *out = (s32 *)out_i;
    s32 ret = 1;
    if (__builtin_expect(out != 0, 1)) {
        self->obj768->v5C();
        u32 sp0, sp4;
        ret = self->obj768->v24(a1, &sp0, &sp4);
        if (ret != 0) {
            ret = 1;
        } else {
            s32 n = self->obj768->v38();
            ret = 0x302;
            for (s32 i = n; i > 0; i--) {
                u32 sp8, spC;
                ret = self->obj768->v34(i, &sp8, &spC);
                if (ret != 0) {
                    continue;
                }
                if (sp8 == sp0 && sp4 >= spC) {
                    *out = i;
                    break;
                }
            }
        }
        self->obj768->v60();
    }
    return ret;
}
#endif
