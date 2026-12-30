/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 Q1FF50::Method_167C4(s32 a1, s32 a2) {
    Q1FF50 *self = this;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000167C4", func_000167C4);
#endif

#if FW_VERSION < 201
s32 func_00012288(s32 arg0, s32 arg1, s32 arg2) {
    if (__builtin_expect(arg2 != 0, 1)) {
#if FW_VERSION >= 103
        s32 *o = *(s32 **) (arg0 + 0x7E4);
        ((void (*)(s32 *)) (*(s32 **) o)[0x60 / 4])(o);
        o = *(s32 **) (arg0 + 0x7E4);
        ((void (*)(s32 *)) (*(s32 **) o)[0x64 / 4])(o);
#else
        s32 *o = *(s32 **) (arg0 + 0x7AC);
        ((void (*)(s32 *)) (*(s32 **) o)[0x5C / 4])(o);
        o = *(s32 **) (arg0 + 0x7AC);
        ((void (*)(s32 *)) (*(s32 **) o)[0x60 / 4])(o);
#endif
    }
    return 1;
}
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 103
    virtual s32 v22b();
#endif
    virtual s32 v23();
    virtual s32 v24();
};
#if FW_VERSION >= 103
struct Q200A4 { u8 pad0[0x7E4]; VObj200A4 *obj; };
#else
struct Q200A4 { u8 pad0[0x7AC]; VObj200A4 *obj; };
#endif
#endif

#if FW_VERSION < 201
extern "C" s32 func_00016880(struct Q200A4 *ctx_obj, s32 *out) {
    if (__builtin_expect(out != 0, 1)) {
        ctx_obj->obj->v23();
        s32 r = ctx_obj->obj->v14();
        *out = r;
        ctx_obj->obj->v24();
    }
    return 1;
}
#endif
