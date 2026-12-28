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
s32 Q1FF50::Method_168FC(s32 a1, s32 a2) {
    Q1FF50 *self = this;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000168FC", func_000168FC);
#endif

#if FW_VERSION < 201
struct VObj169B8 {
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

struct Obj169B8 {
    u8 pad0[0x7AC];
    VObj169B8 *obj7AC;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000169B8(struct Obj169B8 *obj, s32 a1, s32 *out) {
    s32 ret = 1;
    if (__builtin_expect(out != 0, 1)) {
        obj->obj7AC->v5C();
        u32 sp0, sp4;
        ret = obj->obj7AC->v24(a1, &sp0, &sp4);
        if (ret != 0) {
            ret = 1;
        } else {
            s32 n = obj->obj7AC->v38();
            ret = 0x302;
            for (s32 i = n; i > 0; i--) {
                u32 sp8, spC;
                ret = obj->obj7AC->v34(i, &sp8, &spC);
                if (ret != 0) {
                    continue;
                }
                if (sp8 == sp0 && sp4 >= spC) {
                    *out = i;
                    break;
                }
            }
        }
        obj->obj7AC->v60();
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000168FC", func_000169B8);
#endif
